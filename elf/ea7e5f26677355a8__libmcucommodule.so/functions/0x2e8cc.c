// 功能：通过过程链接表转发对 Rule1::~Rule1 的调用。
// 名称：~Rule1
// 地址：0x2e8cc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall Rule1::~Rule1(Rule1 *this)

{
  ~Rule1(this);
  return;
}
