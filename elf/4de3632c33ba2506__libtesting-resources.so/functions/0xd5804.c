// 功能：析构 NoExecDeathTest 对象。
// 名称：~NoExecDeathTest
// 地址：0xd5804
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::NoExecDeathTest::~NoExecDeathTest() */

NoExecDeathTest * __thiscall
testing::internal::NoExecDeathTest::~NoExecDeathTest(NoExecDeathTest *this)

{
  *(undefined ***)this = &PTR__NoExecDeathTest_000eb95c;
  ForkingDeathTest::~ForkingDeathTest((ForkingDeathTest *)this);
  return this;
}
