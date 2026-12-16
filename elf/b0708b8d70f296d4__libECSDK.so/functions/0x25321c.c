// 功能：构造 ctype 对象。
// 名称：ctype
// 地址：0x25321c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::ctype(unsigned int) */

ctype<wchar_t> * __thiscall std::ctype<wchar_t>::ctype(ctype<wchar_t> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__ctype_00326b4c;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  this[0xc] = (ctype<wchar_t>)0x0;
  _M_initialize_ctype();
  return this;
}
