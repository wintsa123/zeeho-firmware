// 功能：IPCThreadState：读取 LastTransactionBinderFlags。
// 名称：getLastTransactionBinderFlags
// 地址：0x2d0c4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::getLastTransactionBinderFlags() const */

undefined4 __thiscall android::IPCThreadState::getLastTransactionBinderFlags(IPCThreadState *this)

{
  return *(undefined4 *)(this + 0xa0);
}
