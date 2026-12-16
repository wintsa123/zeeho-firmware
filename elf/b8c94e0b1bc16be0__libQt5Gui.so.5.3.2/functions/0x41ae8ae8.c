// 功能：将调用转交给 QGuiApplicationPrivate::mouseEventSource。
// 名称：source
// 地址：0x41ae8ae8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEvent::source() const */

void __thiscall QMouseEvent::source(QMouseEvent *this)

{
  QGuiApplicationPrivate::mouseEventSource(this);
  return;
}
