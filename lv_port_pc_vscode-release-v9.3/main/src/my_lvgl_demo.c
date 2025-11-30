#include "my_lvgl_demo.h"
#include "lvgl/demos/lv_demos.h"
#include "stdio.h"

// 声明中文字体
extern lv_font_t font_chinese30;

void my_lvgl_demo(void)
{

    // 创建一个按键
    lv_obj_t *swich1 = lv_switch_create(lv_scr_act());
    lv_obj_set_size(swich1, 100, 50);
    lv_obj_set_align(swich1, LV_ALIGN_CENTER);

    // lv_obj_set_style_bg_color(swich1, lv_color_hex(0xCE743E), LV_PART_MAIN);
    lv_obj_set_style_bg_color(swich1, lv_color_hex(0x6A8A39), LV_PART_KNOB);
    lv_obj_set_style_bg_color(swich1, lv_color_hex(0xC586C0), LV_STATE_CHECKED | LV_PART_INDICATOR);

    // lv_obj_add_state(swich1, LV_STATE_CHECKED | LV_STATE_DISABLED); // 默认打开且不准修改

    // 获取开关的选中状态
    lv_obj_has_state(swich1, LV_STATE_CHECKED); // LV_STATE_CHECKED这个的意思是切换或选中状态

    // 创建一个标签
    lv_obj_t *label1 = lv_label_create(lv_scr_act());
    // 设置字体
    lv_obj_set_style_text_font(label1, &font_chinese30, 0);
    lv_obj_set_size(label1, 200, 30);
    lv_obj_align_to(label1, lv_scr_act(), LV_ALIGN_CENTER, 10, -50);

    lv_label_set_text(label1, "你好!LVGL"); // 设置标签文本内容
}

//   lv_obj_t *switch1 = lv_switch_create(lv_scr_act()); //创建一个按键
//     lv_obj_t *obj1 = lv_obj_create(lv_scr_act());      //创建一个对象
//      lv_obj_t *slider=lv_slider_create(lv_scr_act());    //创建一个滑块
//     lv_obj_t *obj2 = lv_obj_create(lv_scr_act());
//     // 设置大小
//     // lv_obj_set_width(obj1, 150);
//     // lv_onj_set_height(obj1, 80);
//     lv_obj_set_size(obj1, 70, 40);
//     // 设置位置
//     // lv_obj_set_x(obj1, 200);
//     // lv_obj_set_y(obj1, 200);
//     lv_obj_set_pos(obj1, 50, 50);
//     // 对齐（alignment）
//     // 父子对齐
//     lv_obj_align(switch1, LV_ALIGN_CENTER, 0, 0);
//     // 相对对齐
//     lv_obj_align_to(obj2, obj1, LV_ALIGN_OUT_BOTTOM_MID, 0, 0);

//    // 样式（style）
//     // 添加普通样式（共享，可以很多部件都用）
//     static lv_style_t style_bg;                               /*定义样式变量*/
//     lv_style_init(&style_bg);                                 /*样式变量初始化*/
//     lv_style_set_bg_color(&style_bg, lv_color_hex(0xF51441)); /*设置背景颜色*/

//     lv_obj_t *obj1 = lv_obj_create(lv_scr_act());        /*创建一个对象部件*/
//     lv_obj_add_style(obj1, &style_bg, LV_STATE_FOCUSED); /*将样式应用到部件上*/

//     // 添加本地样式，自定义某一个
//     lv_obj_t *obj2 = lv_obj_create(lv_scr_act());
//     lv_obj_align(obj2, LV_ALIGN_CENTER, 0, 0);
//     lv_obj_set_style_bg_color(obj2, lv_color_hex(0x6A9955), LV_STATE_DEFAULT);
//     lv_obj_set_style_border_color(obj2, lv_color_hex(0x282828), LV_STATE_DEFAULT);
//     lv_obj_set_style_border_width(obj2, 6, LV_STATE_DEFAULT);
//     lv_obj_set_style_border_opa(obj2, 255, LV_STATE_DEFAULT); // 透明度

//     lv_obj_set_style_outline_color(obj2, lv_color_hex(0xC270D6), LV_STATE_DEFAULT);
//     lv_obj_set_style_outline_width(obj2, 6, LV_STATE_DEFAULT);

//     // 创建一个滑块
//     lv_obj_t *slider = lv_slider_create(lv_scr_act());
//     lv_obj_set_size(slider, 300, 20);
//     lv_obj_align_to(slider, obj2, LV_ALIGN_OUT_BOTTOM_MID, 0, 50);
//     lv_obj_set_style_bg_color(slider, lv_color_hex(0xC270D6), LV_STATE_DEFAULT);

//     // LV_PART_KNOB设置手柄
//     // LV_PART_INDICATOR设置滚动条
//     lv_obj_set_style_bg_color(slider, lv_color_hex(0xD0DCAA), LV_STATE_DEFAULT | LV_PART_KNOB);
//     lv_obj_set_style_bg_color(slider, lv_color_hex(0x6A9955), LV_STATE_DEFAULT | LV_PART_INDICATOR);

//   // 事件
//     lv_obj_t *obj1 = lv_obj_create(lv_scr_act());                          // 创建一个对象
//     lv_obj_add_event_cb(obj1, my_event_cb, LV_EVENT_SINGLE_CLICKED, NULL); // 添加事件回调函数
//     lv_obj_add_event_cb(obj1, my_event_cb, LV_EVENT_DOUBLE_CLICKED, NULL); // 添加事件回调函数
//     lv_obj_set_size(obj1, 100, 50);
//     lv_obj_align(obj1, LV_ALIGN_CENTER, 0, 0);

// // 事件的回调函数
// static void my_event_cb(lv_event_t *e)
// {
//     lv_event_code_t code = lv_event_get_code(e); // 获取事件的触发方式
//     lv_obj_t *obj = lv_event_get_target(e);      // 获取是哪个触发事件

//     if (code == LV_EVENT_SINGLE_CLICKED)
//     {
//         lv_obj_set_style_bg_color(obj, lv_color_hex(0xFF0000), LV_STATE_PRESSED);
//         printf("Single Clicked\n");
//     }
//     else if (code == LV_EVENT_DOUBLE_CLICKED)
//     {
//         lv_obj_set_style_bg_color(obj, lv_color_hex(0x00FF00), LV_STATE_DEFAULT);
//         printf("Double Clicked\n");
//     }
// }

/***********************************************************************/
// 按钮

// lv_obj_t *btn;
// uint8_t hight = 50;
// uint8_t width = 100;
// static void event_cb(lv_event_t *e)
// {
//     lv_event_code_t code = lv_event_get_code(e);
//     if (code == LV_EVENT_CLICKED)
//     {
//         width = width * 1.2;
//         hight = hight * 1.2;
//         lv_obj_set_size(btn, width, hight); // 点击时放大按钮
//     }
// }

//   btn = lv_btn_create(lv_scr_act());                                        // 创建一个按钮
//     lv_obj_set_size(btn, width, hight);                                       // 设置按钮大小
//     lv_obj_align(btn, LV_ALIGN_CENTER, 0, 0);                                 // 设置按钮位置居
//     lv_obj_set_style_bg_color(btn, lv_color_hex(0xDA70CA), LV_STATE_DEFAULT); // 设置按钮颜色
//     // lv_obj_set_style_bg_color(btn, lv_color_hex(0x479084), LV_STATE_PRESSED); // 设置按钮颜色
//     lv_obj_add_flag(btn, LV_OBJ_FLAG_CHECKABLE); // 按钮的状态切换
//     // 示例：修改按钮勾选时的背景色为红色
//     lv_obj_set_style_bg_color(btn, lv_color_hex(0xFF0000), LV_STATE_CHECKED);
//     // lv_obj_add_event_cb(btn, event_cb, LV_EVENT_CLICKED, NULL); // 为按钮添加点击事件回调函数
