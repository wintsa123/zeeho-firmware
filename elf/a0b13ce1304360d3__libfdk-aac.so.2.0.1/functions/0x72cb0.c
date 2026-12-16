// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006e524、FUN_0007232c，操作全局量 DAT_000be89e、UNK_000be8a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072cb0
// 地址：0x72cb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00072cb0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11,
                int param_12)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_40 [5];
  uint local_2c;

  if ((param_10 == 0 || param_1 == (int *)0x0) || (param_9 == 0 || param_8 == 0)) {
    return 0x80;
  }
  if (*param_1 == 0) {
    iVar3 = 0;
    iVar6 = 0;
  }
  else {
    if (*param_1 != 8) {
      return 0x800002;
    }
    iVar6 = 2;
    iVar3 = 1;
  }
  if (((param_3 != iVar6) || ((int)(uint)*(byte *)((int)param_1 + 0x51) < param_3)) ||
     ((int)(uint)*(byte *)((int)param_1 + 0x52) < param_6)) {
    return 0x800002;
  }
  iVar3 = iVar3 * 0x10;
  if ((&DAT_000be89e)[iVar3] != '\0') {
    uVar5 = (uint)(byte)(&UNK_000be8a0)[iVar3];
    uVar10 = (uint)(byte)(&UNK_000be8a2)[iVar3];
    uVar9 = (uint)(byte)(&UNK_000be8a1)[iVar3];
    uVar2 = (uint)(byte)(&UNK_000be8a3)[iVar3];
    uVar11 = (uint)(byte)(&UNK_000be8a5)[iVar3];
    iVar6 = 0;
    local_40[0] = uVar5;
    local_40[1] = uVar9;
    local_40[2] = uVar10;
    local_40[3] = uVar2;
    local_2c = uVar11;
    if ((&UNK_000be8a4)[iVar3] == '\x01') goto LAB_00072e04;
    while (iVar6 == 0) {
      iVar6 = 1;
      if (uVar11 == 1) {
LAB_00072e04:
        FUN_0006e524(param_4,param_5,param_7,*(undefined4 *)(param_8 + local_40[iVar6] * 4),
                     *(undefined4 *)(param_9 + local_40[iVar6 + 2] * 4),param_6,0);
      }
    }
    bVar1 = (&UNK_000be89f)[iVar3];
    iVar3 = (short)(ushort)bVar1 * 0x2e + param_2 * 0x17;
    param_2 = param_2 + (uint)bVar1 * 2;
    iVar3 = FUN_0007232c(param_1[bVar1 + 2],param_4,param_5,param_6,
                         *(undefined4 *)(param_9 + uVar10 * 4),*(undefined4 *)(param_9 + uVar2 * 4),
                         param_10 + iVar3 + 0x33,param_10 + param_2 + 0xc2,param_10 + iVar3 + 5,
                         param_10 + param_2 + 0xba,*(undefined1 *)(param_10 + 0xc6),
                         param_12 + uVar5 * 4,param_12 + uVar9 * 4);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if ((char)param_1[6] != '\x01') {
    return 0;
  }
  if (*param_1 != 8) {
    return 0x800002;
  }
  if (param_11 == 0) {
    iVar3 = param_1[5];
    if (iVar3 << 0x1f < 0) {
      if ((char)param_1[3] == '\0') goto LAB_00072e82;
      puVar8 = (undefined1 *)(param_10 + 4);
      piVar7 = param_1 + 6;
      do {
        puVar8[0x2f] = *(undefined1 *)((int)piVar7 + 0x1d);
        puVar8 = puVar8 + 1;
        piVar7 = (int *)((int)piVar7 + 1);
        *(undefined1 *)piVar7 = *puVar8;
      } while ((int)((-0x18 - (int)param_1) + (int)piVar7) < (int)(uint)*(byte *)(param_1 + 3));
    }
    else {
      if ((char)param_1[3] == '\0') goto LAB_00072e82;
      piVar7 = param_1 + 6;
      puVar8 = (undefined1 *)(param_10 + 4);
      do {
        *(undefined1 *)((int)piVar7 + 0x1d) = puVar8[0x2f];
        piVar7 = (int *)((int)piVar7 + 1);
        puVar8 = puVar8 + 1;
        *puVar8 = *(undefined1 *)piVar7;
      } while ((int)(puVar8 + (-4 - param_10)) < (int)(uint)*(byte *)(param_1 + 3));
    }
  }
  else if (*(byte *)(param_1 + 3) != 0) {
    puVar8 = (undefined1 *)(param_10 + 4);
    piVar7 = param_1 + 6;
    puVar4 = puVar8 + *(byte *)(param_1 + 3);
    do {
      *(undefined1 *)((int)piVar7 + 0x1d) = puVar8[0x2f];
      puVar8 = puVar8 + 1;
      piVar7 = (int *)((int)piVar7 + 1);
      *(undefined1 *)piVar7 = *puVar8;
    } while (puVar4 != puVar8);
  }
  iVar3 = param_1[5];
LAB_00072e82:
  if (iVar3 == 99) {
    param_1[5] = 0;
    return 0;
  }
  param_1[5] = iVar3 + 1;
  return 0;
}
