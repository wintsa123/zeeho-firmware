// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、HB_HeuristicSetGlyphAttributes、FUN_4154e1a8，使用字符串 "item->num_glyphs <= length"，并访问全局量 LAB_4154b4fe，根据条件分支处理。
// 名称：FUN_4154b476
// 地址：0x4154b476
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154b476(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  short sVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  int local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c [2];

  iVar16 = param_1[2];
  iVar15 = *param_1;
  uVar13 = param_1[3];
  iVar7 = iVar15 + iVar16 * 2;
  if (uVar13 < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("item->num_glyphs <= length",
                  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-shaper.cpp"
                  ,0x106,"void HB_HeuristicSetGlyphAttributes(HB_ShaperItem*)");
  }
  pbVar10 = (byte *)param_1[0xd];
  iVar11 = param_1[0x10];
  sVar5 = 0;
  for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
    iVar2 = uVar8 * 2;
    if (((*(ushort *)(iVar7 + uVar8 * 2) & 0xfc00) == 0xd800) && (uVar8 < uVar13 - 1)) {
      if ((*(ushort *)(iVar7 + iVar2 + 2) & 0xfc00) != 0xdc00) goto LAB_4154b4fe;
      *(short *)(iVar11 + iVar2) = sVar5;
      *(short *)(iVar11 + iVar2 + 2) = sVar5;
      uVar8 = uVar8 + 1;
    }
    else {
LAB_4154b4fe:
      *(short *)(iVar11 + iVar2) = sVar5;
    }
    sVar5 = sVar5 + 1;
  }
  uVar8 = (uint)*(ushort *)(iVar15 + iVar16 * 2);
  cVar1 = *(char *)param_1[7];
  *pbVar10 = *pbVar10 & 0xcf | 0x10;
  if ((((cVar1 == '\0') && (uVar8 == 0xad)) || ((uVar8 - 0x200b & 0xffff) < 5)) ||
     ((uVar8 - 0x2028 & 0xffff) < 7)) {
    cVar6 = '\x01';
  }
  else if (uVar8 - 0x206a < 6) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  uVar12 = 1;
  *pbVar10 = *pbVar10 & 0x7f | cVar6 << 7;
  FUN_4154e1a8(uVar8,&local_38,auStack_34);
  uVar14 = 0;
  uVar8 = 0;
  do {
    if (uVar13 <= uVar12) {
      uVar13 = (uint)*(ushort *)(iVar11 + (uVar13 + 0x7fffffff) * 2);
      if (local_38 == 6) {
        bVar4 = 4;
      }
      else {
        bVar4 = 2;
      }
      pbVar10[uVar13 * 2] = pbVar10[uVar13 * 2] & 0xf0 | bVar4;
      return;
    }
    uVar3 = (uint)*(ushort *)(iVar11 + uVar12 * 2);
    uVar9 = uVar8;
    if (uVar3 != uVar8) {
      iVar16 = uVar8 + 1;
      for (iVar15 = iVar16; iVar15 < (int)uVar3; iVar15 = iVar15 + 1) {
        *(undefined2 *)(pbVar10 + iVar15 * 2) = *(undefined2 *)(pbVar10 + iVar15 * 2 + -2);
      }
      iVar15 = (uVar3 - uVar8) + -1;
      if ((int)uVar8 < (int)uVar3) {
        iVar2 = iVar15;
      }
      else {
        iVar2 = 0;
      }
      iVar15 = iVar15 * 2;
      uVar9 = iVar2 + iVar16;
      if ((int)uVar3 <= (int)uVar8) {
        iVar15 = 0;
      }
      iVar15 = iVar15 + iVar16 * 2;
      uVar8 = (uint)*(ushort *)(iVar7 + uVar12 * 2);
      if (((cVar1 == '\0') && (uVar8 == 0xad)) ||
         (((uVar8 - 0x200b & 0xffff) < 5 ||
          (((uVar8 - 0x2028 & 0xffff) < 7 || (uVar8 - 0x206a < 6)))))) {
        pbVar10[iVar15] = pbVar10[iVar15] | 0x80;
      }
      FUN_4154e1a8(uVar8,&local_30,local_2c);
      if (local_30 == 0) {
        if ((local_2c[0] == 0) &&
           (uVar8 = (uint)*(ushort *)(iVar7 + iVar15), (uVar8 & 0xff00) == 0xe00)) {
          if (((uVar8 - 0xe31 & 0xffff) < 0x1e) &&
             ((int)((0x38400079U >> (uVar8 - 0xe31 & 0xff)) << 0x1f) < 0)) {
            local_2c[0] = 0xe8;
          }
          else if (((uVar8 - 0xeb1 & 0xffff) < 0x1d) &&
                  ((int)((0x18000479U >> (uVar8 - 0xeb1 & 0xff)) << 0x1f) < 0)) {
            local_2c[0] = 0xe6;
          }
          else if (uVar8 == 0xebc) {
            local_2c[0] = 0xdc;
          }
        }
        pbVar10[iVar15] = pbVar10[iVar15] & 0xcf | 0x20;
        pbVar10[iVar15 + 1] = (byte)local_2c[0];
        *(undefined2 *)(iVar11 + uVar12 * 2) = uVar14;
      }
      else {
        uVar14 = *(undefined2 *)(iVar11 + uVar12 * 2);
        pbVar10[iVar15] = pbVar10[iVar15] & 0xcf | 0x10;
        pbVar10[iVar15 + 1] = 0;
      }
      if (local_38 == 6) {
        bVar4 = 4;
LAB_4154b616:
        bVar4 = pbVar10[iVar15 + -2] & 0xf0 | bVar4;
      }
      else {
        if (local_30 != 0) {
          bVar4 = 2;
          goto LAB_4154b616;
        }
        bVar4 = pbVar10[iVar15 + -2] & 0xf0;
      }
      pbVar10[iVar15 + -2] = bVar4;
      local_38 = local_30;
    }
    uVar12 = uVar12 + 1;
    uVar8 = uVar9;
  } while( true );
}
