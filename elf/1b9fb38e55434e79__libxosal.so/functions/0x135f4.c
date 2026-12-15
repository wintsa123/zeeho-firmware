// 功能：通过过程链接表转发对 XOSAL::Condition::~Condition 的调用。
// 名称：~Condition
// 地址：0x135f4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Condition::~Condition(Condition *this)

{
  ~Condition(this);
  return;
}
