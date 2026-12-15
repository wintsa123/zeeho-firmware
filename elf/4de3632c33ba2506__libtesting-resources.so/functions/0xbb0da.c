// 功能：返回表达式 this + 0x58 的值。
// 名称：ad_hoc_test_result
// 地址：0xbb0da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::ad_hoc_test_result() const */

TestSuite * __thiscall testing::TestSuite::ad_hoc_test_result(TestSuite *this)

{
  return this + 0x58;
}
