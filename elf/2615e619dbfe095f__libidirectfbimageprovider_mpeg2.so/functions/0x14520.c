// 功能：实现 MPEG2_Dual_Prime_Arithmetic：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x5f0、0x5f4。
// 名称：MPEG2_Dual_Prime_Arithmetic
// 地址：0x14520
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Dual_Prime_Arithmetic(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x5f0) != 3) {
    if (0 < param_4) {
      param_4 = param_4 + 1;
    }
    if (0 < param_5) {
      param_5 = param_5 + 1;
    }
    *param_2 = *param_3 + (param_4 >> 1);
    iVar1 = param_3[1] + (param_5 >> 1);
    param_2[1] = iVar1;
    if (*(int *)(param_1 + 0x5f0) == 1) {
      iVar1 = iVar1 + -1;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    param_2[1] = iVar1;
    return;
  }
  if (*(int *)(param_1 + 0x5f4) != 0) {
    iVar1 = param_4;
    if (0 < param_4) {
      iVar1 = param_4 + 1;
    }
    iVar2 = param_5;
    if (0 < param_5) {
      iVar2 = param_5 + 1;
    }
    *param_2 = *param_3 + (iVar1 >> 1);
    param_2[1] = param_3[1] + (iVar2 >> 1) + -1;
    param_2[2] = *param_3 + (iVar1 + param_4 * 2 >> 1);
    param_2[3] = param_3[1] + (iVar2 + param_5 * 2 >> 1) + 1;
    return;
  }
  iVar1 = 3;
  if (param_5 < 1) {
    iVar1 = 0;
  }
  *param_2 = *param_3 + ((int)(param_4 * 3 + (uint)(0 < param_4)) >> 1);
  if (0 < param_5) {
    iVar1 = 1;
  }
  param_2[1] = param_3[1] + (param_5 * 3 + iVar1 >> 1) + -1;
  param_2[2] = *param_3 + ((int)(param_4 + (uint)(0 < param_4)) >> 1);
  param_2[3] = param_3[1] + (iVar1 + param_5 >> 1) + 1;
  return;
}
