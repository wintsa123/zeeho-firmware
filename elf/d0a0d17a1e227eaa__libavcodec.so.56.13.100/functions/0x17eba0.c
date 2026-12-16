// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xffffc000、0x3fff。
// 名称：FUN_0017eba0
// 地址：0x17eba0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017eba0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  int iStack00000018;
  ushort *local_398;
  int local_394;
  ushort *local_38c;
  ushort *local_388;
  ushort *local_384;
  ushort *local_380;
  ushort *local_37c;
  ushort *local_378;
  ushort *local_374;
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
  puVar14 = (ushort *)(param_2 + param_3 * -4);
  piVar5 = local_328;
  do {
    uVar4 = (uint)puVar14[3];
    piVar19 = piVar5 + 0x10;
    uVar17 = (uint)puVar14[2];
    uVar21 = (uint)*puVar14;
    uVar9 = (uint)puVar14[4];
    uVar1 = puVar14[-1];
    uVar6 = (uint)puVar14[5];
    uVar23 = (uint)puVar14[1];
    uVar12 = (uint)puVar14[7];
    uVar7 = (uint)puVar14[6];
    uVar2 = puVar14[-2];
    piVar5[-0xf] = (uVar23 + uVar17) * 0x14 + (uVar21 + uVar4) * -5 + uVar1 + uVar9;
    local_394 = uVar2 + uVar4 + (uVar21 + uVar23) * 0x14 + (uVar1 + uVar17) * -5;
    piVar5[-0x10] = local_394;
    piVar5[-0xe] = (uVar17 + uVar4) * 0x14 + (uVar23 + uVar9) * -5 + uVar21 + uVar6;
    uVar21 = (uint)puVar14[8];
    uVar2 = puVar14[9];
    piVar5[-0xd] = (uVar4 + uVar9) * 0x14 + (uVar17 + uVar6) * -5 + uVar23 + uVar7;
    piVar5[-10] = (uVar12 + uVar7) * 0x14 + (uVar6 + uVar21) * -5 + uVar2 + uVar9;
    uVar1 = puVar14[10];
    piVar5[-0xc] = (uVar9 + uVar6) * 0x14 + (uVar4 + uVar7) * -5 + uVar17 + uVar12;
    puVar14 = puVar14 + param_3;
    piVar5[-9] = (uVar21 + uVar12) * 0x14 + (uVar7 + uVar2) * -5 + uVar1 + uVar6;
    piVar5[-0xb] = uVar4 + uVar21 + (uVar7 + uVar6) * 0x14 + (uVar9 + uVar12) * -5;
    piVar5 = piVar19;
  } while (&iStack00000018 != piVar19);
  local_398 = (ushort *)(param_3 * 0xe + param_1);
  local_374 = (ushort *)(param_1 + -2);
  local_378 = local_398 + -param_3;
  local_37c = local_378 + -param_3;
  local_380 = local_37c + -param_3;
  local_384 = local_380 + -param_3;
  piVar5 = aiStack_368;
  local_38c = local_384 + -param_3 + -param_3;
  local_388 = local_384 + -param_3;
  while( true ) {
    local_374 = local_374 + 1;
    iVar20 = piVar5[0x10];
    iVar18 = piVar5[0x30];
    iVar8 = piVar5[0x40];
    iVar24 = piVar5[0x20];
    iVar13 = piVar5[0x50];
    iVar15 = piVar5[0x80];
    iVar3 = piVar5[0x60];
    iVar22 = piVar5[0x70];
    iVar10 = piVar5[0xa0];
    iVar16 = piVar5[0x90];
    uVar4 = (iVar24 + iVar18) * 0x14 + (iVar20 + iVar8) * -5 + *piVar5 + iVar13 + 0x200 >> 10;
    iVar11 = piVar5[0xb0];
    bVar25 = (uVar4 & 0xffffc000) != 0;
    if (bVar25) {
      uVar4 = -uVar4;
    }
    if (bVar25) {
      uVar4 = (int)uVar4 >> 0x1f;
    }
    if (bVar25) {
      uVar4 = uVar4 & 0x3fff;
    }
    *local_374 = (ushort)(uVar4 + *local_374 + 1 >> 1);
    uVar4 = iVar20 + iVar3 + (iVar8 + iVar18) * 0x14 + (iVar24 + iVar13) * -5 + 0x200 >> 10;
    bVar25 = (uVar4 & 0xffffc000) != 0;
    if (bVar25) {
      uVar4 = -uVar4;
    }
    if (bVar25) {
      uVar4 = (int)uVar4 >> 0x1f;
    }
    if (bVar25) {
      uVar4 = uVar4 & 0x3fff;
    }
    *local_38c = (ushort)(*local_38c + 1 + uVar4 >> 1);
    uVar4 = iVar24 + iVar22 + (iVar8 + iVar13) * 0x14 + (iVar18 + iVar3) * -5 + 0x200 >> 10;
    bVar25 = (uVar4 & 0xffffc000) != 0;
    if (bVar25) {
      uVar4 = (int)-uVar4 >> 0x1f;
    }
    if (bVar25) {
      uVar4 = uVar4 & 0x3fff;
    }
    *local_388 = (ushort)(*local_388 + 1 + uVar4 >> 1);
    uVar4 = iVar18 + iVar15 + (iVar13 + iVar3) * 0x14 + (iVar8 + iVar22) * -5 + 0x200 >> 10;
    bVar25 = (uVar4 & 0xffffc000) != 0;
    if (bVar25) {
      uVar4 = (int)-uVar4 >> 0x1f;
    }
    if (bVar25) {
      uVar4 = uVar4 & 0x3fff;
    }
    *local_384 = (ushort)(*local_384 + 1 + uVar4 >> 1);
    uVar4 = iVar8 + iVar16 + (iVar3 + iVar22) * 0x14 + (iVar13 + iVar15) * -5 + 0x200 >> 10;
    bVar25 = (uVar4 & 0xffffc000) != 0;
    if (bVar25) {
      uVar4 = (int)-uVar4 >> 0x1f;
    }
    if (bVar25) {
      uVar4 = uVar4 & 0x3fff;
    }
    *local_380 = (ushort)(*local_380 + 1 + uVar4 >> 1);
    uVar4 = iVar13 + iVar10 + (iVar15 + iVar22) * 0x14 + (iVar3 + iVar16) * -5 + 0x200 >> 10;
    bVar25 = (uVar4 & 0xffffc000) != 0;
    if (bVar25) {
      uVar4 = (int)-uVar4 >> 0x1f;
    }
    if (bVar25) {
      uVar4 = uVar4 & 0x3fff;
    }
    *local_37c = (ushort)(*local_37c + 1 + uVar4 >> 1);
    uVar4 = (iVar15 + iVar16) * 0x14 + (iVar22 + iVar10) * -5 + iVar3 + iVar11 + 0x200 >> 10;
    if ((uVar4 & 0xffffc000) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
    }
    *local_378 = (ushort)(uVar4 + *local_378 + 1 >> 1);
    uVar4 = (iVar16 + iVar10) * 0x14 + (iVar15 + iVar11) * -5 + local_394 + iVar22 + 0x200 >> 10;
    if ((uVar4 & 0xffffc000) == 0) {
      *local_398 = (ushort)(*local_398 + 1 + uVar4 >> 1);
    }
    else {
      *local_398 = (ushort)(*local_398 + 1 + ((int)-uVar4 >> 0x1f & 0x3fffU) >> 1);
    }
    if (aiStack_348 == piVar5 + 1) break;
    local_398 = local_398 + 1;
    local_394 = piVar5[0xc1];
    piVar5 = piVar5 + 1;
    local_38c = local_38c + 1;
    local_388 = local_388 + 1;
    local_384 = local_384 + 1;
    local_380 = local_380 + 1;
    local_37c = local_37c + 1;
    local_378 = local_378 + 1;
  }
  return;
}
