// 功能：BaseView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41e94928
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::keyPressEvent(QKeyEvent*) */

void BaseView::keyPressEvent(QKeyEvent *param_1)

{
  (*(code *)&LAB_41e93bac)(*(undefined4 *)(param_1 + 0x1c));
  return;
}
