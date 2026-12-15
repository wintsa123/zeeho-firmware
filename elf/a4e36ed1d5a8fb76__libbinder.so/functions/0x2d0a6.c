// 功能：IPCThreadState：读取 CallingPid。
// 名称：getCallingPid
// 地址：0x2d0a6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::getCallingPid() const */

undefined4 __thiscall android::IPCThreadState::getCallingPid(IPCThreadState *this)

{
  return *(undefined4 *)(this + 0x94);
}
