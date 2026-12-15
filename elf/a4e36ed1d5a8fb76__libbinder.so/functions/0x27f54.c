// 功能：通过过程链接表转发对 android::ProcessState::~ProcessState 的调用。
// 名称：~ProcessState
// 地址：0x27f54
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::ProcessState::~ProcessState(ProcessState *this)

{
  ~ProcessState(this);
  return;
}
