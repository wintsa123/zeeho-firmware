// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00158c68
// 地址：0x158c68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00158c68(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined2 *local_5c;
  undefined2 *local_58;
  undefined2 *local_54;
  undefined2 *local_50;
  undefined2 *local_4c;
  undefined2 *local_48;
  ushort *local_40;

  param_3 = param_3 >> 1;
  iVar2 = *param_2 + 0x20;
  *param_2 = iVar2;
  piVar4 = param_2;
  while( true ) {
    iVar3 = piVar4[0x28];
    iVar13 = piVar4[0x18];
    iVar9 = piVar4[0x38];
    iVar15 = piVar4[8];
    iVar1 = iVar3 + iVar13 + iVar15 + (iVar15 >> 1);
    iVar7 = ((iVar3 - iVar13) - iVar9) - (iVar9 >> 1);
    iVar10 = piVar4[0x20] + iVar2;
    iVar6 = (iVar9 - iVar15) + iVar3 + (iVar3 >> 1);
    iVar3 = piVar4[0x10] + (piVar4[0x30] >> 1);
    iVar2 = iVar2 - piVar4[0x20];
    iVar8 = (piVar4[0x10] >> 1) - piVar4[0x30];
    iVar9 = ((iVar9 + iVar15) - iVar13) - (iVar13 >> 1);
    iVar13 = iVar1 - (iVar7 >> 2);
    iVar7 = iVar7 + (iVar1 >> 2);
    iVar1 = iVar10 + iVar3;
    iVar15 = iVar2 + iVar8;
    iVar2 = iVar2 - iVar8;
    piVar5 = piVar4 + 1;
    *piVar4 = iVar1 + iVar13;
    iVar10 = iVar10 - iVar3;
    iVar3 = (iVar9 >> 2) - iVar6;
    iVar9 = iVar9 + (iVar6 >> 2);
    piVar4[0x38] = iVar1 - iVar13;
    piVar4[8] = iVar15 + iVar3;
    piVar4[0x30] = iVar15 - iVar3;
    piVar4[0x10] = iVar2 + iVar9;
    piVar4[0x28] = iVar2 - iVar9;
    piVar4[0x18] = iVar10 + iVar7;
    piVar4[0x20] = iVar10 - iVar7;
    if (param_2 + 8 == piVar5) break;
    iVar2 = *piVar5;
    piVar4 = piVar5;
  }
  puVar11 = (ushort *)(param_1 + -2);
  local_58 = (undefined2 *)(param_1 + (param_3 * 2 + 0x7fffffff) * 2);
  local_4c = (undefined2 *)(param_1 + (param_3 * 5 + 0x7fffffff) * 2);
  local_50 = (undefined2 *)(param_1 + (param_3 * 4 + 0x7fffffff) * 2);
  local_54 = (undefined2 *)(param_1 + (param_3 * 3 + 0x7fffffff) * 2);
  local_48 = (undefined2 *)(param_1 + (param_3 * 6 + 0x7fffffff) * 2);
  local_40 = (ushort *)(param_1 + (param_3 * 7 + 0x7fffffff) * 2);
  local_5c = (undefined2 *)(param_1 + param_3 * 2 + -2);
  piVar4 = param_2;
  do {
    while( true ) {
      iVar8 = piVar4[5];
      iVar15 = piVar4[3];
      iVar16 = piVar4[7];
      iVar7 = piVar4[1];
      iVar1 = ((iVar8 - iVar15) - iVar16) - (iVar16 >> 1);
      iVar3 = piVar4[2] + (piVar4[6] >> 1);
      iVar10 = iVar8 + iVar15 + iVar7 + (iVar7 >> 1);
      iVar13 = (piVar4[2] >> 1) - piVar4[6];
      iVar2 = *piVar4 + piVar4[4];
      iVar6 = iVar10 - (iVar1 >> 2);
      iVar9 = iVar3 + iVar2;
      iVar8 = (iVar16 - iVar7) + iVar8 + (iVar8 >> 1);
      iVar7 = ((iVar16 + iVar7) - iVar15) - (iVar15 >> 1);
      puVar11 = puVar11 + 1;
      iVar15 = iVar7 + (iVar8 >> 2);
      uVar14 = (uint)*puVar11 + (iVar9 + iVar6 >> 6);
      bVar17 = (uVar14 & 0xffffc000) != 0;
      iVar8 = (iVar7 >> 2) - iVar8;
      if (bVar17) {
        uVar14 = -uVar14;
      }
      iVar7 = *piVar4 - piVar4[4];
      iVar1 = iVar1 + (iVar10 >> 2);
      if (bVar17) {
        uVar14 = (int)uVar14 >> 0x1f;
      }
      uVar12 = (ushort)uVar14;
      iVar10 = iVar7 + iVar13;
      if (bVar17) {
        uVar12 = uVar12 & 0x3fff;
      }
      iVar7 = iVar7 - iVar13;
      *puVar11 = uVar12;
      uVar14 = (uint)(ushort)local_5c[1] + (iVar10 + iVar8 >> 6);
      iVar2 = iVar2 - iVar3;
      if ((uVar14 & 0xffffc000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0x3fff;
      }
      local_5c = local_5c + 1;
      *local_5c = (short)uVar14;
      uVar14 = (uint)(ushort)local_58[1] + (iVar7 + iVar15 >> 6);
      if ((uVar14 & 0xffffc000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0x3fff;
      }
      local_58 = local_58 + 1;
      *local_58 = (short)uVar14;
      uVar14 = (uint)(ushort)local_54[1] + (iVar2 + iVar1 >> 6);
      if ((uVar14 & 0xffffc000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0x3fff;
      }
      local_54 = local_54 + 1;
      *local_54 = (short)uVar14;
      uVar14 = (uint)(ushort)local_50[1] + (iVar2 - iVar1 >> 6);
      if ((uVar14 & 0xffffc000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0x3fff;
      }
      local_50 = local_50 + 1;
      *local_50 = (short)uVar14;
      uVar14 = (uint)(ushort)local_4c[1] + (iVar7 - iVar15 >> 6);
      if ((uVar14 & 0xffffc000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0x3fff;
      }
      local_4c = local_4c + 1;
      *local_4c = (short)uVar14;
      uVar14 = (uint)(ushort)local_48[1] + (iVar10 - iVar8 >> 6);
      if ((uVar14 & 0xffffc000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0x3fff;
      }
      local_48 = local_48 + 1;
      *local_48 = (short)uVar14;
      uVar14 = (uint)local_40[1] + (iVar9 - iVar6 >> 6);
      if ((uVar14 & 0xffffc000) == 0) break;
      piVar4 = piVar4 + 8;
      local_40 = local_40 + 1;
      *local_40 = (ushort)((int)-uVar14 >> 0x1f) & 0x3fff;
      if ((ushort *)(param_1 + 0xe) == puVar11) goto <EXTERNAL>_memset;
    }
    piVar4 = piVar4 + 8;
    local_40 = local_40 + 1;
    *local_40 = (ushort)uVar14;
  } while ((ushort *)(param_1 + 0xe) != puVar11);
<EXTERNAL>_memset:
  memset(param_2,0,0x100);
  return;
}
