// 功能：通过过程链接表转发对 testing::TestResult::increment_death_test_count 的调用。
// 名称：increment_death_test_count
// 地址：0x98024
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::increment_death_test_count(TestResult *this)

{
  increment_death_test_count(this);
  return;
}
