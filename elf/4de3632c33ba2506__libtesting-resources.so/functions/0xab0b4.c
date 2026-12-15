// 功能：检查当前测试套件内所有 TestInfo 的夹具类是否一致，不一致时记录“Attempted redefinition of test suite”断言错误并返回 false。
// 名称：HasSameFixtureClass
// 地址：0xab0b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::HasSameFixtureClass() */

undefined4 testing::Test::HasSameFixtureClass(void)

{
  vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this;
  int *piVar1;
  int iVar2;
  Message *pMVar3;
  undefined4 uVar4;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  AssertHelper aAStack_44 [4];
  Message aMStack_40 [4];
  char *local_3c;
  AssertHelper aAStack_38 [4];
  Message aMStack_34 [4];
  char *local_30;
  undefined1 local_2a;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  TestSuite *local_18;
  UnitTestImpl *local_14;

  local_14 = (UnitTestImpl *)internal::GetUnitTestImpl();
  local_18 = (TestSuite *)internal::UnitTestImpl::current_test_suite(local_14);
  this = (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
         TestSuite::test_info_list(local_18);
  piVar1 = (int *)std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::operator[]
                            (this,0);
  local_1c = *piVar1;
  local_20 = *(int *)(local_1c + 0x54);
  local_48 = (char *)TestInfo::name();
  local_24 = internal::UnitTestImpl::current_test_info(local_14);
  local_28 = *(int *)(local_24 + 0x54);
  local_4c = (char *)TestInfo::name();
  if (local_28 == local_20) {
    uVar4 = 1;
  }
  else {
    iVar2 = internal::GetTestTypeId();
    local_29 = local_20 == iVar2;
    iVar2 = internal::GetTestTypeId();
    local_2a = local_28 == iVar2;
    if ((local_29 != '\0') || ((bool)local_2a)) {
      if (local_29 == '\0') {
        local_54 = local_48;
        local_50 = local_4c;
      }
      else {
        local_54 = local_4c;
        local_50 = local_48;
      }
      internal::AssertHelper::AssertHelper
                (aAStack_44,1,
                 "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                 ,0x9c2,"Failed");
      Message::Message(aMStack_40);
      pMVar3 = Message::operator<<(aMStack_40,
                                   "All tests in the same test suite must use the same test fixture\n"
                                  );
      pMVar3 = Message::operator<<(pMVar3,
                                   "class, so mixing TEST_F and TEST in the same test suite is\n");
      pMVar3 = Message::operator<<(pMVar3,"illegal.  In test suite ");
      local_3c = (char *)TestInfo::test_suite_name();
      pMVar3 = Message::operator<<(pMVar3,&local_3c);
      pMVar3 = Message::operator<<(pMVar3,",\n");
      pMVar3 = Message::operator<<(pMVar3,"test ");
      pMVar3 = Message::operator<<(pMVar3,&local_54);
      pMVar3 = Message::operator<<(pMVar3," is defined using TEST_F but\n");
      pMVar3 = Message::operator<<(pMVar3,"test ");
      pMVar3 = Message::operator<<(pMVar3,&local_50);
      pMVar3 = Message::operator<<(pMVar3," is defined using TEST.  You probably\n");
      pMVar3 = Message::operator<<(pMVar3,
                                   "want to change the TEST to TEST_F or move it to another test\n")
      ;
      pMVar3 = Message::operator<<(pMVar3,"case.");
      internal::AssertHelper::operator=(aAStack_44,pMVar3);
      Message::~Message(aMStack_40);
      internal::AssertHelper::~AssertHelper(aAStack_44);
    }
    else {
      internal::AssertHelper::AssertHelper
                (aAStack_38,1,
                 "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                 ,0x9ce,"Failed");
      Message::Message(aMStack_34);
      pMVar3 = Message::operator<<(aMStack_34,
                                   "All tests in the same test suite must use the same test fixture\n"
                                  );
      pMVar3 = Message::operator<<(pMVar3,"class.  However, in test suite ");
      local_30 = (char *)TestInfo::test_suite_name();
      pMVar3 = Message::operator<<(pMVar3,&local_30);
      pMVar3 = Message::operator<<(pMVar3,",\n");
      pMVar3 = Message::operator<<(pMVar3,"you defined test ");
      pMVar3 = Message::operator<<(pMVar3,&local_48);
      pMVar3 = Message::operator<<(pMVar3," and test ");
      pMVar3 = Message::operator<<(pMVar3,&local_4c);
      pMVar3 = Message::operator<<(pMVar3,"\n");
      pMVar3 = Message::operator<<(pMVar3,
                                   "using two different test fixture classes.  This can happen if\n"
                                  );
      pMVar3 = Message::operator<<(pMVar3,
                                   "the two classes are from different namespaces or translation\n")
      ;
      pMVar3 = Message::operator<<(pMVar3,
                                   "units and have the same name.  You should probably rename one\n"
                                  );
      pMVar3 = Message::operator<<(pMVar3,
                                   "of the classes to put the tests into different test suites.");
      internal::AssertHelper::operator=(aAStack_38,pMVar3);
      Message::~Message(aMStack_34);
      internal::AssertHelper::~AssertHelper(aAStack_38);
    }
    uVar4 = 0;
  }
  return uVar4;
}
