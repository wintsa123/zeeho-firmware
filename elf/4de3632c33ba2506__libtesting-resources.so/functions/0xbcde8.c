// 功能：析构 ForkingDeathTest 对象。
// 名称：~ForkingDeathTest
// 地址：0xbcde8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ForkingDeathTest::~ForkingDeathTest() */

ForkingDeathTest * __thiscall
testing::internal::ForkingDeathTest::~ForkingDeathTest(ForkingDeathTest *this)

{
  ~ForkingDeathTest(this);
  operator_delete(this);
  return this;
}
