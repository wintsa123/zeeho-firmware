// 功能：QWindowSystemInterface：设置 SynchronousWindowsSystemEvents。
// 名称：setSynchronousWindowsSystemEvents
// 地址：0x41ad840c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::setSynchronousWindowsSystemEvents(bool) */

void QWindowSystemInterface::setSynchronousWindowsSystemEvents(bool param_1)

{
  QWindowSystemInterfacePrivate::synchronousWindowsSystemEvents = param_1;
  return;
}
