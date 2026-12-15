// 功能：析构 TestSuite 对象。
// 名称：~TestSuite
// 地址：0xabe4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::~TestSuite() */

TestSuite * __thiscall testing::TestSuite::~TestSuite(TestSuite *this)

{
  ~TestSuite(this);
  operator_delete(this);
  return this;
}
