// 功能：DeathTestImpl::Passed：比对死亡测试结果（退出/信号/日志正则/是否失败）并生成通过或失败的断言结果与报告文本。
// 名称：Passed
// 地址：0xa11d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::Passed(bool) */

undefined1 __thiscall testing::internal::DeathTestImpl::Passed(DeathTestImpl *this,bool param_1)

{
  char cVar1;
  Message *pMVar2;
  undefined4 uVar3;
  int iVar4;
  ostream *poVar5;
  undefined1 uVar6;
  ostringstream aoStack_1c0 [200];
  Message aMStack_f8 [4];
  string asStack_f4 [24];
  char *local_dc;
  string asStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [24];
  string asStack_90 [24];
  string asStack_78 [24];
  string asStack_60 [24];
  string asStack_48 [24];
  GTestLog aGStack_30 [4];
  string asStack_2c [27];
  undefined1 local_11;

  cVar1 = spawned(this);
  if (cVar1 == '\x01') {
    (**(code **)(*(int *)this + 0x18))(asStack_f4,this);
    local_11 = 0;
    Message::Message(aMStack_f8);
    pMVar2 = Message::operator<<(aMStack_f8,"Death test: ");
    local_dc = (char *)statement(this);
    pMVar2 = Message::operator<<(pMVar2,&local_dc);
    Message::operator<<(pMVar2,"\n");
    uVar3 = outcome(this);
    switch(uVar3) {
    case 1:
      if (param_1) {
        iVar4 = MatcherBase<std::__cxx11::string_const&>::Matches
                          ((MatcherBase<std::__cxx11::string_const&> *)(this + 8),asStack_f4);
        if (iVar4 == 0) {
          std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
          MatcherBase<std::__cxx11::string_const&>::DescribeTo
                    ((MatcherBase<std::__cxx11::string_const&> *)(this + 8),(ostream *)aoStack_1c0);
          pMVar2 = Message::operator<<(aMStack_f8,"    Result: died but not with expected error.\n")
          ;
          pMVar2 = Message::operator<<(pMVar2,"  Expected: ");
          std::__cxx11::ostringstream::str();
          pMVar2 = Message::operator<<(pMVar2,asStack_90);
          pMVar2 = Message::operator<<(pMVar2,"\n");
          pMVar2 = Message::operator<<(pMVar2,"Actual msg:\n");
          FUN_000a1134(asStack_78,asStack_f4);
          Message::operator<<(pMVar2,asStack_78);
          std::__cxx11::string::~string(asStack_78);
          std::__cxx11::string::~string(asStack_90);
          std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
        }
        else {
          local_11 = 1;
        }
      }
      else {
        pMVar2 = Message::operator<<(aMStack_f8,
                                     "    Result: died but not with expected exit code:\n");
        pMVar2 = Message::operator<<(pMVar2,"            ");
        uVar3 = status(this);
        FUN_000a0700(asStack_60,uVar3);
        pMVar2 = Message::operator<<(pMVar2,asStack_60);
        pMVar2 = Message::operator<<(pMVar2,"\n");
        pMVar2 = Message::operator<<(pMVar2,"Actual msg:\n");
        FUN_000a1134(asStack_48,asStack_f4);
        Message::operator<<(pMVar2,asStack_48);
        std::__cxx11::string::~string(asStack_48);
        std::__cxx11::string::~string(asStack_60);
      }
      break;
    case 2:
      pMVar2 = Message::operator<<(aMStack_f8,"    Result: failed to die.\n");
      pMVar2 = Message::operator<<(pMVar2," Error msg:\n");
      FUN_000a1134(asStack_d8,asStack_f4);
      Message::operator<<(pMVar2,asStack_d8);
      std::__cxx11::string::~string(asStack_d8);
      break;
    case 3:
      pMVar2 = Message::operator<<(aMStack_f8,"    Result: illegal return in test statement.\n");
      pMVar2 = Message::operator<<(pMVar2," Error msg:\n");
      FUN_000a1134(asStack_a8,asStack_f4);
      Message::operator<<(pMVar2,asStack_a8);
      std::__cxx11::string::~string(asStack_a8);
      break;
    case 4:
      pMVar2 = Message::operator<<(aMStack_f8,"    Result: threw an exception.\n");
      pMVar2 = Message::operator<<(pMVar2," Error msg:\n");
      FUN_000a1134(asStack_c0,asStack_f4);
      Message::operator<<(pMVar2,asStack_c0);
      std::__cxx11::string::~string(asStack_c0);
      break;
    default:
      GTestLog::GTestLog(aGStack_30,3,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-death-test.cc"
                         ,0x268);
      poVar5 = (ostream *)GTestLog::GetStream();
      std::operator<<(poVar5,"DeathTest::Passed somehow called before conclusion of test");
      GTestLog::~GTestLog(aGStack_30);
    }
    Message::GetString_abi_cxx11_();
    DeathTest::set_last_death_test_message(asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
    uVar6 = local_11;
    Message::~Message(aMStack_f8);
    std::__cxx11::string::~string(asStack_f4);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
