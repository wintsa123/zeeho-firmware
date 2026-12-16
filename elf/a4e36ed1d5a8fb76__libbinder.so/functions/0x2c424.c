// 功能：ProcessState：判断是否为 ContextManager。
// 名称：isContextManager
// 地址：0x2c424
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::isContextManager() const */

ProcessState __thiscall android::ProcessState::isContextManager(ProcessState *this)

{
  return this[0x38];
}
