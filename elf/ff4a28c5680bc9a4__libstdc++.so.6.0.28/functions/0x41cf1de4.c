// 功能：实现 _M_months_abbreviated：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_months_abbreviated
// 地址：0x41cf1de4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::_M_months_abbreviated(char const**) const */

void __thiscall
std::__timepunct<char>::_M_months_abbreviated(__timepunct<char> *this,char **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(char **)(iVar1 + 0x94);
  param_1[1] = *(char **)(iVar1 + 0x98);
  param_1[2] = *(char **)(iVar1 + 0x9c);
  param_1[3] = *(char **)(iVar1 + 0xa0);
  param_1[4] = *(char **)(iVar1 + 0xa4);
  param_1[5] = *(char **)(iVar1 + 0xa8);
  param_1[6] = *(char **)(iVar1 + 0xac);
  param_1[7] = *(char **)(iVar1 + 0xb0);
  param_1[8] = *(char **)(iVar1 + 0xb4);
  param_1[9] = *(char **)(iVar1 + 0xb8);
  param_1[10] = *(char **)(iVar1 + 0xbc);
  param_1[0xb] = *(char **)(iVar1 + 0xc0);
  return;
}
