// 功能：IPCThreadState：读取 StrictModePolicy。
// 名称：getStrictModePolicy
// 地址：0x2d0b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::getStrictModePolicy() const */

undefined4 __thiscall android::IPCThreadState::getStrictModePolicy(IPCThreadState *this)

{
  return *(undefined4 *)(this + 0x9c);
}
