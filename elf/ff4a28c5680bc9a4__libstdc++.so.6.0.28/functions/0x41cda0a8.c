// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x41cda0a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::~messages() */

messages<wchar_t> * __thiscall std::__cxx11::messages<wchar_t>::~messages(messages<wchar_t> *this)

{
  ~messages(this);
  operator_delete(this);
  return this;
}
