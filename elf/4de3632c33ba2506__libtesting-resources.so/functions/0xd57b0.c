// 功能：析构 ExecDeathTest 对象。
// 名称：~ExecDeathTest
// 地址：0xd57b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ExecDeathTest::~ExecDeathTest() */

ExecDeathTest * __thiscall testing::internal::ExecDeathTest::~ExecDeathTest(ExecDeathTest *this)

{
  *(undefined ***)this = &PTR__ExecDeathTest_000eb938;
  ForkingDeathTest::~ForkingDeathTest((ForkingDeathTest *)this);
  return this;
}
