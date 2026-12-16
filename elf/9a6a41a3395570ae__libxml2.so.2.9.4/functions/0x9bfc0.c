// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009bfc0
// 地址：0x9bfc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bfc0(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (param_2 == param_3) {
    return 0;
  }
  iVar4 = param_4;
  if ((((*param_2 != 1) && (-1 < param_2[0xc] << 9)) &&
      (iVar1 = FUN_0009bf60(param_2,param_1,param_3,param_2[0xc],param_4), iVar1 == -1)) ||
     (((*param_3 != 1 && (-1 < param_3[0xc] << 9)) &&
      (iVar1 = FUN_0009bf60(param_3,param_1), iVar1 == -1)))) {
    return 0xffffffff;
  }
  if (param_4 << 0x1f < 0) {
    return 0xbd7;
  }
  piVar2 = (int *)param_2[0x10];
  if (piVar2 != (int *)0x0) {
    if (piVar2[0xc] << 0x15 < 0) {
      return 0xbd7;
    }
    if (piVar2 == param_3) {
      return 0;
    }
  }
  if ((((*piVar2 != 1) || (piVar2[0x16] != 0x2d)) &&
      (iVar1 = FUN_0009bfc0(param_1,piVar2,param_3,param_4), iVar1 == 0)) ||
     (((*param_3 == 1 && (param_3[0x16] == 0x2e)) && ((param_2[0xc] & 0xc0U) != 0)))) {
    return 0;
  }
  if (param_3[0xc] << 0x18 < 0) {
    for (piVar2 = (int *)param_3[0x17]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar3 = (int *)piVar2[1];
      if ((*piVar3 != 1) && (-1 < piVar3[0xc] << 9)) {
        iVar1 = FUN_0009bf60(piVar3,param_1,piVar3,piVar3[0xc] << 9,iVar4);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
        piVar3 = (int *)piVar2[1];
      }
      iVar1 = FUN_0009bfc0(param_1,param_2,piVar3,param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 0xbd8;
}
