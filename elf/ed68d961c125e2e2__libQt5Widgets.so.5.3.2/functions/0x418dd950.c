// 功能：QFrame：设置 FrameShadow。
// 名称：setFrameShadow
// 地址：0x418dd950
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::setFrameShadow(QFrame::Shadow) */

void QFrame::setFrameShadow(int param_1)

{
  setFrameStyle(param_1);
  return;
}
