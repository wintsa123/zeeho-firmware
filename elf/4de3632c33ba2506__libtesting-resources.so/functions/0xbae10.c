// 功能：递增 TestResult 中的死亡测试计数。
// 名称：increment_death_test_count
// 地址：0xbae10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::increment_death_test_count() */

undefined4 __thiscall testing::TestResult::increment_death_test_count(TestResult *this)

{
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  return *(undefined4 *)(this + 0x38);
}
