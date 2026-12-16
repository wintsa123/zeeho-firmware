// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b7ec、FUN_00097622、FUN_000976be、FUN_0008b934、FUN_00097610，使用字符串 "[%u] %u %s "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004b804
// 地址：0x4b804
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004b804(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  int *piVar12;
  int *piVar13;

  FUN_0004b7ec();
  piVar1 = DAT_000d9a80;
  uVar9 = 0;
  piVar13 = (int *)DAT_000d9a80[0xe];
  piVar12 = DAT_000d9a80 + 0xe;
  while (piVar10 = piVar13, piVar10 != (int *)0x0) {
    piVar13 = (int *)*piVar10;
    piVar12 = piVar10;
    if (uVar9 < (uint)piVar10[4]) {
      uVar9 = piVar10[4];
    }
  }
  *(uint *)(param_1 + 0x10) = uVar9 + 1;
  puVar2 = (undefined4 *)FUN_00097622(param_1,0x2c);
  *piVar12 = (int)puVar2;
  *puVar2 = 0;
  iVar3 = FUN_000976be(*(int *)(param_1 + 4) * 0x24);
  iVar7 = *(int *)(param_1 + 4);
  puVar2[7] = iVar3;
  for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
    *(undefined4 *)(iVar3 + iVar8 * 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar8 * 0x24)
    ;
  }
  puVar11 = *(undefined1 **)(param_1 + 0x18);
  if (puVar11 == (undefined1 *)0x0) {
    piVar13 = *(int **)(*(int *)(param_1 + 0x1c) + 0x1c);
    iVar8 = 0;
    if (piVar13 == (int *)0x0) {
      puVar11 = (undefined1 *)FUN_000976be(1);
      *(undefined1 **)(param_1 + 0x18) = puVar11;
    }
    else {
      do {
        iVar3 = FUN_0008b934(*piVar13);
        piVar13 = piVar13 + 1;
        iVar8 = iVar8 + 1 + iVar3;
      } while (*piVar13 != 0);
      puVar11 = (undefined1 *)FUN_00097610(iVar8);
      *(undefined1 **)(param_1 + 0x18) = puVar11;
      piVar13 = *(int **)(*(int *)(param_1 + 0x1c) + 0x1c);
      puVar6 = puVar11;
      do {
        puVar5 = (undefined1 *)FUN_0008eacc(puVar6,*piVar13);
        puVar6 = puVar5 + 1;
        *puVar5 = 0x20;
        piVar13 = piVar13 + 1;
      } while (*piVar13 != 0);
      *puVar5 = 0;
    }
  }
  uVar4 = FUN_00097514(puVar11);
  iVar8 = *piVar1;
  puVar2[6] = uVar4;
  if (iVar8 != 0) {
    FUN_0008a950("[%u] %u %s\n",puVar2[4],*(undefined4 *)puVar2[7],uVar4);
  }
  piVar1[0xc] = puVar2[4];
  return;
}
