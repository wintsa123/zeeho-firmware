// 功能：实现 _M_months：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_months
// 地址：0x41cf1da4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::_M_months(char const**) const */

void __thiscall std::__timepunct<char>::_M_months(__timepunct<char> *this,char **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(char **)(iVar1 + 100);
  param_1[1] = *(char **)(iVar1 + 0x68);
  param_1[2] = *(char **)(iVar1 + 0x6c);
  param_1[3] = *(char **)(iVar1 + 0x70);
  param_1[4] = *(char **)(iVar1 + 0x74);
  param_1[5] = *(char **)(iVar1 + 0x78);
  param_1[6] = *(char **)(iVar1 + 0x7c);
  param_1[7] = *(char **)(iVar1 + 0x80);
  param_1[8] = *(char **)(iVar1 + 0x84);
  param_1[9] = *(char **)(iVar1 + 0x88);
  param_1[10] = *(char **)(iVar1 + 0x8c);
  param_1[0xb] = *(char **)(iVar1 + 0x90);
  return;
}
