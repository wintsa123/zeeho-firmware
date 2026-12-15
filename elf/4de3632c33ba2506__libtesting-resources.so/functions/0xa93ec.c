// 功能：GetBoolAssertionFailureMessage：由断言结果与表达式/实际值构造布尔断言失败描述文本。
// 名称：GetBoolAssertionFailureMessage[abi:cxx11]
// 地址：0xa93ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetBoolAssertionFailureMessage[abi:cxx11](testing::AssertionResult const&,
   char const*, char const*, char const*) */

internal * __thiscall
testing::internal::GetBoolAssertionFailureMessage_abi_cxx11_
          (internal *this,AssertionResult *param_1,char *param_2,char *param_3,char *param_4)

{
  Message *pMVar1;
  char *local_20;
  char *local_1c;
  AssertionResult *local_18;
  internal *local_14;
  Message aMStack_10 [4];
  char *local_c;

  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_14 = this;
  local_c = (char *)AssertionResult::message(param_1);
  Message::Message(aMStack_10);
  pMVar1 = Message::operator<<(aMStack_10,"Value of: ");
  pMVar1 = Message::operator<<(pMVar1,&local_1c);
  pMVar1 = Message::operator<<(pMVar1,"\n  Actual: ");
  Message::operator<<(pMVar1,&local_20);
  if (*local_c != '\0') {
    pMVar1 = Message::operator<<(aMStack_10," (");
    pMVar1 = Message::operator<<(pMVar1,&local_c);
    Message::operator<<(pMVar1,")");
  }
  pMVar1 = Message::operator<<(aMStack_10,"\nExpected: ");
  Message::operator<<(pMVar1,&param_4);
  Message::GetString_abi_cxx11_();
  Message::~Message(aMStack_10);
  return local_14;
}
