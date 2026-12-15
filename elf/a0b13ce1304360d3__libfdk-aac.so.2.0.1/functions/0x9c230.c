// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、SBORROW4，操作全局量 DAT_000e59d0、DAT_000e59e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c230
// 地址：0x9c230
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c230(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;

  if (param_2 == 1) {
    pbVar7 = &DAT_000e59d0;
  }
  else if (param_2 == 2) {
    pbVar7 = &DAT_000e59e0;
  }
  else {
    if (param_2 != 0) {
      return 0xffffffff;
    }
    pbVar7 = &DAT_000e59f0;
  }
  *(byte **)(param_1 + 0xa4) = pbVar7;
  if (param_5 != 0) {
    bVar1 = pbVar7[7];
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(uint *)(param_1 + 0x80) = bVar1 - 1;
  }
  *(uint *)(param_1 + 0x88) = param_3;
  *(int *)(param_1 + 0x8c) = param_4;
  *(undefined1 *)(param_1 + 0x90) = 0;
  uVar3 = (uint)*pbVar7;
  if (*(uint *)(param_1 + 0x9c) <
      (uint)((int)(short)(ushort)pbVar7[7] * (int)(short)(ushort)*pbVar7 * 8)) {
    return 0xfffffffe;
  }
  uVar2 = *(uint *)(param_1 + 0xa0);
  if (uVar2 == 0) {
    iVar8 = *(int *)(param_1 + 0x94);
    if (uVar3 == 0) {
      return 0;
    }
LAB_0009c2b8:
    iVar6 = 0;
    piVar5 = (int *)(param_1 + -4);
    do {
      piVar5[1] = iVar8;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + (uint)pbVar7[7] * 4;
      piVar5[4] = iVar8;
      uVar4 = (uint)*pbVar7;
      iVar8 = iVar8 + (uint)pbVar7[7] * 4;
      piVar5 = piVar5 + 1;
    } while (iVar6 < (int)uVar4);
    if (uVar2 == 0) goto LAB_0009c310;
    uVar10 = (uint)pbVar7[8];
  }
  else {
    uVar10 = (uint)pbVar7[8];
    if (uVar2 < uVar10 * (param_4 + uVar3 * -2 + param_3) * 4) {
      return 0xfffffffd;
    }
    iVar8 = *(int *)(param_1 + 0x94);
    uVar4 = 0;
    if (uVar3 != 0) goto LAB_0009c2b8;
  }
  iVar8 = *(int *)(param_1 + 0x98);
  if (uVar10 != 0) {
    iVar6 = 0;
    piVar5 = (int *)(param_1 + 0x14);
    do {
      piVar5[1] = iVar8;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + (param_3 - *pbVar7) * 4;
      piVar5[0xe] = iVar8;
      uVar4 = (uint)*pbVar7;
      iVar8 = iVar8 + (param_4 - uVar4) * 4;
      piVar5 = piVar5 + 1;
    } while (iVar6 < (int)(uint)pbVar7[8]);
  }
LAB_0009c310:
  if (param_5 != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      iVar8 = 0;
      puVar9 = (undefined4 *)(param_1 + -4);
      do {
        iVar8 = iVar8 + 1;
        FUN_000a8b30(puVar9[1],(uint)pbVar7[7] << 2);
        FUN_000a8b30(puVar9[4],(uint)pbVar7[7] << 2);
        uVar3 = (uint)*pbVar7;
        puVar9 = puVar9 + 1;
      } while (iVar8 < (int)uVar3);
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    bVar11 = uVar2 != 0;
    iVar8 = 0;
    if (bVar11) {
      iVar8 = param_3 - uVar3;
    }
    if (((bVar11 && param_3 != uVar3) && iVar8 < 0 == (bVar11 && SBORROW4(param_3,uVar3))) &&
       (pbVar7[8] != 0)) {
      iVar8 = 0;
      puVar9 = (undefined4 *)(param_1 + 0x14);
      while( true ) {
        iVar8 = iVar8 + 1;
        FUN_000a8b30(puVar9[1],(param_3 - uVar3) * 4);
        FUN_000a8b30(puVar9[0xe],(param_4 - (uint)*pbVar7) * 4);
        if ((int)(uint)pbVar7[8] <= iVar8) break;
        uVar3 = (uint)*pbVar7;
        puVar9 = puVar9 + 1;
      }
    }
  }
  return 0;
}
