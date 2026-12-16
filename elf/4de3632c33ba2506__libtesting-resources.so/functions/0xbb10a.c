// 功能：返回表达式 this + 0x20 的值。
// 名称：test_info_list
// 地址：0xbb10a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::test_info_list() const */

TestSuite * __thiscall testing::TestSuite::test_info_list(TestSuite *this)

{
  return this + 0x20;
}
