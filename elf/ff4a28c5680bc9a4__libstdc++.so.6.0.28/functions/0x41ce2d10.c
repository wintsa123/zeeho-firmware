// 功能：构造 collate 对象。
// 名称：collate
// 地址：0x41ce2d10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::collate(unsigned int) */

collate<wchar_t> * __thiscall
std::__cxx11::collate<wchar_t>::collate(collate<wchar_t> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__collate_41d65508;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
