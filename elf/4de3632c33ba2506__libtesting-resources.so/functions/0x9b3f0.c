// 功能：通过过程链接表转发对 testing::internal::ForkingDeathTest::~ForkingDeathTest 的调用。
// 名称：~ForkingDeathTest
// 地址：0x9b3f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::ForkingDeathTest::~ForkingDeathTest(ForkingDeathTest *this)

{
  ~ForkingDeathTest(this);
  return;
}
