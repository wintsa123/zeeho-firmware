// 功能：调整 SBC bitneed 以适配 bitpool：按优先级削减/重分配各子带位数，使总分配不超过 bitpool 并返回剩余位数。
// 名称：adjustToFitBitpool
// 地址：0x7ced0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint adjustToFitBitpool(uint param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r11;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 in_q9 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  uint local_30;

  if (param_1 < param_4) {
    uVar13 = 0xfffffff8;
  }
  else {
    if (param_4 == param_1) {
      local_30 = 0;
      goto LAB_0007d094;
    }
    uVar13 = 8;
  }
  uVar15 = param_3 >> 2;
  uVar16 = uVar15 - 1;
  uVar14 = uVar16 + (param_3 >> 4) * -4;
  if (uVar16 < 3) {
    uVar14 = uVar16;
  }
  iVar9 = param_2 + (uVar15 + 0x3ffffffc) * 4;
  auVar5._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar5._0_8_ = 0x101010101010101;
  auVar5 = *(undefined1 (*) [16])(auVar5 << 0x40 | auVar5);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x7f7f7f7f7f7f7f7f;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0xf0f0f0f0f0f0f0f;
  auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar3._0_8_ = 0xe0e0e0e0e0e0e0e;
  auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar4._0_8_ = 0x1e1e1e1e1e1e1e1e;
  iVar12 = 8;
  local_30 = 0;
  do {
    uVar10 = uVar13 & 0x7f | (uVar13 & 0x7f) << 8;
    uVar10 = uVar10 | uVar10 << 0x10;
    iVar12 = iVar12 >> 1;
    if (uVar16 == 0xffffffff) {
      uVar10 = 0;
LAB_0007d0a6:
      param_4 = uVar10;
      local_30 = uVar13;
      iVar7 = iVar12;
    }
    else {
      if (uVar16 < 3) {
        uVar11 = 0;
LAB_0007cfcc:
        uVar8 = *(int *)(param_2 + uVar14 * 4) + uVar10;
        uVar8 = uVar8 & (uVar8 >> 6 & 0x1010101) + 0x7f7f7f7f;
        uVar8 = uVar8 & (uVar8 >> 4 & 0x1010101) + 0xf0f0f0f;
        unaff_r11 = uVar8 + 0xe0e0e0e >> 4 | 0x1e1e1e1e;
        uVar11 = uVar11 + (uVar8 & unaff_r11);
        if (uVar14 - 1 != -1) {
          uVar8 = *(int *)(param_2 + (uVar14 - 1) * 4) + uVar10;
          uVar8 = (uVar8 >> 6 & 0x1010101) + 0x7f7f7f7f & uVar8;
          uVar8 = (uVar8 >> 4 & 0x1010101) + 0xf0f0f0f & uVar8;
          unaff_r11 = uVar8 + 0xe0e0e0e >> 4 | 0x1e1e1e1e;
          uVar11 = uVar11 + (unaff_r11 & uVar8);
          if (uVar14 - 2 != -1) {
            uVar10 = uVar10 + *(int *)(param_2 + (uVar14 - 2) * 4);
            uVar10 = (uVar10 >> 6 & 0x1010101) + 0x7f7f7f7f & uVar10;
            uVar10 = (uVar10 >> 4 & 0x1010101) + 0xf0f0f0f & uVar10;
            uVar11 = uVar11 + (uVar10 & (uVar10 + 0xe0e0e0e >> 4 | 0x1e1e1e1e));
          }
        }
      }
      else {
        auVar21 = (undefined1  [16])0x0;
        auVar6._8_8_ = CONCAT44(uVar10,uVar10);
        auVar6._0_8_ = CONCAT44(uVar10,uVar10);
        iVar7 = iVar9;
        do {
          iVar7 = iVar7 + -0x10;
          uVar10 = VectorTableLookup(uVar15,param_1,2);
          param_4 = VectorTableLookup(unaff_r11,param_1,2);
          auVar19 = VectorAdd(auVar6,in_q9,4);
          auVar17 = VectorUnsignedFixedToFloat(auVar19,6);
          auVar17 = VectorAdd(auVar17 & auVar5,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
          auVar18 = VectorUnsignedFixedToFloat(auVar17 & auVar19,4);
          auVar18 = VectorAdd(auVar18 & auVar5,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
          auVar18 = auVar18 & auVar17 & auVar19;
          auVar17 = VectorAdd(auVar18,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),4);
          auVar17 = VectorUnsignedFixedToFloat(auVar17,4);
          in_q9 = auVar17 | *(undefined1 (*) [16])(auVar4 << 0x40 | auVar4);
          auVar21 = VectorAdd(auVar21,in_q9 & auVar18,4);
        } while (iVar9 - (param_3 & 0xfffffff0) != iVar7);
        uVar20 = VectorAdd(auVar21._0_8_,auVar21._8_8_,4);
        uVar20 = VectorPairwiseAdd(uVar20,uVar20,4);
        uVar11 = (uint)uVar20;
        if (uVar15 != (param_3 >> 4) * 4) goto LAB_0007cfcc;
      }
      uVar10 = (uVar11 >> 0x10) + (uVar11 & 0xffff);
      uVar10 = (uVar10 >> 8) + (uVar10 & 0xff);
      if (uVar10 <= param_1) goto LAB_0007d0a6;
      iVar7 = -iVar12;
    }
    uVar13 = uVar13 + iVar7;
  } while (iVar12 != 0 && param_4 != param_1);
LAB_0007d094:
  *param_5 = param_1 - param_4;
  return local_30;
}
