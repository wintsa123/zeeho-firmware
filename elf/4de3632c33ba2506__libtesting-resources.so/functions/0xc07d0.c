// 功能：把 TestPartResult 格式化后附加到 AssertionResult 的失败消息中。
// 名称：operator<<
// 地址：0xc07d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult&
   testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE(testing::TestPartResult const&) */

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,TestPartResult *param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  AppendMessage((Message *)this);
  Message::~Message(aMStack_c);
  return this;
}
