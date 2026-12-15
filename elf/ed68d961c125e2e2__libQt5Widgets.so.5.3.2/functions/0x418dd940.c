// 功能：QFrame：设置 FrameShape。
// 名称：setFrameShape
// 地址：0x418dd940
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::setFrameShape(QFrame::Shape) */

void QFrame::setFrameShape(int param_1)

{
  setFrameStyle(param_1);
  return;
}
