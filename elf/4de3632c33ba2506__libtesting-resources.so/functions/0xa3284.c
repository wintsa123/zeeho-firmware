// 功能：DefaultDeathTestFactory::Create：递增死亡测试计数，校验内部运行标志，按 death_test_style 选择 ExecDeathTest 或 NoExecDeathTest。
// 名称：Create
// 地址：0xa3284
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultDeathTestFactory::Create(char const*,
   testing::Matcher<std::__cxx11::string const&>, char const*, int, testing::internal::DeathTest**)
    */

undefined4 __thiscall
testing::internal::DefaultDeathTestFactory::Create
          (undefined4 param_1_00,undefined4 param_1,Matcher *param_3,char *param_4,int param_5,
          undefined4 *param_6)

{
  bool bVar1;
  TestInfo *this;
  int iVar2;
  string *psVar3;
  type *ptVar4;
  ExecDeathTest *pEVar5;
  NoExecDeathTest *pNVar6;
  int local_100;
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  string asStack_b4 [24];
  internal aiStack_9c [24];
  internal aiStack_84 [24];
  int local_6c;
  Matcher<std::__cxx11::string_const&> aMStack_68 [16];
  Matcher<std::__cxx11::string_const&> aMStack_58 [16];
  string asStack_48 [24];
  string asStack_30 [24];
  InternalRunDeathTestFlag *local_18;
  UnitTestImpl *local_14;

  local_14 = (UnitTestImpl *)GetUnitTestImpl();
  local_18 = (InternalRunDeathTestFlag *)UnitTestImpl::internal_run_death_test_flag(local_14);
  this = (TestInfo *)UnitTestImpl::current_test_info(local_14);
  local_100 = TestInfo::increment_death_test_count(this);
  if (local_18 != (InternalRunDeathTestFlag *)0x0) {
    iVar2 = InternalRunDeathTestFlag::index(local_18);
    if (iVar2 < local_100) {
      StreamableToString<int>(aiStack_9c,&local_100);
      std::operator+((char *)asStack_b4,(string *)"Death test count (");
      std::operator+(asStack_cc,(char *)asStack_b4);
      local_6c = InternalRunDeathTestFlag::index(local_18);
      StreamableToString<int>(aiStack_84,&local_6c);
      std::operator+(asStack_e4,asStack_cc);
      std::operator+(asStack_fc,(char *)asStack_e4);
      DeathTest::set_last_death_test_message(asStack_fc);
      std::__cxx11::string::~string(asStack_fc);
      std::__cxx11::string::~string(asStack_e4);
      std::__cxx11::string::~string((string *)aiStack_84);
      std::__cxx11::string::~string(asStack_cc);
      std::__cxx11::string::~string(asStack_b4);
      std::__cxx11::string::~string((string *)aiStack_9c);
      return 0;
    }
    psVar3 = (string *)InternalRunDeathTestFlag::file_abi_cxx11_(local_18);
    bVar1 = std::operator==(psVar3,param_4);
    if (((bVar1) && (iVar2 = InternalRunDeathTestFlag::line(local_18), param_5 == iVar2)) &&
       (iVar2 = InternalRunDeathTestFlag::index(local_18), iVar2 == local_100)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      *param_6 = 0;
      return 1;
    }
  }
  bVar1 = std::operator==((string *)FLAGS_gtest_death_test_style_abi_cxx11_,"threadsafe");
  if (bVar1) {
    ptVar4 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_3);
    Matcher<std::__cxx11::string_const&>::Matcher(aMStack_68,ptVar4);
    pEVar5 = operator_new(0x38);
    ExecDeathTest::ExecDeathTest(pEVar5,param_1,aMStack_68,param_4,param_5);
    *param_6 = pEVar5;
    Matcher<std::__cxx11::string_const&>::~Matcher(aMStack_68);
  }
  else {
    bVar1 = std::operator==((string *)FLAGS_gtest_death_test_style_abi_cxx11_,"fast");
    if (!bVar1) {
      std::operator+((char *)asStack_30,(string *)"Unknown death test style \"");
      std::operator+(asStack_48,(char *)asStack_30);
      DeathTest::set_last_death_test_message(asStack_48);
      std::__cxx11::string::~string(asStack_48);
      std::__cxx11::string::~string(asStack_30);
      return 0;
    }
    ptVar4 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_3);
    Matcher<std::__cxx11::string_const&>::Matcher(aMStack_58,ptVar4);
    pNVar6 = operator_new(0x30);
    NoExecDeathTest::NoExecDeathTest(pNVar6,param_1,aMStack_58);
    *param_6 = pNVar6;
    Matcher<std::__cxx11::string_const&>::~Matcher(aMStack_58);
  }
  return 1;
}
