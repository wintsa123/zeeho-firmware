// 功能：通过过程链接表转发对 ECState::~ECState 的调用。
// 名称：~ECState
// 地址：0x4d570
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECState::~ECState(ECState *this)

{
  ~ECState(this);
  return;
}
