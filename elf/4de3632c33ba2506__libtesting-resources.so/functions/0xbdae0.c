// 功能：向标准输出写入格式化内容（printf）。
// 名称：PrintTestName
// 地址：0xbdae0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::PrintTestName(char const*, char const*) */

void testing::internal::PrettyUnitTestResultPrinter::PrintTestName(char *param_1,char *param_2)

{
  printf("%s.%s",param_1,param_2);
  return;
}
