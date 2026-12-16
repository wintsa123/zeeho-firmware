// 功能：通过过程链接表转发对 CustomFunction::~CustomFunction 的调用。
// 名称：~CustomFunction
// 地址：0xa73f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall CustomFunction::~CustomFunction(CustomFunction *this)

{
  ~CustomFunction(this);
  return;
}
