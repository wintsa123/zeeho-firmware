// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf8c、FUN_00043ac0、FUN_0002cfd4、FUN_0002cfac，操作全局量 LAB_00043c54，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043bf4
// 地址：0x43bf4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043bf4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (0 < param_4) {
    iVar8 = 0;
    piVar4 = (int *)(param_1 + -4);
    iVar3 = 0;
    iVar9 = 0;
    do {
      iVar1 = FUN_0002cf8c(iVar9);
      piVar4 = piVar4 + 1;
      *piVar4 = iVar1;
      if (iVar1 == 0) {
LAB_00043c54:
        FUN_00043ac0(0,param_1);
        return 0x3120;
      }
      if (0 < param_3) {
        iVar7 = 0;
        iVar5 = param_3 + iVar8;
        iVar6 = iVar8;
        do {
          iVar8 = iVar6 + 1;
          uVar2 = FUN_0002cfd4(iVar6);
          iVar6 = iVar7 + 8;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(iVar1 + iVar6 * 4) = uVar2;
          iVar1 = *piVar4;
          if (*(int *)(iVar1 + iVar6 * 4) == 0) goto LAB_00043c54;
          iVar6 = iVar8;
        } while (iVar5 != iVar8);
      }
      if (0 < param_2) {
        iVar7 = 0;
        iVar5 = *piVar4;
        iVar6 = iVar3 + param_2;
        iVar1 = iVar3;
        do {
          iVar3 = iVar1 + 1;
          uVar2 = FUN_0002cfac(iVar1);
          *(undefined4 *)(iVar5 + iVar7 * 4) = uVar2;
          iVar5 = *piVar4;
          iVar1 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          if (*(int *)(iVar5 + iVar1) == 0) goto LAB_00043c54;
          iVar1 = iVar3;
        } while (iVar6 != iVar3);
      }
      iVar9 = iVar9 + 1;
    } while (param_4 != iVar9);
  }
  return 0;
}
