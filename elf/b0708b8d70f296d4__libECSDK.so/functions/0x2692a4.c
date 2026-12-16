// 功能：析构 __codecvt_utf8_base 对象。
// 名称：~__codecvt_utf8_base
// 地址：0x2692a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char32_t>::~__codecvt_utf8_base() */

__codecvt_utf8_base<char32_t> * __thiscall
std::__codecvt_utf8_base<char32_t>::~__codecvt_utf8_base(__codecvt_utf8_base<char32_t> *this)

{
  ~__codecvt_utf8_base(this);
  operator_delete(this);
  return this;
}
