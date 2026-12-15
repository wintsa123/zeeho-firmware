// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x700、0x101、0x121。
// 名称：FUN_0017fdf4
// 地址：0x17fdf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017fdf4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int local_60;
  int local_54;
  undefined2 *local_50;
  undefined2 *local_48;
  undefined2 *local_44;
  undefined2 *local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined2 *local_34;
  undefined2 *local_30;

  param_4 = param_4 >> 1;
  local_60 = param_2 + 0x80;
  puVar22 = (ushort *)(param_3 + (param_5 >> 1) * -4);
  do {
    uVar23 = (uint)puVar22[1];
    uVar16 = (uint)puVar22[2];
    uVar5 = (uint)puVar22[3];
    uVar19 = (uint)*puVar22;
    uVar2 = puVar22[-1];
    uVar7 = (uint)puVar22[5];
    uVar13 = (uint)puVar22[4];
    uVar1 = puVar22[9];
    uVar8 = (uint)puVar22[6];
    uVar3 = puVar22[-2];
    uVar14 = (uint)puVar22[7];
    uVar20 = (uint)puVar22[8];
    *(uint *)(local_60 + -0x7c) = (uVar23 + uVar16) * 0x14 + (uVar19 + uVar5) * -5 + uVar2 + uVar13;
    local_54 = (uVar19 + uVar23) * 0x14 + (uVar2 + uVar16) * -5 + uVar3 + uVar5;
    *(uint *)(local_60 + -0x78) = uVar19 + uVar7 + (uVar16 + uVar5) * 0x14 + (uVar23 + uVar13) * -5;
    *(int *)(local_60 + -0x80) = local_54;
    *(uint *)(local_60 + -0x74) = (uVar5 + uVar13) * 0x14 + (uVar16 + uVar7) * -5 + uVar23 + uVar8;
    *(uint *)(local_60 + -0x68) = (uVar14 + uVar8) * 0x14 + (uVar7 + uVar20) * -5 + uVar1 + uVar13;
    uVar2 = puVar22[10];
    *(uint *)(local_60 + -0x70) = (uVar13 + uVar7) * 0x14 + (uVar5 + uVar8) * -5 + uVar16 + uVar14;
    *(uint *)(local_60 + -0x6c) = uVar5 + uVar20 + (uVar8 + uVar7) * 0x14 + (uVar13 + uVar14) * -5;
    puVar22 = puVar22 + (param_5 >> 1);
    *(uint *)(local_60 + -100) = uVar2 + uVar7 + (uVar20 + uVar14) * 0x14 + (uVar8 + uVar1) * -5;
    local_60 = local_60 + 0x80;
  } while (param_2 + 0x700 != local_60);
  local_30 = (undefined2 *)(param_4 * 0xe + param_1);
  local_50 = (undefined2 *)(param_1 + -2);
  local_34 = local_30 + -param_4;
  local_38 = local_34 + -param_4;
  local_3c = local_38 + -param_4;
  local_40 = local_3c + -param_4;
  piVar21 = (int *)(param_2 + -4);
  local_48 = local_40 + -param_4 + -param_4;
  local_44 = local_40 + -param_4;
  while( true ) {
    iVar17 = piVar21[0x81];
    iVar25 = piVar21[0x21];
    iVar18 = piVar21[0x61];
    iVar24 = piVar21[0x41];
    iVar15 = piVar21[0xa1];
    iVar6 = piVar21[0x101];
    iVar4 = piVar21[0xe1];
    iVar12 = piVar21[0xc1];
    iVar9 = piVar21[0x121];
    uVar5 = (iVar24 + iVar18) * 0x14 + (iVar25 + iVar17) * -5 + piVar21[1] + iVar15 + 0x200 >> 10;
    iVar10 = piVar21[0x141];
    bVar26 = (uVar5 & 0xffffc000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    iVar11 = piVar21[0x161];
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    local_50 = local_50 + 1;
    *local_50 = (short)uVar5;
    uVar5 = iVar25 + iVar12 + (iVar18 + iVar17) * 0x14 + (iVar24 + iVar15) * -5 + 0x200 >> 10;
    if ((uVar5 & 0xffffc000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
    }
    *local_48 = (short)uVar5;
    uVar5 = iVar24 + iVar4 + (iVar17 + iVar15) * 0x14 + (iVar18 + iVar12) * -5 + 0x200 >> 10;
    if ((uVar5 & 0xffffc000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
    }
    *local_44 = (short)uVar5;
    uVar5 = iVar18 + iVar6 + (iVar15 + iVar12) * 0x14 + (iVar17 + iVar4) * -5 + 0x200 >> 10;
    if ((uVar5 & 0xffffc000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
    }
    *local_40 = (short)uVar5;
    uVar5 = iVar17 + iVar9 + (iVar12 + iVar4) * 0x14 + (iVar15 + iVar6) * -5 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xffffc000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_3c = (short)uVar5;
    uVar5 = iVar15 + iVar10 + (iVar4 + iVar6) * 0x14 + (iVar12 + iVar9) * -5 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xffffc000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_38 = (short)uVar5;
    uVar5 = (iVar9 + iVar6) * 0x14 + (iVar4 + iVar10) * -5 + iVar12 + iVar11 + 0x200 >> 10;
    bVar26 = (uVar5 & 0xffffc000) != 0;
    if (bVar26) {
      uVar5 = -uVar5;
    }
    if (bVar26) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_34 = (short)uVar5;
    uVar5 = iVar4 + local_54 + (iVar9 + iVar10) * 0x14 + (iVar6 + iVar11) * -5 + 0x200 >> 10;
    if ((uVar5 & 0xffffc000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
    }
    *local_30 = (short)uVar5;
    if ((undefined2 *)(param_1 + 0xe) == local_50) break;
    local_54 = piVar21[0x182];
    piVar21 = piVar21 + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
    local_30 = local_30 + 1;
  }
  return;
}
