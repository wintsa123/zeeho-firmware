// 功能：析构 ctype 对象。
// 名称：~ctype
// 地址：0x41cb8364
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::~ctype() */

ctype<wchar_t> * __thiscall std::ctype<wchar_t>::~ctype(ctype<wchar_t> *this)

{
  *(undefined ***)this = &PTR__ctype_41d643b0;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  *(undefined **)this = &DAT_41d66a74;
  locale::facet::~facet((facet *)this);
  return this;
}
