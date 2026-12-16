// 功能：返回表达式 *(int *)this == 3 的值。
// 名称：skipped
// 地址：0xba998
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::skipped() const */

bool __thiscall testing::TestPartResult::skipped(TestPartResult *this)

{
  return *(int *)this == 3;
}
