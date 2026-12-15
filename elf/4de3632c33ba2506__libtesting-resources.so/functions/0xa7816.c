// 功能：构造测试结果匹配断言：核验 TestPartResultArray 数量与期望类型，并检查消息是否包含指定子串，生成 AssertionResult。
// 名称：FUN_000a7816
// 地址：0xa7816
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

AssertionResult * FUN_000a7816(AssertionResult *param_1)

{
  int iVar1;
  Message *pMVar2;
  TestPartResult *pTVar3;
  AssertionResult *pAVar4;
  char *__needle;
  char *pcVar5;
  TestPartResultArray *in_stack_00000000;
  int in_stack_00000004;
  string *in_stack_00000008;
  Message aMStack_54 [4];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  int local_34;
  testing atStack_30 [8];
  testing atStack_28 [8];
  testing atStack_20 [8];
  TestPartResult *local_18;
  int local_14;

  if (in_stack_00000004 == 2) {
    pcVar5 = "1 fatal failure";
  }
  else {
    pcVar5 = "1 non-fatal failure";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,pcVar5,aaStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  testing::Message::Message(aMStack_54);
  iVar1 = testing::TestPartResultArray::size(in_stack_00000000);
  if (iVar1 == 1) {
    local_18 = (TestPartResult *)
               testing::TestPartResultArray::GetTestPartResult(in_stack_00000000,0);
    iVar1 = testing::TestPartResult::type(local_18);
    if (in_stack_00000004 == iVar1) {
      pcVar5 = (char *)testing::TestPartResult::message();
      __needle = (char *)std::__cxx11::string::c_str();
      pcVar5 = strstr(pcVar5,__needle);
      if (pcVar5 == (char *)0x0) {
        testing::AssertionFailure(atStack_20);
        pAVar4 = testing::AssertionResult::operator<<((AssertionResult *)atStack_20,"Expected: ");
        pAVar4 = testing::AssertionResult::operator<<(pAVar4,asStack_50);
        pAVar4 = testing::AssertionResult::operator<<(pAVar4," containing \"");
        pAVar4 = testing::AssertionResult::operator<<(pAVar4,in_stack_00000008);
        pAVar4 = testing::AssertionResult::operator<<(pAVar4,"\"\n");
        pAVar4 = testing::AssertionResult::operator<<(pAVar4,"  Actual:\n");
        pAVar4 = testing::AssertionResult::operator<<(pAVar4,local_18);
        testing::AssertionResult::AssertionResult(param_1,pAVar4);
        testing::AssertionResult::~AssertionResult((AssertionResult *)atStack_20);
      }
      else {
        testing::AssertionSuccess((testing *)param_1);
      }
    }
    else {
      testing::AssertionFailure(atStack_28);
      pAVar4 = testing::AssertionResult::operator<<((AssertionResult *)atStack_28,"Expected: ");
      pAVar4 = testing::AssertionResult::operator<<(pAVar4,asStack_50);
      pAVar4 = testing::AssertionResult::operator<<(pAVar4,"\n");
      pAVar4 = testing::AssertionResult::operator<<(pAVar4,"  Actual:\n");
      pAVar4 = testing::AssertionResult::operator<<(pAVar4,local_18);
      testing::AssertionResult::AssertionResult(param_1,pAVar4);
      testing::AssertionResult::~AssertionResult((AssertionResult *)atStack_28);
    }
  }
  else {
    pMVar2 = testing::Message::operator<<(aMStack_54,"Expected: ");
    pMVar2 = testing::Message::operator<<(pMVar2,asStack_50);
    pMVar2 = testing::Message::operator<<(pMVar2,"\n");
    pMVar2 = testing::Message::operator<<(pMVar2,"  Actual: ");
    local_34 = testing::TestPartResultArray::size(in_stack_00000000);
    pMVar2 = testing::Message::operator<<(pMVar2,&local_34);
    testing::Message::operator<<(pMVar2," failures");
    local_14 = 0;
    while (iVar1 = testing::TestPartResultArray::size(in_stack_00000000), local_14 < iVar1) {
      pMVar2 = testing::Message::operator<<(aMStack_54,"\n");
      pTVar3 = (TestPartResult *)
               testing::TestPartResultArray::GetTestPartResult(in_stack_00000000,local_14);
      testing::Message::operator<<(pMVar2,pTVar3);
      local_14 = local_14 + 1;
    }
    testing::AssertionFailure(atStack_30);
    pAVar4 = testing::AssertionResult::operator<<((AssertionResult *)atStack_30,aMStack_54);
    testing::AssertionResult::AssertionResult(param_1,pAVar4);
    testing::AssertionResult::~AssertionResult((AssertionResult *)atStack_30);
  }
  testing::Message::~Message(aMStack_54);
  std::__cxx11::string::~string(asStack_50);
  return param_1;
}
