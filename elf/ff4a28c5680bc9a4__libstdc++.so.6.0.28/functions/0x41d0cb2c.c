// 功能：实现 _M_date_time_formats：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_date_time_formats
// 地址：0x41d0cb2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::_M_date_time_formats(wchar_t const**) const */

void __thiscall
std::__timepunct<wchar_t>::_M_date_time_formats(__timepunct<wchar_t> *this,wchar_t **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(wchar_t **)(iVar1 + 0x18);
  param_1[1] = *(wchar_t **)(iVar1 + 0x1c);
  return;
}
