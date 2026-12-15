// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_000ae2c8，操作全局量 UNK_000f4240、LAB_000ae38c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ae34c
// 地址：0xae34c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ae34c(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;

  if (((param_1 == 0) || (piVar3 = *(int **)(param_1 + 0x40), piVar3 == (int *)0x0)) ||
     (iVar6 = *piVar3, iVar6 < 1)) {
    return;
  }
  pbVar2 = &UNK_000f4240;
  piVar7 = (int *)(piVar3[2] + -4);
  iVar4 = -1;
  iVar1 = 0;
  do {
    while( true ) {
      piVar7 = piVar7 + 1;
      iVar5 = *piVar7;
      if (iVar5 != 0) break;
LAB_000ae38c:
      iVar1 = iVar1 + 1;
      if (iVar6 == iVar1) goto LAB_000ae3d8;
    }
    if (*(int *)(iVar5 + 4) != 0) {
      if (iVar4 == -1 || 100000 < (int)pbVar2) {
        pbVar2 = &__DT_SYMTAB[0x23c].st_info;
        iVar4 = iVar1;
      }
      goto LAB_000ae38c;
    }
    if (iVar4 == -1 || (int)*(byte **)(iVar5 + 0x10) < (int)pbVar2) {
      pbVar2 = *(byte **)(iVar5 + 0x10);
      iVar4 = iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar6 != iVar1);
LAB_000ae3d8:
  bVar8 = SBORROW4(iVar4,-1);
  iVar1 = iVar4 + 1;
  if (iVar4 != -1) {
    bVar8 = SBORROW4(iVar6,iVar4);
    iVar1 = iVar6 - iVar4;
  }
  if ((iVar4 != -1 && iVar6 != iVar4) && iVar1 < 0 == bVar8) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar3[2] + iVar4 * 4);
    FUN_000ae2c8(param_1,1);
    return;
  }
  return;
}
