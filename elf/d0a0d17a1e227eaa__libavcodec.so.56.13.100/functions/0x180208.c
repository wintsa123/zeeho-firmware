// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xffffc000、0x3fff。
// 名称：FUN_00180208
// 地址：0x180208
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00180208(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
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
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  int iStack00000018;
  int *local_3a8;
  undefined2 *local_3a0;
  int local_394;
  ushort *local_388;
  ushort *local_384;
  ushort *local_380;
  ushort *local_37c;
  ushort *local_378;
  ushort *local_374;
  ushort *local_370;
  int aiStack_368 [8];
  int aiStack_348 [8];
  int local_328 [16];
  int local_2e8 [16];
  int local_2a8 [16];
  int local_268 [16];
  int local_228 [16];
  int local_1e8 [16];
  int local_1a8 [16];
  int local_168 [16];
  int local_128 [16];
  int local_e8 [16];
  int local_a8 [17];
  int local_64 [16];

  param_3 = param_3 >> 1;
  puVar21 = (ushort *)(param_2 + param_3 * -4);
  local_3a8 = local_328;
  do {
    uVar16 = (uint)puVar21[2];
    uVar22 = (uint)puVar21[1];
    uVar1 = puVar21[-1];
    uVar8 = (uint)puVar21[5];
    uVar5 = (uint)puVar21[3];
    uVar19 = (uint)*puVar21;
    uVar13 = (uint)puVar21[4];
    uVar7 = puVar21[9];
    uVar14 = (uint)puVar21[7];
    local_3a8[-0xf] = (uVar22 + uVar16) * 0x14 + (uVar19 + uVar5) * -5 + uVar1 + uVar13;
    local_394 = (uVar19 + uVar22) * 0x14 + (uVar1 + uVar16) * -5 + puVar21[-2] + uVar5;
    local_3a8[-0x10] = local_394;
    uVar9 = (uint)puVar21[6];
    uVar20 = (uint)puVar21[8];
    local_3a8[-0xe] = uVar19 + uVar8 + (uVar16 + uVar5) * 0x14 + (uVar22 + uVar13) * -5;
    local_3a8[-0xd] = (uVar5 + uVar13) * 0x14 + (uVar16 + uVar8) * -5 + uVar22 + uVar9;
    local_3a8[-10] = (uVar14 + uVar9) * 0x14 + (uVar8 + uVar20) * -5 + uVar7 + uVar13;
    uVar1 = puVar21[10];
    piVar6 = local_3a8 + 0x10;
    local_3a8[-0xc] = (uVar13 + uVar8) * 0x14 + (uVar5 + uVar9) * -5 + uVar16 + uVar14;
    local_3a8[-0xb] = uVar5 + uVar20 + (uVar9 + uVar8) * 0x14 + (uVar13 + uVar14) * -5;
    puVar21 = puVar21 + param_3;
    local_3a8[-9] = (uVar20 + uVar14) * 0x14 + (uVar9 + uVar7) * -5 + uVar1 + uVar8;
    local_3a8 = piVar6;
  } while (&iStack00000018 != piVar6);
  local_3a0 = (undefined2 *)(param_3 * 0xe + param_1);
  local_388 = (ushort *)(param_1 + -2);
  local_370 = local_3a0 + -param_3;
  local_374 = local_370 + -param_3;
  local_378 = local_374 + -param_3;
  local_37c = local_378 + -param_3;
  piVar6 = aiStack_368;
  local_384 = local_37c + -param_3 + -param_3;
  local_380 = local_37c + -param_3;
  while( true ) {
    iVar17 = piVar6[0x40];
    iVar24 = piVar6[0x10];
    iVar18 = piVar6[0x30];
    iVar23 = piVar6[0x20];
    iVar15 = piVar6[0x50];
    iVar12 = piVar6[0x60];
    iVar2 = piVar6[0x70];
    iVar3 = piVar6[0x80];
    iVar10 = piVar6[0xa0];
    uVar5 = (iVar23 + iVar18) * 0x14 + (iVar24 + iVar17) * -5 + *piVar6 + iVar15 + 0x200 >> 10;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    iVar4 = piVar6[0x90];
    if (bVar25) {
      uVar5 = -uVar5;
    }
    iVar11 = piVar6[0xb0];
    uVar7 = (ushort)uVar5;
    if (bVar25) {
      uVar7 = (ushort)((int)uVar5 >> 0x1f) & 0x3fff;
    }
    local_388 = local_388 + 1;
    *local_388 = uVar7;
    uVar5 = iVar24 + iVar12 + (iVar18 + iVar17) * 0x14 + (iVar23 + iVar15) * -5 + 0x200 >> 10;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    if (bVar25) {
      uVar5 = -uVar5;
    }
    if (bVar25) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    uVar7 = (ushort)uVar5;
    if (bVar25) {
      uVar7 = uVar7 & 0x3fff;
    }
    *local_384 = uVar7;
    uVar5 = iVar23 + iVar2 + (iVar17 + iVar15) * 0x14 + (iVar18 + iVar12) * -5 + 0x200 >> 10;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    if (bVar25) {
      uVar5 = -uVar5;
    }
    if (bVar25) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    uVar7 = (ushort)uVar5;
    uVar5 = iVar18 + iVar3 + (iVar15 + iVar12) * 0x14 + (iVar17 + iVar2) * -5 + 0x200 >> 10;
    if (bVar25) {
      uVar7 = uVar7 & 0x3fff;
    }
    *local_380 = uVar7;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    if (bVar25) {
      uVar5 = -uVar5;
    }
    if (bVar25) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_37c = (ushort)uVar5;
    uVar5 = iVar17 + iVar4 + (iVar2 + iVar12) * 0x14 + (iVar15 + iVar3) * -5 + 0x200 >> 10;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    if (bVar25) {
      uVar5 = -uVar5;
    }
    if (bVar25) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_378 = (ushort)uVar5;
    uVar5 = iVar15 + iVar10 + (iVar3 + iVar2) * 0x14 + (iVar12 + iVar4) * -5 + 0x200 >> 10;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    if (bVar25) {
      uVar5 = -uVar5;
    }
    if (bVar25) {
      uVar5 = (int)uVar5 >> 0x1f & 0x3fff;
    }
    *local_374 = (ushort)uVar5;
    uVar5 = (iVar3 + iVar4) * 0x14 + (iVar2 + iVar10) * -5 + iVar12 + iVar11 + 0x200 >> 10;
    bVar25 = (uVar5 & 0xffffc000) != 0;
    if (bVar25) {
      uVar5 = -uVar5;
    }
    if (bVar25) {
      uVar5 = (int)uVar5 >> 0x1f;
    }
    uVar7 = (ushort)uVar5;
    uVar5 = (iVar4 + iVar10) * 0x14 + (iVar3 + iVar11) * -5 + iVar2 + local_394 + 0x200 >> 10;
    if (bVar25) {
      uVar7 = uVar7 & 0x3fff;
    }
    *local_370 = uVar7;
    if ((uVar5 & 0xffffc000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
    }
    *local_3a0 = (short)uVar5;
    if (aiStack_348 == piVar6 + 1) break;
    local_394 = piVar6[0xc1];
    piVar6 = piVar6 + 1;
    local_3a0 = local_3a0 + 1;
    local_384 = local_384 + 1;
    local_380 = local_380 + 1;
    local_37c = local_37c + 1;
    local_378 = local_378 + 1;
    local_374 = local_374 + 1;
    local_370 = local_370 + 1;
  }
  return;
}
