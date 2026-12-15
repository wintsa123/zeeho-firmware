// 功能：通过过程链接表转发对 StateError::~StateError 的调用。
// 名称：~StateError
// 地址：0xa84d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall StateError::~StateError(StateError *this)

{
  ~StateError(this);
  return;
}
