// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x41cb609c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char32_t, char8_t, __mbstate_t>::~codecvt() */

codecvt<char32_t,char8_t,__mbstate_t> * __thiscall
std::codecvt<char32_t,char8_t,__mbstate_t>::~codecvt(codecvt<char32_t,char8_t,__mbstate_t> *this)

{
  *(undefined **)this = &DAT_41d63f7c;
  locale::facet::~facet((facet *)this);
  return this;
}
