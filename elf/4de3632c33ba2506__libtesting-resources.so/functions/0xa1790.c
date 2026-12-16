// 功能：NoExecDeathTest::AssumeRole：检测线程数并创建管道、fork 子进程，为父子设置死亡测试读写描述符。
// 名称：AssumeRole
// 地址：0xa1790
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::NoExecDeathTest::AssumeRole() */

undefined4 __thiscall testing::internal::NoExecDeathTest::AssumeRole(NoExecDeathTest *this)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  UnitTestImpl *this_00;
  TestEventListeners *this_01;
  undefined4 uVar5;
  int local_350;
  int local_34c;
  GTestLog aGStack_348 [4];
  string asStack_344 [24];
  string asStack_32c [24];
  string asStack_314 [24];
  string asStack_2fc [24];
  string asStack_2e4 [24];
  string asStack_2cc [24];
  string asStack_2b4 [24];
  allocator aaStack_29c [4];
  internal aiStack_298 [24];
  int local_280;
  string asStack_27c [24];
  allocator aaStack_264 [4];
  string asStack_260 [24];
  string asStack_248 [24];
  string asStack_230 [24];
  string asStack_218 [24];
  string asStack_200 [24];
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  internal aiStack_1cc [24];
  int local_1b4;
  string asStack_1b0 [24];
  string asStack_198 [24];
  string asStack_180 [24];
  string asStack_168 [24];
  string asStack_150 [24];
  string asStack_138 [24];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  internal aiStack_104 [24];
  int local_ec;
  string asStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  internal aiStack_3c [24];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = GetThreadCount();
  if (local_14 != 1) {
    GTestLog::GTestLog(aGStack_348,1,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-death-test.cc"
                       ,0x454);
    poVar2 = (ostream *)GTestLog::GetStream();
    FUN_000a07fc(asStack_344,local_14);
    std::operator<<(poVar2,asStack_344);
    std::__cxx11::string::~string(asStack_344);
    GTestLog::~GTestLog(aGStack_348);
  }
  do {
    iVar3 = pipe(&local_350);
    cVar1 = IsTrue(iVar3 != -1);
    if (cVar1 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2b4,"CHECK failed: File ",aaStack_29c);
      std::operator+(asStack_2cc,(char *)asStack_2b4);
      std::operator+(asStack_2e4,(char *)asStack_2cc);
      local_280 = 0x458;
      StreamableToString<int>(aiStack_298,&local_280);
      std::operator+(asStack_2fc,asStack_2e4);
      std::operator+(asStack_314,(char *)asStack_2fc);
      std::operator+(asStack_32c,(char *)asStack_314);
      FUN_000a0904(asStack_32c);
      std::__cxx11::string::~string(asStack_32c);
      std::__cxx11::string::~string(asStack_314);
      std::__cxx11::string::~string(asStack_2fc);
      std::__cxx11::string::~string((string *)aiStack_298);
      std::__cxx11::string::~string(asStack_2e4);
      std::__cxx11::string::~string(asStack_2cc);
      std::__cxx11::string::~string(asStack_2b4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_29c);
    }
    iVar3 = AlwaysFalse();
  } while (iVar3 != 0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_27c,"",aaStack_264);
  DeathTest::set_last_death_test_message(asStack_27c);
  std::__cxx11::string::~string(asStack_27c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_264);
  CaptureStderr();
  FlushInfoLog();
  local_18 = fork();
  do {
    cVar1 = IsTrue(local_18 != -1);
    if (cVar1 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1e8,"CHECK failed: File ",aaStack_1d0);
      std::operator+(asStack_200,(char *)asStack_1e8);
      std::operator+(asStack_218,(char *)asStack_200);
      local_1b4 = 0x466;
      StreamableToString<int>(aiStack_1cc,&local_1b4);
      std::operator+(asStack_230,asStack_218);
      std::operator+(asStack_248,(char *)asStack_230);
      std::operator+(asStack_260,(char *)asStack_248);
      FUN_000a0904(asStack_260);
      std::__cxx11::string::~string(asStack_260);
      std::__cxx11::string::~string(asStack_248);
      std::__cxx11::string::~string(asStack_230);
      std::__cxx11::string::~string((string *)aiStack_1cc);
      std::__cxx11::string::~string(asStack_218);
      std::__cxx11::string::~string(asStack_200);
      std::__cxx11::string::~string(asStack_1e8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
    }
    iVar3 = AlwaysFalse();
  } while (iVar3 != 0);
  ForkingDeathTest::set_child_pid((ForkingDeathTest *)this,local_18);
  if (local_18 == 0) {
LAB_000a1aa0:
    do {
      local_20 = close(local_350);
      if (local_20 == -1) {
        piVar4 = __errno_location();
        if (*piVar4 == 4) goto LAB_000a1aa0;
      }
      if (local_20 == -1) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_120,"CHECK failed: File ",aaStack_108);
        std::operator+(asStack_138,(char *)asStack_120);
        std::operator+(asStack_150,(char *)asStack_138);
        local_ec = 0x469;
        StreamableToString<int>(aiStack_104,&local_ec);
        std::operator+(asStack_168,asStack_150);
        std::operator+(asStack_180,(char *)asStack_168);
        std::operator+(asStack_198,(char *)asStack_180);
        std::operator+(asStack_1b0,(char *)asStack_198);
        FUN_000a0904(asStack_1b0);
        std::__cxx11::string::~string(asStack_1b0);
        std::__cxx11::string::~string(asStack_198);
        std::__cxx11::string::~string(asStack_180);
        std::__cxx11::string::~string(asStack_168);
        std::__cxx11::string::~string((string *)aiStack_104);
        std::__cxx11::string::~string(asStack_150);
        std::__cxx11::string::~string(asStack_138);
        std::__cxx11::string::~string(asStack_120);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
      }
      iVar3 = AlwaysFalse();
    } while (iVar3 != 0);
    DeathTestImpl::set_write_fd((DeathTestImpl *)this,local_34c);
    LogToStderr();
    this_00 = (UnitTestImpl *)GetUnitTestImpl();
    this_01 = (TestEventListeners *)UnitTestImpl::listeners(this_00);
    TestEventListeners::SuppressEventForwarding(this_01);
    DAT_000ef6f1 = 1;
    uVar5 = 1;
  }
  else {
LAB_000a1c1a:
    do {
      local_1c = close(local_34c);
      if (local_1c == -1) {
        piVar4 = __errno_location();
        if (*piVar4 == 4) goto LAB_000a1c1a;
      }
      if (local_1c == -1) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_58,"CHECK failed: File ",aaStack_40);
        std::operator+(asStack_70,(char *)asStack_58);
        std::operator+(asStack_88,(char *)asStack_70);
        local_24 = 0x475;
        StreamableToString<int>(aiStack_3c,&local_24);
        std::operator+(asStack_a0,asStack_88);
        std::operator+(asStack_b8,(char *)asStack_a0);
        std::operator+(asStack_d0,(char *)asStack_b8);
        std::operator+(asStack_e8,(char *)asStack_d0);
        FUN_000a0904(asStack_e8);
        std::__cxx11::string::~string(asStack_e8);
        std::__cxx11::string::~string(asStack_d0);
        std::__cxx11::string::~string(asStack_b8);
        std::__cxx11::string::~string(asStack_a0);
        std::__cxx11::string::~string((string *)aiStack_3c);
        std::__cxx11::string::~string(asStack_88);
        std::__cxx11::string::~string(asStack_70);
        std::__cxx11::string::~string(asStack_58);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      }
      iVar3 = AlwaysFalse();
    } while (iVar3 != 0);
    DeathTestImpl::set_read_fd((DeathTestImpl *)this,local_350);
    DeathTestImpl::set_spawned((DeathTestImpl *)this,true);
    uVar5 = 0;
  }
  return uVar5;
}
