// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c78、FUN_00018d00、FUN_000397b0，操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039b80
// 地址：0x39b80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00039b80(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;

  iVar1 = *param_5;
  pcVar5 = *(char **)(iVar1 + 0xc);
  cVar9 = *pcVar5;
  if (cVar9 == -99) {
    cVar9 = pcVar5[0x26];
  }
  if (cVar9 == -0x62) {
    iVar8 = **(int **)(pcVar5 + 0x14);
  }
  else {
    if (cVar9 != 'w') {
      return 1;
    }
    iVar8 = *(int *)**(undefined4 **)(pcVar5 + 0x14);
  }
  iVar11 = (uint)*(ushort *)(param_3 + 0x34) - param_4;
  if (iVar8 <= iVar11) {
    iVar11 = iVar8;
  }
  if (iVar11 < 2) {
    return 1;
  }
  iVar12 = 1;
  iVar8 = param_4;
  while( true ) {
    iVar8 = iVar8 + 1;
    puVar6 = *(undefined4 **)(*(int *)(iVar1 + 0x10) + 0x14);
    if (*(int *)(*(int *)(iVar1 + 0x10) + 4) << 0x14 < 0) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar5 = *(char **)(*(int *)(*(int *)(pcVar5 + 0x14) + 4) + iVar12 * 0x14);
    uVar13 = *(undefined4 *)(puVar6[1] + iVar12 * 0x14);
    if (*pcVar5 != -0x68) {
      return iVar12;
    }
    if (*(int *)(pcVar5 + 0x1c) != param_2) {
      return iVar12;
    }
    if (*(short *)(pcVar5 + 0x20) != *(short *)(*(int *)(param_3 + 4) + iVar8 * 2)) {
      return iVar12;
    }
    if (*(char *)(*(int *)(param_3 + 0x1c) + iVar8) != *(char *)(*(int *)(param_3 + 0x1c) + param_4)
       ) {
      return iVar12;
    }
    uVar2 = FUN_00018c78(pcVar5);
    uVar3 = FUN_00018d00(uVar13,uVar2);
    if (*(short *)(pcVar5 + 0x20) < 0) {
      uVar7 = 0x44;
    }
    else {
      uVar7 = (uint)*(byte *)(*(int *)(*(int *)(param_3 + 0xc) + 4) +
                              *(short *)(pcVar5 + 0x20) * 0x10 + 0xd);
    }
    if (uVar3 != uVar7) {
      return iVar12;
    }
    puVar6 = (undefined4 *)FUN_000397b0(param_1,pcVar5,uVar13);
    if (puVar6 == (undefined4 *)0x0) {
      return iVar12;
    }
    pbVar10 = (byte *)*puVar6;
    pbVar4 = *(byte **)(*(int *)(param_3 + 0x20) + iVar8 * 4);
    uVar3 = (uint)*pbVar10;
    if ((&DAT_000842d0)[*pbVar4] != (&DAT_000842d0)[uVar3]) break;
    while (uVar3 != 0) {
      pbVar10 = pbVar10 + 1;
      uVar3 = (uint)*pbVar10;
      pbVar4 = pbVar4 + 1;
      if ((&DAT_000842d0)[uVar3] != (&DAT_000842d0)[*pbVar4]) {
        return iVar12;
      }
    }
    iVar12 = iVar12 + 1;
    if (iVar11 == iVar12) {
      return iVar12;
    }
    iVar1 = *param_5;
    pcVar5 = *(char **)(iVar1 + 0xc);
  }
  return iVar12;
}
