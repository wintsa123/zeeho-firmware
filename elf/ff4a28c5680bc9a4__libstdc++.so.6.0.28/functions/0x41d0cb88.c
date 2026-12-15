// 功能：实现 _M_months：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_months
// 地址：0x41d0cb88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::_M_months(wchar_t const**) const */

void __thiscall std::__timepunct<wchar_t>::_M_months(__timepunct<wchar_t> *this,wchar_t **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(wchar_t **)(iVar1 + 100);
  param_1[1] = *(wchar_t **)(iVar1 + 0x68);
  param_1[2] = *(wchar_t **)(iVar1 + 0x6c);
  param_1[3] = *(wchar_t **)(iVar1 + 0x70);
  param_1[4] = *(wchar_t **)(iVar1 + 0x74);
  param_1[5] = *(wchar_t **)(iVar1 + 0x78);
  param_1[6] = *(wchar_t **)(iVar1 + 0x7c);
  param_1[7] = *(wchar_t **)(iVar1 + 0x80);
  param_1[8] = *(wchar_t **)(iVar1 + 0x84);
  param_1[9] = *(wchar_t **)(iVar1 + 0x88);
  param_1[10] = *(wchar_t **)(iVar1 + 0x8c);
  param_1[0xb] = *(wchar_t **)(iVar1 + 0x90);
  return;
}
