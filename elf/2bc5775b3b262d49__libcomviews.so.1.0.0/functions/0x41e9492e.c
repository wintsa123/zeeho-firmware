// 功能：从首参数 +0x1c 取出转发对象，保留 r1 至 r3，经 0x41e92278 尾跳到 BaseControl::keyReleaseEvent(QKeyEvent*)，本件目标 0x41e97b30。伪代码可能省略透传参数。
// 名称：keyReleaseEvent
// 地址：0x41e9492e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::keyReleaseEvent(QKeyEvent*) */

void BaseView::keyReleaseEvent(QKeyEvent *param_1)

{
  (*(code *)&LAB_41e9227c)(*(undefined4 *)(param_1 + 0x1c));
  return;
}
