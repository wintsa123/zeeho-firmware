// 功能：AssertionResult::operator<<(char const* const&)：把 C 字符串指针（空指针打印 "(null)"）追加到断言消息。
// 名称：operator<<
// 地址：0x9ed00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult& testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE(char const* const&)
    */

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,char **param_1)

{
  Message aMStack_c [4];

  Message::Message(aMStack_c);
  Message::operator<<(aMStack_c,param_1);
  AppendMessage((Message *)this);
  Message::~Message(aMStack_c);
  return this;
}
