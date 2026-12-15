// 功能：输出单个测试的 testcase JSON 对象，包含名称、状态、耗时、失败摘录与属性。
// 名称：OutputJsonTestInfo
// 地址：0xb20d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::OutputJsonTestInfo(std::ostream*, char const*,
   testing::TestInfo const&) */

void testing::internal::JsonUnitTestResultPrinter::OutputJsonTestInfo
               (ostream *param_1,char *param_2,TestInfo *param_3)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  string asStack_29c [24];
  string asStack_284 [24];
  allocator aaStack_26c [4];
  string asStack_268 [24];
  string asStack_250 [24];
  allocator aaStack_238 [4];
  string asStack_234 [24];
  allocator aaStack_21c [4];
  string asStack_218 [24];
  allocator aaStack_200 [4];
  string asStack_1fc [24];
  allocator aaStack_1e4 [4];
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  string asStack_1c4 [24];
  allocator aaStack_1ac [4];
  string asStack_1a8 [24];
  allocator aaStack_190 [4];
  string asStack_18c [24];
  allocator aaStack_174 [4];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  string asStack_154 [24];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  JsonUnitTestResultPrinter aJStack_2c [24];
  TestResult *local_14;

  local_14 = (TestResult *)TestInfo::result(param_3);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_284,"testcase",aaStack_26c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_26c);
  FUN_000b11b8(asStack_29c,10);
  FUN_000b11b8(asStack_268,8);
  poVar1 = std::operator<<(param_1,asStack_268);
  std::operator<<(poVar1,"{\n");
  std::__cxx11::string::~string(asStack_268);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_250,"name",aaStack_238);
  pcVar2 = (char *)TestInfo::name();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_234,pcVar2,aaStack_21c);
  OutputJsonKey(param_1,asStack_284,asStack_250,asStack_234,asStack_29c,true);
  std::__cxx11::string::~string(asStack_234);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_21c);
  std::__cxx11::string::~string(asStack_250);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
  iVar3 = TestInfo::value_param(param_3);
  if (iVar3 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_218,"value_param",aaStack_200);
    pcVar2 = (char *)TestInfo::value_param(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1fc,pcVar2,aaStack_1e4);
    OutputJsonKey(param_1,asStack_284,asStack_218,asStack_1fc,asStack_29c,true);
    std::__cxx11::string::~string(asStack_1fc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1e4);
    std::__cxx11::string::~string(asStack_218);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_200);
  }
  iVar3 = TestInfo::type_param(param_3);
  if (iVar3 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e0,"type_param",aaStack_1c8);
    pcVar2 = (char *)TestInfo::type_param(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1c4,pcVar2,aaStack_1ac);
    OutputJsonKey(param_1,asStack_284,asStack_1e0,asStack_1c4,asStack_29c,true);
    std::__cxx11::string::~string(asStack_1c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1ac);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1a8,"file",aaStack_190);
  pcVar2 = (char *)TestInfo::file();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_18c,pcVar2,aaStack_174);
  OutputJsonKey(param_1,asStack_284,asStack_1a8,asStack_18c,asStack_29c,true);
  std::__cxx11::string::~string(asStack_18c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_174);
  std::__cxx11::string::~string(asStack_1a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_170,"line",aaStack_158);
  iVar3 = TestInfo::line(param_3);
  OutputJsonKey(param_1,asStack_284,asStack_170,iVar3,asStack_29c,false);
  std::__cxx11::string::~string(asStack_170);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
  if (FLAGS_gtest_list_tests == '\0') {
    std::operator<<(param_1,",\n");
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_13c,"status",aaStack_124);
    iVar3 = TestInfo::should_run(param_3);
    if (iVar3 == 0) {
      pcVar2 = "NOTRUN";
    }
    else {
      pcVar2 = "RUN";
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_120,pcVar2,aaStack_108);
    OutputJsonKey(param_1,asStack_284,asStack_13c,asStack_120,asStack_29c,true);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_104,"result",aaStack_ec);
    iVar3 = TestInfo::should_run(param_3);
    if (iVar3 == 0) {
      pcVar2 = "SUPPRESSED";
    }
    else {
      iVar3 = TestResult::Skipped(local_14);
      if (iVar3 == 0) {
        pcVar2 = "COMPLETED";
      }
      else {
        pcVar2 = "SKIPPED";
      }
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e8,pcVar2,aaStack_d0);
    OutputJsonKey(param_1,asStack_284,asStack_104,asStack_e8,asStack_29c,true);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    std::__cxx11::string::~string(asStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"timestamp",aaStack_b4);
    uVar4 = TestResult::start_timestamp(local_14);
    FUN_000b0f3c(asStack_b0,asStack_b0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    OutputJsonKey(param_1,asStack_284,asStack_cc,asStack_b0,asStack_29c,true);
    std::__cxx11::string::~string(asStack_b0);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"time",aaStack_80);
    uVar4 = TestResult::elapsed_time(local_14);
    FUN_000b0ec4(asStack_7c,asStack_7c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    OutputJsonKey(param_1,asStack_284,asStack_98,asStack_7c,asStack_29c,true);
    std::__cxx11::string::~string(asStack_7c);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,"classname",aaStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,param_2,aaStack_30);
    OutputJsonKey(param_1,asStack_284,asStack_64,asStack_48,asStack_29c,false);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    TestPropertiesAsJson(aJStack_2c,local_14,asStack_29c);
    std::operator<<(param_1,(string *)aJStack_2c);
    std::__cxx11::string::~string((string *)aJStack_2c);
    OutputJsonTestResult(param_1,local_14);
  }
  else {
    poVar1 = std::operator<<(param_1,"\n");
    FUN_000b11b8(asStack_154,8);
    poVar1 = std::operator<<(poVar1,asStack_154);
    std::operator<<(poVar1,"}");
    std::__cxx11::string::~string(asStack_154);
  }
  std::__cxx11::string::~string(asStack_29c);
  std::__cxx11::string::~string(asStack_284);
  return;
}
