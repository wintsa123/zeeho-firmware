// 功能：TransNotifier：设置 ClientDisconnected。
// 名称：setClientDisconnected
// 地址：0x15ee0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransNotifier::setClientDisconnected() */

void __thiscall TransNotifier::setClientDisconnected(TransNotifier *this)

{
  XOSAL::Mutex::lock();
  *(undefined4 *)(this + 4) = 0;
  XOSAL::Mutex::unlock();
  return;
}
