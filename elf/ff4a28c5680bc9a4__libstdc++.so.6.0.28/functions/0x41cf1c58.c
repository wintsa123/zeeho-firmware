// 功能：构造 __timepunct 对象。
// 名称：__timepunct
// 地址：0x41cf1c58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::__timepunct(std::__timepunct_cache<char>*, unsigned int) */

__timepunct<char> * __thiscall
std::__timepunct<char>::__timepunct(__timepunct<char> *this,__timepunct_cache *param_1,uint param_2)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__timepunct_cache **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR____timepunct_41d660d4;
  uVar1 = locale::facet::_S_get_c_name();
  *(undefined4 *)(this + 0x10) = uVar1;
  _M_initialize_timepunct(this,(__locale_struct *)0x0);
  return this;
}
