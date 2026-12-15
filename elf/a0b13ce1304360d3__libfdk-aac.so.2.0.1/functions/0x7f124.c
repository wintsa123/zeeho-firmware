// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c0c04、DAT_000c0b88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007f124
// 地址：0x7f124
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007f124(int param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  byte *pbVar22;
  int *piVar23;
  int iVar24;
  int local_68;
  uint local_64;
  int local_60;
  undefined4 *local_2c;

  uVar21 = (uint)*(byte *)(param_1 + 0xf);
  if (*(char *)(uVar21 * 0x16f + param_1 + 0x18) == '\0') {
    local_68 = 7;
    local_64 = 0xf;
    local_2c = &DAT_000c0c04;
  }
  else {
    local_68 = 0xf;
    local_64 = 0x1f;
    local_2c = (undefined4 *)&DAT_000c0b88;
  }
  piVar23 = (int *)(param_1 + 0x33b0);
  piVar20 = (int *)(param_1 + 0x324c);
  pbVar22 = &UNK_000c0b4f;
  while( true ) {
    iVar24 = *piVar23;
    pbVar17 = pbVar22 + -0xc0b4f;
    pbVar2 = pbVar22 + 1;
    iVar16 = (int)*(char *)(param_2 * 0x22 + iVar24 + (uint)*pbVar2 + 0x2c0);
    uVar11 = iVar16 + local_68;
    if (uVar11 < local_64) {
      iVar12 = local_2c[uVar11];
    }
    else {
      iVar12 = 0;
    }
    uVar11 = local_68 - iVar16;
    if (uVar11 < local_64) {
      local_60 = local_2c[uVar11];
      iVar16 = iVar12 - local_60;
    }
    else {
      local_60 = 0;
      iVar16 = iVar12;
    }
    iVar8 = (int)*(char *)(param_2 * 0x22 + iVar24 + (uint)*pbVar2 + 0x36a);
    if (iVar8 < 0) {
      iVar9 = 0;
      iVar8 = iVar9;
    }
    else {
      iVar8 = (&DAT_000c0b68)[iVar8];
      iVar9 = iVar8 >> 1;
    }
    iVar16 = (int)((ulonglong)
                   ((longlong)((int)((ulonglong)((longlong)iVar8 * (longlong)iVar16) >> 0x20) << 1)
                   * 0x5a827980) >> 0x20) * 2;
    uVar7 = (longlong)(iVar16 + iVar9) * 0x28be60dc;
    uVar13 = (uint)(uVar7 >> 0x20);
    uVar11 = (int)(uVar13 << 1) >> 0x13;
    if ((uVar7 & 0x1000000000000000) == 0) {
      iVar8 = 1;
    }
    else {
      iVar8 = -1;
    }
    if ((uVar11 + 0x200 & 0x400) == 0) {
      iVar10 = 1;
    }
    else {
      iVar10 = -1;
    }
    iVar14 = (int)((ulonglong)((longlong)(int)((uVar13 & 0x3ffff) << 1) * 0x6487ed51) >> 0x20) << 5;
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
    }
    uVar11 = uVar11 & 0x3ff;
    if (0x200 < uVar11) {
      uVar11 = 0x400 - uVar11;
    }
    if ((int)uVar11 < 0x101) {
      sVar6 = *(short *)(&DAT_000d0438 + uVar11 * 4);
      sVar5 = *(short *)(&DAT_000d043a + uVar11 * 4);
    }
    else {
      sVar5 = *(short *)(&DAT_000d0438 + (0x200 - uVar11) * 4);
      sVar6 = *(short *)(&DAT_000d043a + (0x200 - uVar11) * 4);
    }
    uVar7 = (longlong)(iVar16 - iVar9) * 0x28be60dc;
    uVar13 = (uint)(uVar7 >> 0x20);
    uVar11 = (int)(uVar13 << 1) >> 0x13;
    if ((uVar7 & 0x1000000000000000) == 0) {
      iVar16 = 1;
    }
    else {
      iVar16 = -1;
    }
    iVar8 = sVar5 * iVar8 * 0x10000;
    if ((uVar11 + 0x200 & 0x400) == 0) {
      iVar9 = 1;
    }
    else {
      iVar9 = -1;
    }
    iVar10 = sVar6 * iVar10 * 0x10000;
    if ((int)uVar11 < 0) {
      uVar11 = -uVar11;
    }
    uVar11 = uVar11 & 0x3ff;
    if (0x200 < uVar11) {
      uVar11 = 0x400 - uVar11;
    }
    iVar15 = (int)((ulonglong)((longlong)(int)((uVar13 & 0x3ffff) << 1) * 0x6487ed51) >> 0x20) << 5;
    if ((int)uVar11 < 0x101) {
      sVar6 = *(short *)(&DAT_000d0438 + uVar11 * 4);
      sVar5 = *(short *)(&DAT_000d043a + uVar11 * 4);
    }
    else {
      sVar5 = *(short *)(&DAT_000d0438 + (0x200 - uVar11) * 4);
      sVar6 = *(short *)(&DAT_000d043a + (0x200 - uVar11) * 4);
    }
    piVar1 = piVar20 + 1;
    iVar18 = uVar21 * 0x16f + param_1;
    bVar4 = *(byte *)(iVar18 + param_2 + 0x1c);
    bVar3 = *(byte *)(iVar18 + param_2 + 0x1b);
    *(int *)(iVar24 + (int)pbVar17 * 4) = *piVar1;
    uVar21 = (uint)bVar4 - (uint)bVar3;
    uVar21 = uVar21 & ~((int)uVar21 >> 0x1f);
    *(int *)(*piVar23 + (int)(pbVar22 + -0xc0b39) * 4) = piVar20[0x17];
    iVar24 = (int)pbVar17 * 4;
    if (0x4e < (int)uVar21) {
      uVar21 = 0x4f;
    }
    uVar19 = (&DAT_000c7470)[uVar21];
    iVar18 = sVar6 * iVar9 * 0x10000;
    iVar9 = (int)((ulonglong)
                  ((longlong)local_60 *
                  (longlong)
                  (iVar10 + (int)((ulonglong)((longlong)iVar8 * (longlong)iVar14) >> 0x20) * -2)) >>
                 0x20) * 2;
    *(int *)(*piVar23 + (int)(pbVar22 + -0xc0b23) * 4) = piVar20[0x2d];
    iVar10 = (int)((ulonglong)
                   ((longlong)local_60 *
                   (longlong)
                   (iVar8 + (int)((ulonglong)((longlong)iVar10 * (longlong)iVar14) >> 0x20) * 2)) >>
                  0x20) * 2;
    iVar16 = sVar5 * iVar16 * 0x10000;
    *(int *)(*piVar23 + (int)(pbVar22 + -0xc0b0d) * 4) = piVar20[0x43];
    sVar6 = (short)((uint)uVar19 >> 0x10);
    *(int *)(*piVar23 + iVar24 + 0x160) =
         (int)((ulonglong)
               ((longlong)(iVar9 - *(int *)(*piVar23 + (int)pbVar17 * 4)) * (longlong)sVar6) >> 0x10
              ) << 1;
    iVar8 = (int)((ulonglong)
                  ((longlong)iVar12 *
                  (longlong)
                  (iVar18 + (int)((ulonglong)((longlong)iVar16 * (longlong)iVar15) >> 0x20) * -2))
                 >> 0x20) * 2;
    iVar16 = (int)((ulonglong)
                   ((longlong)iVar12 *
                   (longlong)
                   (iVar16 + (int)((ulonglong)((longlong)iVar18 * (longlong)iVar15) >> 0x20) * 2))
                  >> 0x20) * 2;
    *(int *)(*piVar23 + iVar24 + 0x1b8) =
         (int)((ulonglong)((longlong)(iVar8 - *(int *)(*piVar23 + iVar24 + 0x58)) * (longlong)sVar6)
              >> 0x10) << 1;
    *(int *)(*piVar23 + iVar24 + 0x210) =
         (int)((ulonglong)
               ((longlong)(iVar10 - *(int *)(*piVar23 + iVar24 + 0xb0)) * (longlong)sVar6) >> 0x10)
         << 1;
    *(int *)(*piVar23 + iVar24 + 0x268) =
         (int)((ulonglong)
               ((longlong)(iVar16 - *(int *)(*piVar23 + iVar24 + 0x108)) * (longlong)sVar6) >> 0x10)
         << 1;
    *piVar1 = iVar9;
    piVar20[0x17] = iVar8;
    piVar20[0x43] = iVar16;
    piVar20[0x2d] = iVar10;
    if (pbVar2 == &DAT_000c0b65) break;
    uVar21 = (uint)*(byte *)(param_1 + 0xf);
    piVar20 = piVar1;
    pbVar22 = pbVar2;
  }
  return;
}
