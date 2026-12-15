// 功能：析构 collate 对象。
// 名称：~collate
// 地址：0x41cf080c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::collate<char>::~collate() */

collate<char> * __thiscall std::collate<char>::~collate(collate<char> *this)

{
  *(undefined ***)this = &PTR__collate_41d65fd8;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
