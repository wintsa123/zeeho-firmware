// 功能：实现 processCurrentSubpath：解析输入并执行相应处理流程；调用 QDashStroker::processCurrentSubpath、NAN、FUN_41ba0670、floorf、VectorSignedToFloat，操作全局量 LAB_41ba1878、LAB_41ba1840，根据条件分支处理，包含循环遍历。
// 名称：processCurrentSubpath
// 地址：0x41ba1468
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDashStroker::processCurrentSubpath() */

void __thiscall QDashStroker::processCurrentSubpath(QDashStroker *this)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float extraout_r1;
  undefined4 uVar11;
  int iVar12;
  QDashStroker **ppQVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float extraout_s11;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  QPainterPath aQStack_11c [4];
  undefined1 auStack_118 [4];
  float local_114;
  float local_110;
  float local_10c;
  float fStack_108;
  float local_104;
  float local_100;
  QDashStroker *local_fc;
  int local_f8;
  undefined4 *local_f4;
  int local_f0;
  undefined4 local_ec;
  float local_e8 [33];

  iVar10 = *(int *)(this + 0x3c);
  uVar15 = *(uint *)(iVar10 + 4);
  iVar12 = *(int *)(this + 0x38);
  if (0x1f < (int)uVar15) {
    uVar15 = 0x20;
  }
  if (iVar12 != 0) {
    uVar11 = *(undefined4 *)(iVar12 + 0x38);
    *(int *)(this + 0x28) = iVar12;
    *(undefined4 *)(this + 0x44) = uVar11;
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(iVar12 + 0x3c);
  }
  fVar29 = 0.0;
  pfVar9 = local_e8;
  iVar12 = 0;
  fVar27 = 0.0;
  while (iVar12 < (int)uVar15) {
    local_fc = (QDashStroker *)0x0;
    ppQVar13 = (QDashStroker **)(*(int *)(iVar10 + 0xc) + iVar12 * 4 + iVar10);
    iVar12 = iVar12 + 1;
    if ((float)*ppQVar13 < 0.0) {
      ppQVar13 = &local_fc;
    }
    fVar21 = (float)*ppQVar13 * *(float *)(this + 0x44);
    uVar14 = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar27) << 0x1f |
             (uint)(fVar21 == fVar27) << 0x1e;
    in_fpscr = uVar14 | (uint)(NAN(fVar21) || NAN(fVar27)) << 0x1c;
    *pfVar9 = fVar21;
    pfVar9 = pfVar9 + 1;
    bVar3 = (byte)(uVar14 >> 0x18);
    fVar29 = fVar29 + fVar21;
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar27 = fVar21;
    }
  }
  iVar10 = FUN_41ba0670(fVar29);
  if (iVar10 == 0) {
    uVar15 = uVar15 & 0xfffffffe;
    fVar26 = *(float *)(this + 0x40);
    fVar32 = *(float *)(this + 0x44);
    fVar21 = floorf((1.0 / fVar29) * fVar26 * fVar32);
    fVar21 = (float)VectorSignedToFloat((int)fVar21,(byte)(in_fpscr >> 0x16) & 3);
    fVar21 = fVar26 * fVar32 - fVar21 * fVar29;
    uVar14 = 0;
    while( true ) {
      fVar26 = local_e8[uVar14];
      uVar16 = in_fpscr & 0xfffffff | (uint)(fVar26 == fVar21) << 0x1e;
      in_fpscr = uVar16 | (uint)(fVar21 <= fVar26) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar16 >> 0x1e,0)) break;
      uVar14 = uVar14 + 1;
      fVar21 = fVar21 - fVar26;
      if ((int)uVar15 <= (int)uVar14) {
        uVar14 = 0;
      }
    }
    fStack_108 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_104 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_100 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_10c = 0.0;
    QPainterPath::QPainterPath(aQStack_11c);
    local_fc = this + 4;
    local_f8 = 0;
    local_ec = *(undefined4 *)(this + 0x24);
    local_f4 = &QArrayData::shared_null;
    local_f0 = -1;
    FUN_41ba1fe0(auStack_118,&local_fc);
    fVar26 = *(float *)(this + 0x18);
    uVar18 = in_fpscr & 0xfffffff | (uint)(fVar26 == 0.0) << 0x1e;
    uVar16 = uVar18 | (uint)(0.0 <= fVar26) << 0x1d;
    fVar32 = *(float *)(this + 0x1c);
    if (!(bool)((byte)(uVar16 >> 0x1d) & 1) || SUB41(uVar18 >> 0x1e,0)) {
      bVar5 = true;
    }
    else {
      uVar18 = in_fpscr & 0xfffffff | (uint)(fVar32 == 0.0) << 0x1e;
      uVar16 = uVar18 | (uint)(0.0 <= fVar32) << 0x1d;
      if (!(bool)((byte)(uVar16 >> 0x1d) & 1) || SUB41(uVar18 >> 0x1e,0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
    }
    uVar16 = uVar16 & 0xfffffff;
    fVar33 = 0.0;
    fVar22 = *(float *)(this + 0x44);
    if (*(float *)(this + 0x44) < *(float *)(this + 0x48)) {
      fVar22 = *(float *)(this + 0x48);
    }
    fVar22 = fVar22 * fVar27;
    fVar30 = *(float *)(this + 0x10) - fVar22;
    fVar31 = *(float *)(this + 0x14) - fVar22;
    fVar28 = *(float *)(this + 0x10) + fVar26 + fVar22;
    fVar22 = *(float *)(this + 0x14) + fVar32 + fVar22;
    bVar6 = false;
    fVar26 = local_110;
    fVar32 = local_114;
    fVar25 = local_114;
    fVar34 = fVar33;
    fVar27 = local_110;
    while ((-1 < local_f0 || (local_f8 < *(int *)(local_fc + 4)))) {
      FUN_41ba1fe0(auStack_118,&local_fc);
      fVar8 = local_110;
      fVar7 = local_114;
      local_104 = local_114;
      local_100 = local_110;
      local_10c = fVar25;
      fStack_108 = fVar27;
      fVar19 = (float)QLineF::length();
      fVar35 = fVar34 + fVar19;
      uVar18 = uVar16 & 0xfffffff;
      uVar17 = uVar18 | (uint)(fVar33 < fVar35) << 0x1f;
      uVar16 = uVar17 | (uint)(NAN(fVar33) || NAN(fVar35)) << 0x1c;
      bVar1 = (byte)(uVar17 >> 0x1f) == ((byte)(uVar16 >> 0x1c) & 1);
      if (bVar5) {
LAB_41ba1878:
        while (!bVar1) {
          uVar18 = uVar14 & 1;
          fVar27 = ((local_e8[uVar14] + fVar33) - fVar21) - fVar34;
          uVar16 = uVar16 & 0xfffffff;
          if (fVar27 <= fVar19) {
            uVar14 = uVar14 + 1;
            fVar36 = 0.0;
            fVar33 = fVar34 + fVar27;
            uVar17 = uVar16 | (uint)(fVar35 == fVar33) << 0x1e;
            uVar16 = uVar17 | (uint)(fVar33 <= fVar35) << 0x1d;
            fVar25 = local_10c + (local_104 - local_10c) * (fVar27 / fVar19);
            bVar1 = !(bool)((byte)(uVar16 >> 0x1d) & 1) || SUB41(uVar17 >> 0x1e,0);
            if ((int)uVar15 <= (int)uVar14) {
              uVar14 = 0;
            }
            fVar27 = fStack_108 + (local_100 - fStack_108) * (fVar27 / fVar19);
          }
          else {
            bVar1 = true;
            fVar36 = local_e8[uVar14] - (fVar27 - fVar19);
            fVar33 = fVar35;
            fVar25 = local_104;
            fVar27 = local_100;
          }
          if (uVar18 == 0) {
            if (bVar5) {
LAB_41ba1840:
              uVar18 = uVar16 & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f |
                       (uint)(fVar21 == 0.0) << 0x1e;
              uVar16 = uVar18 | (uint)NAN(fVar21) << 0x1c;
              bVar3 = (byte)(uVar18 >> 0x18);
              if (((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) || (!bVar6)
                 ) {
                (**(code **)(this + 0x2c))(fVar32,*(undefined4 *)(this + 0x28));
              }
              bVar6 = true;
              (**(code **)(this + 0x30))(fVar25,fVar27,*(undefined4 *)(this + 0x28));
            }
            else {
              uVar16 = uVar16 & 0xfffffff;
              if (((fVar30 < fVar32) || (fVar30 < fVar25)) &&
                 ((uVar18 = uVar16 | (uint)(fVar28 < fVar32) << 0x1f |
                            (uint)(fVar28 == fVar32) << 0x1e,
                  uVar17 = uVar18 | (uint)(NAN(fVar28) || NAN(fVar32)) << 0x1c,
                  bVar3 = (byte)(uVar18 >> 0x18),
                  !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar17 >> 0x1c) & 1) ||
                  (uVar18 = uVar16 | (uint)(fVar28 < fVar25) << 0x1f |
                            (uint)(fVar28 == fVar25) << 0x1e,
                  uVar16 = uVar18 | (uint)(NAN(fVar28) || NAN(fVar25)) << 0x1c,
                  bVar3 = (byte)(uVar18 >> 0x18), uVar17 = uVar16,
                  !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1))))) {
                uVar16 = uVar17 & 0xfffffff;
                uVar18 = uVar16 | (uint)(fVar26 < fVar31) << 0x1f | (uint)(fVar26 == fVar31) << 0x1e
                ;
                uVar17 = uVar18 | (uint)(NAN(fVar26) || NAN(fVar31)) << 0x1c;
                bVar3 = (byte)(uVar18 >> 0x18);
                if (((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) ||
                    (uVar17 = uVar16, fVar31 < fVar27)) &&
                   ((uVar16 = uVar17 & 0xfffffff, fVar26 < fVar22 ||
                    (uVar18 = uVar16 | (uint)(fVar22 < fVar27) << 0x1f |
                              (uint)(fVar22 == fVar27) << 0x1e,
                    uVar16 = uVar18 | (uint)(NAN(fVar22) || NAN(fVar27)) << 0x1c,
                    bVar3 = (byte)(uVar18 >> 0x18),
                    !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)))))
                goto LAB_41ba1840;
              }
              bVar6 = false;
            }
          }
          fVar26 = fVar27;
          fVar32 = fVar25;
          fVar21 = fVar36;
        }
      }
      else {
        if (((((fVar30 < fVar25) || (fVar30 < fVar7)) &&
             ((uVar16 = uVar18 | (uint)(fVar28 < fVar25) << 0x1f | (uint)(fVar28 == fVar25) << 0x1e,
              uVar17 = uVar16 | (uint)(NAN(fVar28) || NAN(fVar25)) << 0x1c,
              bVar3 = (byte)(uVar16 >> 0x18),
              !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar17 >> 0x1c) & 1) ||
              (uVar16 = uVar18 | (uint)(fVar28 < fVar7) << 0x1f | (uint)(fVar28 == fVar7) << 0x1e,
              uVar17 = uVar16 | (uint)(NAN(fVar28) || NAN(fVar7)) << 0x1c,
              bVar3 = (byte)(uVar16 >> 0x18), uVar18 = uVar17,
              !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar17 >> 0x1c) & 1))))) &&
            ((uVar18 = uVar17 & 0xfffffff, fVar31 < fVar27 || (fVar31 < fVar8)))) &&
           ((uVar17 = uVar18 | (uint)(fVar22 < fVar27) << 0x1f | (uint)(fVar22 == fVar27) << 0x1e,
            uVar16 = uVar17 | (uint)(NAN(fVar22) || NAN(fVar27)) << 0x1c,
            bVar3 = (byte)(uVar17 >> 0x18),
            !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1) ||
            (uVar18 = uVar18 | (uint)(fVar22 < fVar8) << 0x1f | (uint)(fVar22 == fVar8) << 0x1e,
            uVar16 = uVar18 | (uint)(NAN(fVar22) || NAN(fVar8)) << 0x1c,
            bVar3 = (byte)(uVar18 >> 0x18), uVar18 = uVar16,
            !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1))))) {
          uVar16 = uVar16 & 0xfffffff;
          if ((fVar7 != fVar25) && (fVar8 != fVar27)) {
            bVar2 = fVar8 < fVar27;
            if (bVar2) {
              fVar20 = fVar25;
              fVar36 = fVar8;
            }
            else {
              fVar20 = extraout_s11;
              fVar36 = fVar27;
              fVar27 = fVar8;
            }
            if (bVar2) {
              fVar25 = fVar7;
            }
            if (!bVar2) {
              fVar20 = fVar7;
            }
            fVar23 = fVar31 - fVar36;
            fVar24 = extraout_r1;
            if (fVar25 < fVar20) {
              fVar23 = fVar22 - fVar36;
              fVar24 = fVar31 - fVar36;
            }
            fVar4 = fVar22 - fVar36;
            if (fVar25 < fVar20) {
              fVar4 = fVar24;
            }
            fVar24 = (fVar27 - fVar36) * (fVar30 - fVar25) - (fVar20 - fVar25) * fVar23;
            fVar27 = (fVar27 - fVar36) * (fVar28 - fVar25) - (fVar20 - fVar25) * fVar4;
            if ((0.0 <= fVar24) ||
               (uVar18 = uVar16 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e,
               uVar16 = uVar18 | (uint)NAN(fVar27) << 0x1c, bVar3 = (byte)(uVar18 >> 0x18),
               (bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar16 >> 0x1c) & 1))) {
              uVar16 = uVar16 & 0xfffffff;
              uVar17 = uVar16 | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e;
              uVar18 = uVar17 | (uint)NAN(fVar24) << 0x1c;
              bVar3 = (byte)(uVar17 >> 0x18);
              if (((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) ||
                 (uVar18 = uVar16, 0.0 <= fVar27)) goto LAB_41ba1772;
            }
          }
          goto LAB_41ba1878;
        }
LAB_41ba1772:
        fVar27 = floorf((1.0 / fVar29) * fVar19);
        fVar27 = (float)VectorSignedToFloat((int)fVar27,(byte)(uVar18 >> 0x16) & 3);
        fVar19 = fVar19 - fVar27 * fVar29;
        while (!bVar1) {
          fVar33 = ((local_e8[uVar14] + fVar33) - fVar21) - fVar34;
          uVar18 = uVar18 & 0xfffffff;
          if (fVar19 < fVar33) {
            fVar21 = local_e8[uVar14] - (fVar33 - fVar19);
            fVar33 = fVar35;
            break;
          }
          fVar33 = fVar34 + fVar33;
          uVar14 = uVar14 + 1;
          fVar21 = 0.0;
          uVar16 = uVar18 | (uint)(fVar35 == fVar33) << 0x1e;
          uVar18 = uVar16 | (uint)(fVar33 <= fVar35) << 0x1d;
          bVar1 = !(bool)((byte)(uVar18 >> 0x1d) & 1) || SUB41(uVar16 >> 0x1e,0);
          if ((int)uVar15 <= (int)uVar14) {
            uVar14 = 0;
          }
        }
        bVar6 = false;
        uVar16 = uVar18;
        fVar26 = fVar8;
        fVar32 = fVar7;
      }
      fVar25 = fVar7;
      fVar34 = fVar35;
      fVar27 = fVar8;
    }
    FUN_41ad9e1c(&local_f4);
    QPainterPath::~QPainterPath(aQStack_11c);
  }
  return;
}
