// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003126c、FUN_000342d6、FUN_00031220、FUN_00034480、FUN_00033e2c，操作全局量 LAB_000314b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031406
// 地址：0x31406
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00031406(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined1 param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;

  piVar1 = (int *)FUN_0003126c();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_000342d6(0x54);
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0x8f8);
    piVar1[1] = param_1 + 0x8f8;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    *(int **)(param_1 + 0x8f8) = piVar1;
  }
  FUN_00031220(piVar1);
  piVar1[2] = *param_2;
  *(short *)(piVar1 + 3) = (short)param_2[1];
  piVar2 = piVar1 + 4;
  piVar4 = param_3;
  do {
    piVar5 = piVar4 + 1;
    *piVar2 = *piVar4;
    piVar2 = piVar2 + 1;
    piVar4 = piVar5;
  } while (piVar5 != param_3 + 9);
  iVar3 = FUN_00034480(param_3,param_3[8]);
  piVar1[0x13] = iVar3;
  iVar3 = FUN_00033e2c(param_4);
  piVar1[0xd] = iVar3;
  if (iVar3 == 0) {
LAB_000314b0:
    FUN_000313e0(param_1,param_2,param_3);
    return 0xffffffff;
  }
  if ((param_5 != 0) && (*(int *)(param_5 + 4) != 0)) {
    iVar3 = FUN_00033e2c(param_5);
    piVar1[0xe] = iVar3;
    if ((iVar3 == 0) || (iVar3 = FUN_00033f96(piVar1 + 0x10), iVar3 != 0)) goto LAB_000314b0;
  }
  if ((param_6 != 0) && (*(int *)(param_6 + 4) != 0)) {
    iVar3 = FUN_00033e2c(param_6);
    piVar1[0xf] = iVar3;
    if (iVar3 == 0) goto LAB_000314b0;
  }
  piVar1[0x12] = param_7;
  *(undefined1 *)(piVar1 + 0x14) = param_8;
  return 0;
}
