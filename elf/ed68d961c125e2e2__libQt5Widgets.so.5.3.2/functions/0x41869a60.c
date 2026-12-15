// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::lastScreenPos 的调用。
// 名称：lastScreenPos
// 地址：0x41869a60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTouchEvent::TouchPoint::lastScreenPos(void)

{
  lastScreenPos();
  return;
}
