// 功能：构造 collate 对象。
// 名称：collate
// 地址：0x41ce2d44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::collate(__locale_struct*, unsigned int) */

collate<wchar_t> * __thiscall
std::__cxx11::collate<wchar_t>::collate
          (collate<wchar_t> *this,__locale_struct *param_1,uint param_2)

{
  undefined4 uVar1;
  __locale_struct *local_14 [2];

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__collate_41d65508;
  local_14[0] = param_1;
  uVar1 = locale::facet::_S_clone_c_locale(local_14);
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
