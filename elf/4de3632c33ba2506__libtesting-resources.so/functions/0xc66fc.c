// 功能：把 std::wstring 经临时 Message 格式化后附加到 AssertionResult 的消息中。
// 名称：operator<<
// 地址：0xc66fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult&
   testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&) */

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,wstring *param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  AppendMessage((Message *)this);
  Message::~Message(aMStack_c);
  return this;
}
