// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000253b4、FUN_0002f0e0、FUN_0001e490、FUN_000254c4、FUN_0001e908，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef3c，根据条件分支处理。
// 名称：FUN_0001e93c
// 地址：0x1e93c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0001e93c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *local_24;

  iVar8 = DAT_0003ef3c * 0x18 + 0x20;
  uVar9 = iVar8 + DAT_0003e494 * 4 + 0x3fU & 0xffffffc0;
  uStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  local_24 = (undefined1 *)param_4;
  if (uVar9 < 0xe01) {
    iVar3 = FUN_000253b4(param_1,uVar9,1);
  }
  else {
    uVar4 = param_1;
    if (DAT_0003ef50 < uVar9) {
      if (DAT_0003ef00 < uVar9) {
        iVar3 = FUN_0002f0e0(param_1,uVar9,1);
        goto LAB_0001e9a6;
      }
      uVar4 = FUN_0001e490();
    }
    iVar3 = FUN_000254c4(uVar4,uVar9,1);
  }
LAB_0001e9a6:
  if (iVar3 == 0) {
    return 0;
  }
  FUN_0001e908(iVar3,param_1);
  iVar2 = DAT_0003ef48;
  iVar1 = DAT_0003ef3c;
  iVar7 = iVar3;
  for (iVar10 = 0; iVar10 != iVar1; iVar10 = iVar10 + 1) {
    *(undefined4 *)(iVar7 + 0x2c) = 1;
    *(int *)(iVar7 + 0x34) = iVar3 + iVar8;
    iVar8 = iVar8 + *(int *)(iVar2 + iVar10 * 4) * 4;
    iVar7 = iVar7 + 0x18;
  }
  puVar5 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if ((puVar5 != (undefined1 *)0x0) ||
     (puVar5 = (undefined1 *)FUN_0001f320(&DAT_0003e498,&uStack_30), puVar5 != (undefined1 *)0x0))
  goto LAB_0001ea44;
  puVar5 = (undefined1 *)FUN_0001f448(8);
  local_24 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    pcVar6 = "<jemalloc>: Error allocating TSD for tcache\n";
LAB_0001ea34:
    FUN_0001f598(pcVar6);
    FUN_0000d860();
  }
  else {
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
    iVar8 = FUN_0000e88c(DAT_0003ef54,puVar5);
    if (iVar8 != 0) {
      pcVar6 = "<jemalloc>: Error setting TSD for tcache\n";
      goto LAB_0001ea34;
    }
  }
  FUN_0001f37e(&DAT_0003e498,&uStack_30);
LAB_0001ea44:
  *(int *)(puVar5 + 4) = iVar3;
  *puVar5 = 1;
  return iVar3;
}
