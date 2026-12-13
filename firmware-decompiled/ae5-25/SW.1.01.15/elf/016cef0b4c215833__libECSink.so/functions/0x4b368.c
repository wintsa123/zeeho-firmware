// 功能：通过过程链接表转发对 ECStopState::~ECStopState 的调用。
// 名称：~ECStopState
// 地址：0x4b368
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECStopState::~ECStopState(ECStopState *this)

{
  ~ECStopState(this);
  return;
}
