// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x41ca7be8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::~codecvt() */

codecvt<wchar_t,char,__mbstate_t> * __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::~codecvt(codecvt<wchar_t,char,__mbstate_t> *this)

{
  *(undefined ***)this = &PTR__codecvt_41d639b0;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  *(undefined **)this = &DAT_41d66c0c;
  locale::facet::~facet((facet *)this);
  return this;
}
