// 功能：解析命令行中的 GoogleTest 标志（wchar_t 版入口）。
// 名称：ParseGoogleTestFlagsOnly
// 地址：0xb6cf2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParseGoogleTestFlagsOnly(int*, wchar_t**) */

void testing::internal::ParseGoogleTestFlagsOnly(int *param_1,wchar_t **param_2)

{
  ParseGoogleTestFlagsOnlyImpl<wchar_t>(param_1,param_2);
  return;
}
