// 功能：通过过程链接表转发对 testing::Test::~Test 的调用。
// 名称：~Test
// 地址：0x952f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::Test::~Test(Test *this)

{
  ~Test(this);
  return;
}
