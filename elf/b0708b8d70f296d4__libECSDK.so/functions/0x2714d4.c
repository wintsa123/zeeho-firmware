// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x2714d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::messages<wchar_t>::~messages() */

messages<wchar_t> * __thiscall std::messages<wchar_t>::~messages(messages<wchar_t> *this)

{
  ~messages(this);
  operator_delete(this);
  return this;
}
