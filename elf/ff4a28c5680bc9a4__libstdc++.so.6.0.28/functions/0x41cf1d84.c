// 功能：实现 _M_days_abbreviated：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_days_abbreviated
// 地址：0x41cf1d84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::_M_days_abbreviated(char const**) const */

void __thiscall std::__timepunct<char>::_M_days_abbreviated(__timepunct<char> *this,char **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(char **)(iVar1 + 0x48);
  param_1[1] = *(char **)(iVar1 + 0x4c);
  param_1[2] = *(char **)(iVar1 + 0x50);
  param_1[3] = *(char **)(iVar1 + 0x54);
  param_1[4] = *(char **)(iVar1 + 0x58);
  param_1[5] = *(char **)(iVar1 + 0x5c);
  param_1[6] = *(char **)(iVar1 + 0x60);
  return;
}
