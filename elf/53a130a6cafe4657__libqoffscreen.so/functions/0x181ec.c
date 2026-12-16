// 功能：通过过程链接表转发对 QWindowSystemInterface::handleWindowStateChanged 的调用。
// 名称：handleWindowStateChanged
// 地址：0x181ec
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void QWindowSystemInterface::handleWindowStateChanged(void)

{
  handleWindowStateChanged();
  return;
}
