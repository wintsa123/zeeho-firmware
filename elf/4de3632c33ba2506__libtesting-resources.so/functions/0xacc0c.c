// 功能：Pretty 打印器处理测试结束：输出 OK/FAILED/SKIPPED 状态与耗时，并在失败时补全参数信息。
// 名称：OnTestEnd
// 地址：0xacc0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestEnd(testing::TestInfo const&) */

void __thiscall
testing::internal::PrettyUnitTestResultPrinter::OnTestEnd
          (PrettyUnitTestResultPrinter *this,TestInfo *param_1)

{
  TestResult *pTVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  internal aiStack_30 [24];
  undefined8 local_18;

  pTVar1 = (TestResult *)TestInfo::result(param_1);
  iVar2 = TestResult::Passed(pTVar1);
  if (iVar2 == 0) {
    pTVar1 = (TestResult *)TestInfo::result(param_1);
    iVar2 = TestResult::Skipped(pTVar1);
    if (iVar2 == 0) {
      FUN_000ac6c8(1,"[  FAILED  ] ");
    }
    else {
      FUN_000ac6c8(2,"[  SKIPPED ] ");
    }
  }
  else {
    FUN_000ac6c8(2,"[       OK ] ");
  }
  pcVar3 = (char *)TestInfo::test_suite_name();
  pcVar4 = (char *)TestInfo::name();
  PrintTestName(pcVar3,pcVar4);
  pTVar1 = (TestResult *)TestInfo::result(param_1);
  iVar2 = TestResult::Failed(pTVar1);
  if (iVar2 != 0) {
    FUN_000ac7d4(param_1);
  }
  if (FLAGS_gtest_print_time == '\0') {
    putchar(10);
  }
  else {
    pTVar1 = (TestResult *)TestInfo::result(param_1);
    local_18 = TestResult::elapsed_time(pTVar1);
    StreamableToString<long_long>(aiStack_30,&local_18);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    printf(" (%s ms)\n",pcVar3);
    std::__cxx11::string::~string((string *)aiStack_30);
  }
  fflush(stdout);
  return;
}
