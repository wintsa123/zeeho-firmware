// 功能：析构 TestEventRepeater 对象。
// 名称：~TestEventRepeater
// 地址：0xad730
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::~TestEventRepeater() */

TestEventRepeater * __thiscall
testing::internal::TestEventRepeater::~TestEventRepeater(TestEventRepeater *this)

{
  ~TestEventRepeater(this);
  operator_delete(this);
  return this;
}
