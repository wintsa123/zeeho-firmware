// 功能：解析命令行中的 GoogleTest 标志（char 版入口），转调内部宽字符/模板实现。
// 名称：ParseGoogleTestFlagsOnly
// 地址：0xb6cd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParseGoogleTestFlagsOnly(int*, char**) */

void testing::internal::ParseGoogleTestFlagsOnly(int *param_1,char **param_2)

{
  ParseGoogleTestFlagsOnlyImpl<char>(param_1,param_2);
  return;
}
