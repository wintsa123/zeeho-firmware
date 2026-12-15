// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002283c
// 地址：0x2283c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002283c(int param_1,int param_2)

{
  ushort uVar1;
  void *__dest;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  code *pcVar9;
  void *__src;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;

  uVar12 = (uint)*(ushort *)(param_1 + 0x84);
  __src = *(void **)(param_1 + 0x8c);
  iVar3 = *(int *)((int)__src + (uVar12 + 0x1ffffffc) * 8);
  iVar17 = *(int *)(*(int *)(param_1 + 8) + 0x8c);
  iVar3 = (iVar3 + 0x20U & 0xffffffc0) - iVar3;
  if ((iVar3 != 0) && (uVar12 != 0)) {
    uVar4 = 0;
    do {
      *(int *)((int)__src + uVar4 * 8) = *(int *)((int)__src + uVar4 * 8) + iVar3;
      uVar4 = uVar4 + 1;
    } while (uVar12 != uVar4);
  }
  if (iVar17 != 0) {
    memcpy(*(void **)(param_1 + 0x88),__src,(uVar12 + 0x1ffffffc) * 8 + 0x20);
    __src = *(void **)(param_1 + 0x8c);
  }
  iVar14 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0xa0);
  memcpy((void *)(iVar3 + 0x11c),(void *)(iVar14 + 0xac),0x44);
  if (param_2 == 0) {
    uVar5 = *(undefined4 *)(iVar14 + 0x34);
    *(undefined4 *)(iVar3 + 0xdc) = *(undefined4 *)(iVar14 + 0x30);
    *(undefined4 *)(iVar3 + 0xe0) = uVar5;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x84);
    __dest = *(void **)(param_1 + 0x90);
    *(undefined4 *)(iVar3 + 0xdc) = 0x10000;
    *(undefined4 *)(iVar3 + 0xe0) = 0x10000;
    memcpy(__dest,__src,(uint)uVar1 << 3);
    __src = *(void **)(param_1 + 0x8c);
  }
  iVar3 = *(ushort *)(param_1 + 0x84) + 0x1ffffffc;
  iVar14 = iVar3 * 8;
  iVar15 = iVar14 + 8;
  puVar13 = (undefined4 *)(iVar14 + 0x10 + (int)__src);
  *(uint *)((int)__src + iVar3 * 8) = *(int *)((int)__src + iVar3 * 8) + 0x20U & 0xffffffc0;
  iVar3 = puVar13[1];
  puVar2 = (undefined4 *)(iVar14 + 0x18 + (int)__src);
  puVar6 = (undefined4 *)(iVar14 + (int)__src);
  *(uint *)((int)__src + iVar15) = *(int *)((int)__src + iVar15) + 0x20U & 0xffffffc0;
  puVar13[1] = iVar3 + 0x20U & 0xffffffc0;
  puVar10 = (undefined4 *)((int)__src + iVar15);
  puVar2[1] = puVar2[1] + 0x20 & 0xffffffc0;
  if (iVar17 != 0) {
    piVar11 = *(int **)(param_1 + 0xa0);
    pbVar7 = *(byte **)(*(int *)(param_1 + 0xc) + 0x40);
    piVar16 = piVar11 + 0x24;
    *(char *)(piVar11 + 0x8c) = (char)param_2;
    iVar3 = *(int *)(param_1 + 0x7c);
    iVar14 = *(int *)(param_1 + 0x80);
    iVar15 = *(int *)(param_1 + 0x84);
    iVar8 = *(int *)(param_1 + 0x88);
    piVar11[0x74] = iVar17;
    piVar11[0x73] = piVar11[0x62];
    *piVar16 = iVar3;
    piVar11[0x25] = iVar14;
    piVar11[0x26] = iVar15;
    piVar11[0x27] = iVar8;
    iVar3 = *(int *)(param_1 + 0x90);
    iVar14 = *(int *)(param_1 + 0x94);
    iVar15 = *(int *)(param_1 + 0x98);
    piVar11[0x28] = *(int *)(param_1 + 0x8c);
    piVar11[0x29] = iVar3;
    piVar11[0x2a] = iVar14;
    piVar11[0x2b] = iVar15;
    piVar18 = piVar11 + 0x2c;
    *piVar18 = *(int *)(param_1 + 0x9c);
    piVar11[0x5b] = iVar17;
    piVar11[0x59] = piVar11[0x62];
    piVar11[0x58] = 3;
    piVar11[0x5a] = 0;
    piVar11[9] = *piVar16;
    piVar11[10] = piVar11[0x25];
    piVar11[0xb] = piVar11[0x26];
    piVar11[0xc] = piVar11[0x27];
    piVar11[0xd] = piVar11[0x28];
    piVar11[0xe] = piVar11[0x29];
    piVar11[0xf] = piVar11[0x2a];
    piVar11[0x10] = piVar11[0x2b];
    piVar11[0x11] = *piVar18;
    piVar11[0x12] = *piVar16;
    piVar11[0x13] = piVar11[0x25];
    piVar11[0x14] = piVar11[0x26];
    piVar11[0x15] = piVar11[0x27];
    piVar11[0x16] = piVar11[0x28];
    piVar11[0x17] = piVar11[0x29];
    piVar11[0x18] = piVar11[0x2a];
    piVar11[0x19] = piVar11[0x2b];
    piVar11[0x1a] = *piVar18;
    piVar11[0x1b] = *piVar16;
    piVar11[0x1c] = piVar11[0x25];
    piVar11[0x1d] = piVar11[0x26];
    piVar11[0x1e] = piVar11[0x27];
    piVar11[0x1f] = piVar11[0x28];
    piVar11[0x20] = piVar11[0x29];
    piVar11[0x21] = piVar11[0x2a];
    piVar11[0x22] = piVar11[0x2b];
    piVar11[0x23] = piVar11[0x2c];
    *(undefined2 *)(piVar11 + 0x4a) = 0;
    *(undefined2 *)((int)piVar11 + 0x126) = 0x4000;
    piVar11[4] = 0;
    piVar11[0x6b] = 0;
    piVar11[0x56] = 0x10001;
    pcVar9 = *(code **)(*piVar11 + 0x28c);
    *(undefined4 *)((int)piVar11 + 0x12a) = *(undefined4 *)((int)piVar11 + 0x126);
    *(undefined4 *)((int)piVar11 + 0x122) = *(undefined4 *)((int)piVar11 + 0x126);
    *(undefined2 *)(piVar11 + 0x57) = 1;
    piVar11[0x4e] = 1;
    piVar11[0x4c] = 1;
    iVar3 = (*pcVar9)(piVar11);
    if ((iVar3 != 0) && (*(char *)(*(int *)(param_1 + 0xa0) + 0x231) != '\0')) {
      return iVar3;
    }
    *pbVar7 = *pbVar7 | (byte)(*(int *)(*(int *)(param_1 + 0xa0) + 0x154) << 5) | 4;
    iVar3 = *(int *)(param_1 + 0x8c);
    iVar17 = (*(ushort *)(param_1 + 0x84) + 0x1ffffffc) * 8;
    puVar10 = (undefined4 *)(iVar17 + 8 + iVar3);
    puVar13 = (undefined4 *)(iVar17 + 0x10 + iVar3);
    puVar2 = (undefined4 *)(iVar17 + 0x18 + iVar3);
    puVar6 = (undefined4 *)(iVar17 + iVar3);
  }
  uVar5 = puVar6[1];
  *(undefined4 *)(param_1 + 0x44) = *puVar6;
  *(undefined4 *)(param_1 + 0x48) = uVar5;
  uVar5 = puVar10[1];
  *(undefined4 *)(param_1 + 0x4c) = *puVar10;
  *(undefined4 *)(param_1 + 0x50) = uVar5;
  uVar5 = puVar13[1];
  *(undefined4 *)(param_1 + 0xb8) = *puVar13;
  *(undefined4 *)(param_1 + 0xbc) = uVar5;
  uVar5 = puVar2[1];
  *(undefined4 *)(param_1 + 0xc0) = *puVar2;
  *(undefined4 *)(param_1 + 0xc4) = uVar5;
  return 0;
}
