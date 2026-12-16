// 功能：析构 ctype 对象。
// 名称：~ctype
// 地址：0x41cb8330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::~ctype() */

ctype<char> * __thiscall std::ctype<char>::~ctype(ctype<char> *this)

{
  *(undefined ***)this = &PTR__ctype_41d64380;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  if ((this[0xc] != (ctype<char>)0x0) && (*(void **)(this + 0x18) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x18));
  }
  locale::facet::~facet((facet *)this);
  return this;
}
