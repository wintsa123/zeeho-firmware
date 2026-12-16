// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf04、FUN_00043ac0、FUN_0002cee4、FUN_0002cf2c、FUN_0002cf54，操作全局量 LAB_00043b94，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043b58
// 地址：0x43b58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043b58(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;

  iVar1 = FUN_0002cf04(0);
  *param_1 = iVar1;
  if (iVar1 == 0) {
LAB_00043b94:
    FUN_00043ac0(param_1,0);
    return 0x3120;
  }
  if (0 < param_2) {
    piVar6 = (int *)(iVar1 + 0xe94);
    iVar2 = 0;
    do {
      iVar5 = iVar2 + 1;
      iVar2 = FUN_0002cee4(iVar2);
      piVar6 = piVar6 + 1;
      *piVar6 = iVar2;
      if (iVar2 == 0) goto LAB_00043b94;
      iVar2 = iVar5;
    } while (param_2 != iVar5);
  }
  if (0 < param_3) {
    puVar7 = (undefined4 *)(iVar1 + 0xeb4);
    iVar2 = 0;
    do {
      puVar3 = (undefined4 *)FUN_0002cf2c(iVar2);
      puVar7 = puVar7 + 1;
      *puVar7 = puVar3;
      iVar5 = iVar2 + 1;
      if (puVar3 == (undefined4 *)0x0) goto LAB_00043b94;
      uVar4 = FUN_0002cf54(iVar2);
      piVar6 = (int *)*puVar7;
      *puVar3 = uVar4;
      if (*piVar6 == 0) goto LAB_00043b94;
      iVar2 = iVar5;
    } while (param_3 != iVar5);
  }
  uVar4 = FUN_0002cf7c(0,param_4);
  *(undefined4 *)(iVar1 + 0xed8) = uVar4;
  return 0;
}
