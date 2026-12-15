// 功能：析构 messages_byname 对象。
// 名称：~messages_byname
// 地址：0x23d3dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::messages_byname<char>::~messages_byname() */

messages_byname<char> * __thiscall
std::messages_byname<char>::~messages_byname(messages_byname<char> *this)

{
  *(undefined ***)this = &PTR__messages_byname_00326504;
  messages<char>::~messages((messages<char> *)this);
  operator_delete(this);
  return this;
}
