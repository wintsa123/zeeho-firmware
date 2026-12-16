// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3df24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41f3df48
// 地址：0x41f3df48
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3df48(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  iVar7 = *param_1;
  *param_3 = iVar7;
  iVar5 = (*param_2 + param_4) - iVar7;
  if (iVar5 < 1) {
    FUN_41f3df24(param_1,param_3,param_4);
    return;
  }
  uVar4 = 0;
  piVar8 = param_3 + param_4 + 3;
  piVar1 = param_1 + param_4 + 2;
  param_2 = param_2 + iVar5 + 2;
  iVar6 = param_4;
  do {
    piVar1 = piVar1 + -1;
    iVar6 = iVar6 + -1;
    param_2 = param_2 + -1;
    iVar2 = *piVar1 + *param_2 + uVar4;
    iVar3 = iVar2;
    if (0xffffff < iVar2) {
      iVar3 = iVar2 + -0x1000000;
    }
    piVar8 = piVar8 + -1;
    *piVar8 = iVar3;
    uVar4 = (uint)(0xffffff < iVar2);
  } while (iVar6 != param_4 - iVar5);
  iVar6 = param_4 - iVar5;
  iVar5 = (param_4 + 1) - iVar5;
  if (0 < iVar6) {
    iVar3 = iVar5 + -1;
    param_1 = param_1 + iVar6 + 2;
    piVar1 = param_3 + iVar5 + 2;
    iVar6 = iVar3 - iVar6;
    do {
      param_1 = param_1 + -1;
      iVar3 = iVar3 + -1;
      iVar2 = *param_1 + uVar4;
      iVar5 = iVar2;
      if (0xffffff < iVar2) {
        iVar5 = iVar2 + -0x1000000;
      }
      piVar1 = piVar1 + -1;
      *piVar1 = iVar5;
      uVar4 = (uint)(0xffffff < iVar2);
    } while (iVar3 != iVar6);
  }
  if (uVar4 == 0) {
    if (0 < param_4) {
      iVar5 = 1;
      piVar1 = param_3 + 2;
      do {
        iVar5 = iVar5 + 1;
        *piVar1 = piVar1[1];
        piVar1 = piVar1 + 1;
      } while (iVar5 != param_4 + 1);
      return;
    }
  }
  else {
    *param_3 = iVar7 + 1;
    param_3[2] = 1;
  }
  return;
}
