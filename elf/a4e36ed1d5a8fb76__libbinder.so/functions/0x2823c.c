// 功能：通过过程链接表转发对 android::IPCThreadState::~IPCThreadState 的调用。
// 名称：~IPCThreadState
// 地址：0x2823c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IPCThreadState::~IPCThreadState(IPCThreadState *this)

{
  ~IPCThreadState(this);
  return;
}
