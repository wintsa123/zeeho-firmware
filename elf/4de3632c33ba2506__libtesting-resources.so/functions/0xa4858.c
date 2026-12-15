// 功能：将调用转交给 FUN_000a476c。
// 名称：CaptureStderr
// 地址：0xa4858
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CaptureStderr() */

void testing::internal::CaptureStderr(void)

{
  FUN_000a476c(2,"stderr",&DAT_000ef6f8);
  return;
}
