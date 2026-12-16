// 功能：析构 __codecvt_utf8_base 对象。
// 名称：~__codecvt_utf8_base
// 地址：0x41cb6230
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<wchar_t>::~__codecvt_utf8_base() */

__codecvt_utf8_base<wchar_t> * __thiscall
std::__codecvt_utf8_base<wchar_t>::~__codecvt_utf8_base(__codecvt_utf8_base<wchar_t> *this)

{
  *(undefined ***)this = &PTR____codecvt_utf8_base_41d6411c;
  codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)this);
  return this;
}
