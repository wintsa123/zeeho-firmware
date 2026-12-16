// 功能：析构 NoExecDeathTest 对象。
// 名称：~NoExecDeathTest
// 地址：0xd5838
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::NoExecDeathTest::~NoExecDeathTest() */

NoExecDeathTest * __thiscall
testing::internal::NoExecDeathTest::~NoExecDeathTest(NoExecDeathTest *this)

{
  ~NoExecDeathTest(this);
  operator_delete(this);
  return this;
}
