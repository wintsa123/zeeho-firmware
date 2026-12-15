// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x41d0b70c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages<wchar_t>::~messages() */

messages<wchar_t> * __thiscall std::messages<wchar_t>::~messages(messages<wchar_t> *this)

{
  ~messages(this);
  operator_delete(this);
  return this;
}
