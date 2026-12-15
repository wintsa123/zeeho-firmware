// 功能：析构 ctype 对象。
// 名称：~ctype
// 地址：0x2530f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::~ctype() */

ctype<wchar_t> * __thiscall std::ctype<wchar_t>::~ctype(ctype<wchar_t> *this)

{
  ~ctype(this);
  operator_delete(this);
  return this;
}
