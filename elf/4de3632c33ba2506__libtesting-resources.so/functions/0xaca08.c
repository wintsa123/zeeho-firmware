// 功能：调用 fflush 刷新流缓冲区。
// 名称：OnEnvironmentsSetUpStart
// 地址：0xaca08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnEnvironmentsSetUpStart(testing::UnitTest
   const&) */

void testing::internal::PrettyUnitTestResultPrinter::OnEnvironmentsSetUpStart(UnitTest *param_1)

{
  FUN_000ac6c8(2,"[----------] ");
  puts("Global test environment set-up.");
  fflush(stdout);
  return;
}
