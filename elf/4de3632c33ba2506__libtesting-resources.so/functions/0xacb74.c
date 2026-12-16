// 功能：Pretty 打印器处理被禁用测试：输出 "[ DISABLED ] 套件.测试名"。
// 名称：OnTestDisabled
// 地址：0xacb74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestDisabled(testing::TestInfo const&) */

void testing::internal::PrettyUnitTestResultPrinter::OnTestDisabled(TestInfo *param_1)

{
  char *pcVar1;
  char *pcVar2;

  FUN_000ac6c8(3,"[ DISABLED ] ");
  pcVar1 = (char *)TestInfo::test_suite_name();
  pcVar2 = (char *)TestInfo::name();
  PrintTestName(pcVar1,pcVar2);
  putchar(10);
  fflush(stdout);
  return;
}
