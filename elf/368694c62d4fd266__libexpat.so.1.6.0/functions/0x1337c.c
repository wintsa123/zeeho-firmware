// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f48、FUN_00013094、FUN_00012a10，操作全局量 LAB_000133fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001337c
// 地址：0x1337c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001337c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int iVar11;

  iVar8 = *(int *)(param_1 + 0x164);
  iVar11 = iVar8 + 0x50;
  puVar1 = *(undefined1 **)(iVar8 + 0x5c);
  uVar5 = param_4;
  if (puVar1 == *(undefined1 **)(iVar8 + 0x58)) {
    iVar3 = FUN_00012f48(iVar11);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar1 = *(undefined1 **)(iVar8 + 0x5c);
  }
  *(undefined1 **)(iVar8 + 0x5c) = puVar1 + 1;
  *puVar1 = 0;
  puVar1 = (undefined1 *)FUN_00013094(iVar11,param_2,param_3,param_4,uVar5);
  if (puVar1 == (undefined1 *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar10 = puVar1 + 1;
  puVar2 = (undefined4 *)FUN_00012a10(param_1,iVar8 + 0x28,pcVar10,0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((char *)*puVar2 != pcVar10) {
    *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(iVar8 + 0x60);
    return puVar2;
  }
  puVar6 = *(undefined1 **)(iVar8 + 0x5c);
  *(undefined1 **)(iVar8 + 0x60) = puVar6;
  if (*(char *)(param_1 + 0xec) == '\0') {
    return puVar2;
  }
  cVar7 = puVar1[1];
  if (cVar7 == 'x') {
    if ((((puVar1[2] == 'm') && (puVar1[3] == 'l')) && (puVar1[4] == 'n')) && (puVar1[5] == 's')) {
      if (puVar1[6] == '\0') {
        puVar2[1] = iVar8 + 0x98;
      }
      else {
        if (puVar1[6] != ':') goto LAB_000133fe;
        uVar5 = FUN_00012a10(param_1,iVar8 + 0x3c,puVar1 + 7,8);
        puVar2[1] = uVar5;
      }
      *(undefined1 *)((int)puVar2 + 9) = 1;
      return puVar2;
    }
  }
  else if (cVar7 == '\0') {
    return puVar2;
  }
LAB_000133fe:
  while (cVar7 != ':') {
    pcVar10 = pcVar10 + 1;
    cVar7 = *pcVar10;
    if (cVar7 == '\0') {
      return puVar2;
    }
  }
  if (0 < (int)(pcVar10 + ~(uint)puVar1)) {
    puVar9 = puVar1 + (int)(pcVar10 + ~(uint)puVar1);
    do {
      if (puVar6 == *(undefined1 **)(iVar8 + 0x58)) {
        iVar3 = FUN_00012f48(iVar11);
        if (iVar3 == 0) {
          return (undefined4 *)0x0;
        }
        puVar6 = *(undefined1 **)(iVar8 + 0x5c);
      }
      *(undefined1 **)(iVar8 + 0x5c) = puVar6 + 1;
      puVar1 = puVar1 + 1;
      *puVar6 = *puVar1;
      puVar6 = *(undefined1 **)(iVar8 + 0x5c);
    } while (puVar9 != puVar1);
  }
  if (*(undefined1 **)(iVar8 + 0x58) == puVar6) {
    iVar11 = FUN_00012f48(iVar11);
    if (iVar11 == 0) {
      return (undefined4 *)0x0;
    }
    puVar6 = *(undefined1 **)(iVar8 + 0x5c);
  }
  *(undefined1 **)(iVar8 + 0x5c) = puVar6 + 1;
  *puVar6 = 0;
  piVar4 = (int *)FUN_00012a10(param_1,iVar8 + 0x3c,*(undefined4 *)(iVar8 + 0x60),8);
  iVar3 = *(int *)(iVar8 + 0x60);
  iVar11 = *piVar4;
  puVar2[1] = piVar4;
  if (iVar11 == iVar3) {
    *(undefined4 *)(iVar8 + 0x60) = *(undefined4 *)(iVar8 + 0x5c);
    return puVar2;
  }
  *(int *)(iVar8 + 0x5c) = iVar3;
  return puVar2;
}
