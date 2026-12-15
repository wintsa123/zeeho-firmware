// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x269140
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char, __mbstate_t>::~codecvt() */

codecvt<char16_t,char,__mbstate_t> * __thiscall
std::codecvt<char16_t,char,__mbstate_t>::~codecvt(codecvt<char16_t,char,__mbstate_t> *this)

{
  *(undefined **)this = &DAT_00327714;
  locale::facet::~facet((facet *)this);
  return this;
}
