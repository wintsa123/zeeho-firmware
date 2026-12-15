// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008ceea、LAB_0008ceac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ce4c
// 地址：0x8ce4c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008ce4c(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;

  iVar5 = *(int *)(param_1 + 0x9c);
  if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(iVar5 + 0x1d4) != -2)) goto LAB_0008ceea;
  lVar9 = (**(code **)(**(int **)(iVar5 + 4) + 0xc))();
  iVar5 = *(int *)(param_1 + 0x9c);
  uVar6 = *(uint *)(iVar5 + 0xa0);
  iVar7 = *(int *)(iVar5 + 0xa4);
  if (*(int *)(iVar5 + 0x1cc) == 4) {
    if (iVar7 < (int)(uint)(uVar6 == 0)) goto LAB_0008ceea;
    uVar1 = 0;
    iVar2 = 0;
    do {
      if (*(char *)(*(int *)(param_1 + 0x44) + (uVar1 + (int)lVar9) * 4) != ' ') goto LAB_0008ceac;
      bVar8 = 0xfffffffe < uVar1;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + (uint)bVar8;
    } while (iVar2 != iVar7 || uVar1 != uVar6);
  }
  else {
    if (iVar7 < (int)(uint)(uVar6 == 0)) goto LAB_0008ceea;
    iVar2 = 0;
    uVar1 = 0;
    pcVar4 = (char *)(*(int *)(param_1 + 0x44) + (int)lVar9 + -1);
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 != ' ') goto LAB_0008ceac;
      bVar8 = 0xfffffffe < uVar1;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + (uint)bVar8;
    } while (iVar2 != iVar7 || uVar1 != uVar6);
  }
LAB_0008ceb6:
  lVar9 = lVar9 + CONCAT44(iVar7,uVar6);
  pcVar3 = *(code **)(**(int **)(iVar5 + 4) + 8);
  (*pcVar3)(*(int **)(iVar5 + 4),pcVar3,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),0);
  iVar5 = *(int *)(param_1 + 0x9c);
  uVar1 = *(uint *)(iVar5 + 0xa0);
  *(uint *)(iVar5 + 0xa0) = uVar1 - uVar6;
  *(uint *)(iVar5 + 0xa4) = (*(int *)(iVar5 + 0xa4) - iVar7) - (uint)(uVar1 < uVar6);
LAB_0008ceea:
  while( true ) {
    uVar6 = (**(code **)(iVar5 + 0x1b8))(param_1);
    if ((uVar6 == 0xffffffff) || (uVar6 != 0x20 && (uVar6 & 0xfffffffb) != 9)) break;
    iVar5 = *(int *)(param_1 + 0x9c);
  }
  *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar6;
  return;
LAB_0008ceac:
  if (uVar1 == 0 && iVar2 == 0) goto LAB_0008ceea;
  uVar6 = uVar1;
  iVar7 = iVar2;
  goto LAB_0008ceb6;
}
