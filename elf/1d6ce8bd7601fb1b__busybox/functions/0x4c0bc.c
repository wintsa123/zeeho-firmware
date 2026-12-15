// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009515a、FUN_00095192、FUN_000986b4、FUN_00080764、FUN_00097564，操作全局量 DAT_000d9a80、LAB_0004c0da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c0bc
// 地址：0x4c0bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c0bc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = DAT_000d9a80;
  if (param_2 < 9) {
    param_2 = 9;
  }
  if (*DAT_000d9a80 == param_1) {
    iVar1 = FUN_0009515a(param_1,param_2);
    *piVar5 = iVar1;
LAB_0004c0da:
    uVar2 = 1;
  }
  else if (param_3 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    for (piVar5 = (int *)DAT_000d9a80[0x2a]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (param_1 == piVar5[2]) {
        uVar2 = FUN_0009515a(param_1,param_2);
        piVar5[2] = uVar2;
        goto LAB_0004c0da;
      }
    }
    iVar6 = *param_3;
    iVar1 = 0;
    if (iVar6 != 0) {
      iVar3 = iVar6;
      for (; iVar4 = *(int *)(iVar6 + iVar1 * 8), -1 < iVar4; iVar1 = iVar1 + 1) {
        if (param_1 == *(int *)(iVar3 + 4)) {
          iVar1 = FUN_00095192(param_1);
          *(int *)(iVar3 + 4) = iVar1;
          if (iVar1 < 0) goto LAB_0004c162;
          goto LAB_0004c132;
        }
        iVar3 = iVar3 + 8;
        if (param_1 == iVar4) goto LAB_0004c132;
      }
    }
    iVar3 = FUN_00095192(param_1);
    if ((iVar3 < 0) && (piVar5 = (int *)FUN_000986b4(), *piVar5 != 9)) {
LAB_0004c162:
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
    iVar1 = (iVar1 + 2) * 8;
    iVar6 = FUN_00097564(iVar6,iVar1);
    *(int *)(iVar6 + iVar1 + -0x10) = param_1;
    *(int *)(iVar6 + iVar1 + -0x10 + 4) = iVar3;
    *(undefined4 *)(iVar1 + iVar6 + -8) = 0xffffffff;
LAB_0004c132:
    *param_3 = iVar6;
    uVar2 = 0;
  }
  return uVar2;
}
