// 功能：TestResult：设置 elapsed_time。
// 名称：set_elapsed_time
// 地址：0xbadd6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::set_elapsed_time(long long) */

void testing::TestResult::set_elapsed_time(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x48) = in_r2;
  *(undefined4 *)((int)param_1 + 0x4c) = in_r3;
  return;
}
