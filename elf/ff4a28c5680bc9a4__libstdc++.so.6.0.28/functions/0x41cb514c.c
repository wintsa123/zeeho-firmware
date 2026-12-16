// 功能：将调用转交给 __duplocale。
// 名称：_S_clone_c_locale
// 地址：0x41cb514c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::facet::_S_clone_c_locale(__locale_struct*&) */

void std::locale::facet::_S_clone_c_locale(__locale_struct **param_1)

{
  __duplocale(*param_1);
  return;
}
