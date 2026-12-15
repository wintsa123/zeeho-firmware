// 功能：功能未能确认；可见对 QTransform::type、QTransform::fromTranslate 的调用。
// rea decompile_all
// name: FUN_0032d4a4
// address: 0x32d4a4
// body: available
// range: 0x32d4a4-0x32e30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032d4a4(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 QRectF *param_5,QSpanData *param_6,QImage *param_7,double *param_8)

{
  QTransform *this;
  QRect *pQVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  bool bVar16;
  bool bVar17;
  char cVar18;
  int iVar19;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar20;
  long lVar26;
  ulong uVar27;
  undefined8 uVar28;
  long lVar29;
  QTransform *pQVar30;
  long lVar31;
  long lVar32;
  int iVar33;
  code *pcVar34;
  undefined8 uVar35;
  double dVar36;
  double dVar37;
  undefined8 uVar38;
  double dVar39;
  double dVar40;
  undefined1 auVar41 [16];
  undefined8 in_stack_fffffffffffffdc0;
  double local_178;
  double dStack_170;
  double local_168;
  double dStack_160;
  undefined8 local_158;
  double dStack_150;
  undefined8 local_148;
  double dStack_140;
  undefined8 local_138;
  double local_130;
  undefined8 local_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double dStack_f0;
  undefined1 local_b0 [12];
  int iStack_a4;
  double dStack_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  double local_78;
  double dStack_70;
  undefined1 local_58 [12];
  int iStack_4c;
  double local_48;
  double local_40;
  
  uVar20 = (undefined4)((ulong)in_stack_fffffffffffffdc0 >> 0x20);
  lVar32 = *(long *)(param_5 + 0x18);
  lVar26 = FUN_003289a0();
  dVar36 = *param_8;
  dVar40 = param_8[2];
  dVar39 = param_8[3];
  this = (QTransform *)(lVar26 + 0xd0);
  dVar37 = param_8[1];
  iVar19 = QTransform::type(this);
  if ((iVar19 < 3) && ((*(byte *)(lVar26 + 0x3fc) >> 3 & 1) == 0)) {
    iVar19 = (int)(double)(long)dVar36;
    iVar33 = (int)(double)(long)dVar37;
    if ((int)(double)(long)(dVar36 + dVar40) + -1 == iVar19 &&
        (int)(double)(long)(dVar37 + dVar39) + -1 == iVar33) {
      FUN_00332b08((QTransform *)&local_108,this);
      if ((*(byte *)(lVar26 + 0x3fc) >> 5 & 1) != 0) {
        QTransform::fromTranslate
                  ((QTransform *)(ulong)*(byte *)(lVar26 + 0x3fc),-0.484375,-0.484375);
        QTransform::operator*(this,(QTransform *)local_b0);
        memcpy(this,local_58,0x58);
      }
      uVar20 = QImage::pixel(param_7,iVar19,iVar33);
      uVar27 = QImage::format(param_7);
      if (((uint)uVar27 < 0x17) && ((1L << (uVar27 & 0x3f) & 0x549540U) != 0)) {
        uVar28 = FUN_0023e094(uVar20);
        uVar28 = FUN_003295c4(uVar28,*(undefined4 *)(lVar26 + 0x3e0));
      }
      else {
        uVar28 = FUN_0023e094(uVar20);
        local_b0._0_8_ = FUN_00332b6c(uVar28,*(undefined4 *)(lVar26 + 0x3e0));
        uVar28 = FUN_0023e114(local_b0);
      }
      *(undefined8 *)(lVar32 + 0x580) = uVar28;
      if (((*(ulong *)(lVar32 + 0x580) & 0xffff000000000000) == 0) &&
         (*(int *)(lVar26 + 0x1bc) == 0)) {
        return;
      }
      uVar28 = FUN_003289b4(lVar32);
      *(undefined8 *)(lVar32 + 0x568) = uVar28;
      FUN_0032c7bc(lVar32 + 0x4e8);
      QRasterPaintEngine::fillRect(param_5,param_6);
      QTransform::operator=(this,(QTransform *)&local_108);
      return;
    }
  }
  dVar36 = *(double *)(param_6 + 0x10);
  if (dVar36 == param_8[2]) {
    dVar36 = *(double *)(param_6 + 0x18);
    bVar15 = dVar36 != param_8[3];
  }
  else {
    bVar15 = true;
  }
  lVar29 = FUN_003289b4(lVar32);
  iVar19 = QTransform::type(this);
  auVar11._8_8_ = stack0xffffffffffffffb0;
  auVar11._0_8_ = local_58._0_8_;
  auVar10._8_8_ = stack0xffffffffffffffb0;
  auVar10._0_8_ = local_58._0_8_;
  auVar9._8_8_ = stack0xffffffffffffffb0;
  auVar9._0_8_ = local_58._0_8_;
  auVar8._8_8_ = stack0xffffffffffffffb0;
  auVar8._0_8_ = local_58._0_8_;
  auVar4._8_8_ = stack0xffffffffffffff58;
  auVar4._0_8_ = local_b0._0_8_;
  auVar3._8_8_ = stack0xffffffffffffff58;
  auVar3._0_8_ = local_b0._0_8_;
  auVar2._8_8_ = stack0xffffffffffffff58;
  auVar2._0_8_ = local_b0._0_8_;
  auVar41._8_8_ = stack0xffffffffffffff58;
  auVar41._0_8_ = local_b0._0_8_;
  if (1 < iVar19) {
    _local_b0 = auVar41;
    _local_58 = auVar8;
    if (!bVar15) {
      if (lVar29 != 0) {
        _local_b0 = auVar2;
        _local_58 = auVar9;
        if ((*(byte *)(lVar29 + 0x48) >> 1 & 1) == 0) goto LAB_0032da50;
      }
      _local_b0 = auVar3;
      _local_58 = auVar10;
      if (*(int *)(lVar26 + 0x3e0) == 0x100) {
        iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0xc);
        if (iVar19 != 0) {
          _local_b0 = auVar4;
          _local_58 = auVar11;
          if (iVar19 != 3) goto LAB_0032da50;
        }
        iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0x10);
        iVar33 = QImage::format(param_7);
        auVar13._8_8_ = stack0xffffffffffffffb0;
        auVar13._0_8_ = local_58._0_8_;
        auVar12._8_8_ = stack0xffffffffffffffb0;
        auVar12._0_8_ = local_58._0_8_;
        auVar6._8_8_ = stack0xffffffffffffff58;
        auVar6._0_8_ = local_b0._0_8_;
        auVar5._8_8_ = stack0xffffffffffffff58;
        auVar5._0_8_ = local_b0._0_8_;
        if (iVar19 == iVar33) {
          iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0x10);
          if ((iVar19 == 7) || (iVar19 == 4)) {
LAB_0032d714:
            iVar19 = QTransform::type(this);
            auVar14._8_8_ = stack0xffffffffffffffb0;
            auVar14._0_8_ = local_58._0_8_;
            auVar7._8_8_ = stack0xffffffffffffff58;
            auVar7._0_8_ = local_b0._0_8_;
            if (iVar19 < 5) {
              if (iVar19 == 4) {
                cVar18 = FUN_00328e20(*(undefined8 *)(lVar26 + 0xd0));
                if (cVar18 != '\0') {
                  cVar18 = FUN_00328dd8(*(undefined8 *)(lVar26 + 0xd8),0xbff0000000000000);
                  if (cVar18 == '\0') {
LAB_0032da18:
                    dVar36 = 1.0;
                    cVar18 = FUN_00328dd8(*(undefined8 *)(lVar26 + 0xd8));
                    if (cVar18 != '\0') {
                      dVar36 = -1.0;
                      cVar18 = FUN_00328dd8(*(undefined8 *)(lVar26 + 0xe0));
                      if (cVar18 != '\0') {
                        cVar18 = FUN_00328e20(*(undefined8 *)(lVar26 + 0xe8));
                        if (cVar18 != '\0') {
                          lVar31 = 2;
                          goto LAB_0032d774;
                        }
                      }
                    }
                  }
                  else {
                    dVar36 = 1.0;
                    cVar18 = FUN_00328dd8(*(undefined8 *)(lVar26 + 0xe0));
                    if ((cVar18 == '\0') ||
                       (cVar18 = FUN_00328e20(*(undefined8 *)(lVar26 + 0xe8)), cVar18 == '\0'))
                    goto LAB_0032da18;
                    lVar31 = 0;
LAB_0032d774:
                    iVar19 = *(int *)(&DAT_0049c5d4 +
                                     (long)*(int *)(*(long *)(lVar32 + 0x210) + 0x10) * 0x40);
                    if (*(long *)(&DAT_0049d3d8 + ((long)iVar19 * 3 + lVar31) * 8) != 0) {
                      _local_58 = QImage::rect(param_7);
                      _local_b0 = QRectF::toAlignedRect();
                      cVar18 = QRect::contains((QRect *)local_58,SUB81((QRect *)local_b0,0));
                      if (cVar18 != '\0') {
                        local_128 = QTransform::mapRect((QRectF *)this);
                        dStack_120 = dVar36;
                        local_118 = param_3;
                        dStack_110 = param_4;
                        if ((*(uint *)(lVar26 + 0x6c) & 5) == 0) {
LAB_0032d814:
                          auVar41 = FUN_00250a34(&local_128);
                          pQVar1 = (QRect *)(lVar29 + 0x30);
                          if (lVar29 == 0) {
                            pQVar1 = (QRect *)(lVar32 + 0x218);
                          }
                          _local_58 = auVar41;
                          auVar41 = QRect::operator&((QRect *)local_58,pQVar1);
                          local_130 = auVar41._8_8_;
                          local_138._0_4_ = auVar41._0_4_;
                          local_138._4_4_ = auVar41._4_4_;
                          if ((auVar41._8_4_ == (int)local_138 + -1) &&
                             (auVar41._12_4_ == local_138._4_4_ + -1)) {
                            return;
                          }
                          QTransform::inverted((bool *)this);
                          FUN_0024c478((QRect *)local_b0,&local_138);
                          local_108 = (double)QTransform::mapRect((QRectF *)local_58);
                          local_58._0_8_ = (*param_8 + local_108) - *(double *)param_6;
                          register0x00005020 = (param_8[1] + dVar36) - *(double *)(param_6 + 8);
                          dStack_100 = dVar36;
                          local_f8 = param_3;
                          dStack_f0 = param_4;
                          local_48 = param_3;
                          local_40 = param_4;
                          auVar41 = FUN_00250a34((QRect *)local_58);
                          _local_b0 = auVar41;
                          _local_58 = QImage::rect(param_7);
                          auVar41 = QRect::operator&((QRect *)local_b0,(QRect *)local_58);
                          local_b0._4_4_ = auVar41._4_4_;
                          local_b0._0_4_ = auVar41._0_4_;
                          iStack_a4 = auVar41._12_4_;
                          local_b0._8_4_ = auVar41._8_4_;
                          iVar33 = *(int *)(*(long *)(lVar32 + 0x210) + 0x28);
                          iVar21 = QImage::bytesPerLine(param_7);
                          lVar32 = *(long *)(*(long *)(lVar32 + 0x210) + 0x30);
                          iVar22 = QImage::depth(param_7);
                          lVar26 = QImage::bits(param_7);
                          (**(code **)(&DAT_0049d3d8 + ((long)iVar19 * 3 + lVar31) * 8))
                                    (lVar26 + (ulong)(uint)(local_b0._0_4_ * (iVar22 >> 3)) +
                                              (long)iVar21 * (long)(int)local_b0._4_4_,
                                     (local_b0._8_4_ - local_b0._0_4_) + 1,
                                     (iStack_a4 - local_b0._4_4_) + 1,iVar21,
                                     lVar32 + (ulong)(uint)((iVar22 >> 3) * (int)local_138) +
                                              (long)iVar33 * (long)local_138._4_4_,iVar33);
                          return;
                        }
                        cVar18 = FUN_001eff48(&local_128);
                        if (cVar18 != '\0') {
                          cVar18 = FUN_001eff48(param_8);
                          if (cVar18 != '\0') goto LAB_0032d814;
                        }
                      }
                    }
                  }
                }
              }
              else {
                _local_b0 = auVar7;
                _local_58 = auVar14;
                if (iVar19 == 2) {
                  dVar36 = -1.0;
                  cVar18 = FUN_00328dd8(*(undefined8 *)(lVar26 + 0xd0));
                  if (cVar18 != '\0') {
                    cVar18 = FUN_00328e20(*(undefined8 *)(lVar26 + 0xd8));
                    if (cVar18 != '\0') {
                      cVar18 = FUN_00328e20(*(undefined8 *)(lVar26 + 0xe0));
                      if (cVar18 != '\0') {
                        dVar36 = -1.0;
                        cVar18 = FUN_00328dd8(*(undefined8 *)(lVar26 + 0xe8));
                        if (cVar18 != '\0') {
                          lVar31 = 1;
                          goto LAB_0032d774;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            _local_b0 = auVar5;
            _local_58 = auVar12;
            if (iVar19 == 6) {
              _local_b0 = auVar6;
              _local_58 = auVar13;
              if (*(int *)(*(long *)(lVar32 + 0x210) + 0xc) == 3) goto LAB_0032d714;
            }
          }
        }
      }
    }
  }
LAB_0032da50:
  iVar19 = QTransform::type(this);
  if ((1 < iVar19) || (bVar15)) {
    local_128 = QTransform::mapRect((QRectF *)this);
    dStack_120 = dVar36;
    local_118 = param_3;
    dStack_110 = param_4;
    if ((*(double *)(param_6 + 0x10) <= 32767.0) &&
       ((((*(double *)(param_6 + 0x18) <= 32767.0 && (param_3 <= 32767.0)) && (param_4 <= 32767.0))
        && ((*(double *)(lVar26 + 0xd0) < 512.0 && (*(double *)(lVar26 + 0xe8) < 512.0)))))) {
      cVar18 = FUN_0032b9d8(lVar32,*(undefined4 *)(*(long *)(lVar32 + 0x210) + 0xc),param_7);
      if (cVar18 != '\0') {
        iVar19 = QTransform::type(this);
        if (iVar19 < 3) {
          dVar36 = param_8[2];
          if (*(double *)(param_6 + 0x10) + *(double *)(param_6 + 0x10) == dVar36) {
            dVar36 = param_8[3];
            bVar16 = *(double *)(param_6 + 0x18) + *(double *)(param_6 + 0x18) == dVar36;
          }
          else {
            bVar16 = false;
          }
          if (*(double *)(lVar26 + 0xd0) == 2.0) {
            bVar17 = *(double *)(lVar26 + 0xe8) == 2.0;
          }
          else {
            bVar17 = false;
          }
          iVar19 = QTransform::type(this);
          if ((iVar19 == 2) && (bVar16 && bVar17)) {
            iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0x10);
            iVar33 = QImage::format(param_7);
            lVar31 = *(long *)(&DAT_0049fba8 + ((long)iVar19 * 0x1c + (long)iVar33) * 8);
            if (lVar31 != 0) {
              param_3 = *(double *)(lVar26 + 0xf8);
              dVar36 = *(double *)(lVar26 + 0xf0) + *(double *)param_6 * 2.0;
              register0x00005100 = param_3 + *(double *)(param_6 + 8) * 2.0;
              local_b0._0_8_ = dVar36;
              if (lVar29 == 0) {
                uVar20 = *(undefined4 *)(lVar26 + 0x3e0);
                auVar41 = FUN_00250a34(param_8);
                lVar29 = lVar32 + 0x218;
                goto LAB_0032dd4c;
              }
              if ((*(byte *)(lVar29 + 0x48) >> 1 & 1) != 0) {
                uVar20 = *(undefined4 *)(lVar26 + 0x3e0);
                auVar41 = FUN_00250a34(param_8);
                lVar29 = lVar29 + 0x30;
                goto LAB_0032dd4c;
              }
            }
          }
          iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0x10);
          iVar33 = QImage::format(param_7);
          pcVar34 = *(code **)(&DAT_004a1428 + ((long)iVar19 * 0x1c + (long)iVar33) * 8);
          if ((pcVar34 != (code *)0x0) &&
             ((lVar29 == 0 || ((*(byte *)(lVar29 + 0x48) >> 1 & 1) != 0)))) {
            uVar25 = *(undefined4 *)(*(long *)(lVar32 + 0x210) + 0x28);
            uVar35 = *(undefined8 *)(*(long *)(lVar32 + 0x210) + 0x30);
            uVar28 = QImage::bits(param_7);
            uVar23 = QImage::bytesPerLine(param_7);
            uVar24 = QImage::height(param_7);
            uVar38 = FUN_0032a4ac(param_6,this);
            lVar31 = lVar29 + 0x30;
            if (lVar29 == 0) {
              lVar31 = lVar32 + 0x218;
            }
            local_58._0_8_ = uVar38;
            unique0x10000f61 = dVar36;
            local_48 = param_3;
            local_40 = param_4;
            (*pcVar34)(uVar35,uVar25,uVar28,uVar23,uVar24,local_58,param_8,lVar31,
                       CONCAT44(uVar20,*(undefined4 *)(lVar26 + 0x3e0)));
            return;
          }
        }
        else {
          iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0x10);
          iVar33 = QImage::format(param_7);
          pcVar34 = *(code **)(&DAT_0049e328 + ((long)iVar19 * 0x1c + (long)iVar33) * 8);
          if ((pcVar34 != (code *)0x0) &&
             ((lVar29 == 0 || ((*(byte *)(lVar29 + 0x48) >> 1 & 1) != 0)))) {
            uVar25 = *(undefined4 *)(*(long *)(lVar32 + 0x210) + 0x28);
            uVar35 = *(undefined8 *)(*(long *)(lVar32 + 0x210) + 0x30);
            uVar28 = QImage::bits(param_7);
            uVar23 = QImage::bytesPerLine(param_7);
            lVar31 = lVar29 + 0x30;
            if (lVar29 == 0) {
              lVar31 = lVar32 + 0x218;
            }
            (*pcVar34)(uVar35,uVar25,uVar28,uVar23,param_6,param_8,lVar31,this,
                       CONCAT44(uVar20,*(undefined4 *)(lVar26 + 0x3e0)));
            return;
          }
        }
      }
    }
    FUN_00332b08((QTransform *)&local_108,this);
    QTransform::translate((QTransform *)&local_108,*(double *)param_6,*(double *)(param_6 + 8));
    if (bVar15) {
      param_3 = *(double *)(param_6 + 0x10);
      param_4 = *(double *)(param_6 + 0x18);
      QTransform::scale((QTransform *)&local_108,param_3 / param_8[2],param_4 / param_8[3]);
    }
    dVar36 = -param_8[1];
    QTransform::translate((QTransform *)&local_108,-*param_8,dVar36);
    uVar27 = (ulong)*(uint *)(lVar26 + 0x3e0);
    *(long *)(lVar32 + 0x470) = lVar29;
    lVar29 = lVar32 + 0x3f0;
    auVar41 = FUN_00329668(param_8);
    _local_58 = auVar41;
    FUN_0032d0a8(lVar29,param_7,uVar27 & 0xffffffff,0,(QTransform *)local_58);
    if (*(long *)(lVar32 + 0x3f8) == 0) {
      return;
    }
    pQVar30 = (QTransform *)local_b0;
    FUN_0032cdb0(lVar29,(QTransform *)&local_108,*(byte *)(lVar26 + 0x3fc) >> 4 & 1);
    if ((*(byte *)(lVar26 + 0x3fc) >> 3 & 1) == 0) {
      iVar19 = QTransform::type(this);
      if (iVar19 == 2) {
        dVar37 = (double)QTransform::mapRect((QRectF *)this);
        local_58._0_8_ = dVar37;
        unique0x10000f71 = dVar36;
        local_48 = param_3;
        local_40 = param_4;
        uVar20 = FUN_001fa1e0();
        uVar25 = FUN_001fa1e0(dVar36);
        iVar19 = FUN_001fa1e0(dVar37 + param_3);
        iVar33 = FUN_001fa1e0(dVar36 + param_4);
        stack0xffffffffffffff58 = (double)CONCAT44(iVar33 + -1,iVar19 + -1);
        local_b0._4_4_ = uVar25;
        local_b0._0_4_ = uVar20;
        goto LAB_0032e054;
      }
    }
    FUN_00332bd4(param_5);
    if ((*(byte *)(lVar26 + 0x3fd) & 1) == 0) {
      iVar19 = QTransform::type(this);
      if (iVar19 != 2) {
        dVar36 = 0.0;
        if ((*(byte *)(lVar26 + 0x3fc) & 0x20) != 0) {
          dVar36 = 0.484375;
        }
        QPainterPath::QPainterPath((QPainterPath *)&local_138);
        QPainterPath::addRect((QPainterPath *)&local_138,(QRectF *)param_6);
        FUN_00332b08(pQVar30,this);
        QTransform::QTransform
                  ((QTransform *)local_58,(double)local_b0._0_8_,stack0xffffffffffffff58,dStack_80,
                   dStack_a0,local_98,local_78,dStack_90 - dVar36,local_88 - dVar36,dStack_70);
        memcpy(this,(QTransform *)local_58,0x58);
        (**(code **)(*(long *)param_5 + 0x1a0))(param_5,(QPainterPath *)&local_138,lVar29);
        QTransform::operator=(this,pQVar30);
        QPainterPath::~QPainterPath((QPainterPath *)&local_138);
        return;
      }
    }
    FUN_0032b128(lVar32,lVar29);
    FUN_0035c598(*(undefined8 *)(lVar32 + 0x5f8),*(byte *)(lVar26 + 0x3fc) >> 3 & 1);
    FUN_0035c5c0(*(undefined8 *)(lVar32 + 0x5f8),*(byte *)(lVar26 + 0x3fc) >> 5 & 1);
    dStack_160 = 0.0;
    if ((*(byte *)(lVar26 + 0x3fc) & 0x20) != 0) {
      dStack_160 = 0.484375;
    }
    local_148 = QRectF::normalized();
    dStack_140 = dVar36;
    local_58._0_8_ = local_148;
    unique0x10000f81 = dVar36;
    local_48 = param_3;
    local_40 = param_4;
    local_158 = FUN_00332a74((QTransform *)local_58);
    dStack_150 = dVar36;
    local_138 = FUN_0020da80(&local_148,&local_158);
    local_130 = dVar36;
    uVar28 = FUN_00332a38(0x3fe0000000000000,(QPainterPath *)&local_138);
    local_b0._0_8_ = uVar28;
    unique0x10000f29 = dVar36;
    local_178 = (double)QTransform::map(this,(QPointF *)pQVar30);
    dVar36 = dVar36 - dStack_160;
    local_178 = local_178 - dStack_160;
    dStack_170 = dVar36;
    local_148 = FUN_00332a60((QTransform *)local_58);
    dStack_140 = dVar36;
    local_158 = FUN_00332a4c((QTransform *)local_58);
    dStack_150 = dVar36;
    local_138 = FUN_0020da80(&local_148,&local_158);
    local_130 = dVar36;
    local_b0._0_8_ = FUN_00332a38(0x3fe0000000000000,(QPainterPath *)&local_138);
    unique0x10000f39 = dVar36;
    local_168 = (double)QTransform::map(this,(QPointF *)pQVar30);
    local_168 = local_168 - dStack_160;
    dStack_160 = dVar36 - dStack_160;
    if ((*(byte *)(lVar26 + 0x3fd) & 1) == 0) {
      uVar28 = *(undefined8 *)(lVar32 + 0x5f8);
      dVar36 = (*(double *)(lVar26 + 0xe8) * local_40) / (*(double *)(lVar26 + 0xd0) * local_48);
      if (dVar36 < 0.0) {
        dVar36 = -dVar36;
      }
    }
    else {
      dVar36 = local_40 / local_48;
      uVar28 = *(undefined8 *)(lVar32 + 0x5f8);
    }
    FUN_0035c948(dVar36,uVar28,&local_178,&local_168,0);
  }
  else {
    pQVar30 = (QTransform *)local_58;
    cVar18 = FUN_0032ba30(lVar32,*(undefined4 *)(*(long *)(lVar32 + 0x210) + 0xc),param_7);
    if (cVar18 == '\0') {
      cVar18 = FUN_0032b9d8(lVar32,*(undefined4 *)(*(long *)(lVar32 + 0x210) + 0xc),param_7);
      if (cVar18 != '\0') {
        iVar19 = *(int *)(*(long *)(lVar32 + 0x210) + 0x10);
        iVar33 = QImage::format(param_7);
        lVar31 = *(long *)(&DAT_0049fba8 + ((long)iVar19 * 0x1c + (long)iVar33) * 8);
        if (lVar31 != 0) {
          uVar20 = *(undefined4 *)(lVar26 + 0x3e0);
          local_b0._0_8_ = *(double *)param_6 + *(double *)(lVar26 + 0xf0);
          register0x00005000 = *(double *)(param_6 + 8) + *(double *)(lVar26 + 0xf8);
          if (lVar29 == 0) {
            auVar41 = FUN_00250a34(param_8);
            lVar29 = lVar32 + 0x218;
LAB_0032dd4c:
            _local_58 = auVar41;
            FUN_00329f34(lVar32,local_b0,param_7,lVar31,lVar29,uVar20,local_58);
            return;
          }
          if ((*(byte *)(lVar29 + 0x48) >> 1 & 1) != 0) {
            auVar41 = FUN_00250a34(param_8);
            lVar29 = lVar29 + 0x30;
            goto LAB_0032dd4c;
          }
        }
      }
    }
    else {
      local_b0._0_8_ = *(double *)param_6 + *(double *)(lVar26 + 0xf0);
      register0x00005000 = *(double *)(param_6 + 8) + *(double *)(lVar26 + 0xf8);
      if (lVar29 == 0) {
        auVar41 = FUN_00250a34(param_8);
        lVar29 = lVar32 + 0x218;
LAB_0032e1d8:
        _local_58 = auVar41;
        FUN_0032a184(lVar32,local_b0,param_7,lVar29,pQVar30);
        return;
      }
      if ((*(byte *)(lVar29 + 0x48) >> 1 & 1) != 0) {
        auVar41 = FUN_00250a34(param_8);
        lVar29 = lVar29 + 0x30;
        goto LAB_0032e1d8;
      }
    }
    uVar27 = (ulong)*(uint *)(lVar26 + 0x3e0);
    *(long *)(lVar32 + 0x378) = lVar29;
    lVar29 = lVar32 + 0x2f8;
    auVar41 = FUN_00329668(param_8);
    _local_58 = auVar41;
    FUN_0032d0a8(lVar29,param_7,uVar27 & 0xffffffff,0,pQVar30);
    if (*(long *)(lVar32 + 0x300) == 0) {
      return;
    }
    *(double *)(lVar32 + 0x368) = *param_8 - (*(double *)param_6 + *(double *)(lVar26 + 0xf0));
    *(double *)(lVar32 + 0x370) =
         param_8[1] - (*(double *)(param_6 + 8) + *(double *)(lVar26 + 0xf8));
    dVar37 = *(double *)param_6 + *(double *)(lVar26 + 0xf0);
    dVar36 = *(double *)(param_6 + 8) + *(double *)(lVar26 + 0xf8);
    uVar20 = FUN_001fa1e0(dVar37);
    uVar25 = FUN_001fa1e0(dVar36);
    iVar19 = FUN_001fa1e0(dVar37 + *(double *)(param_6 + 0x10));
    iVar33 = FUN_001fa1e0(dVar36 + *(double *)(param_6 + 0x18));
    local_58._4_4_ = uVar25;
    local_58._0_4_ = uVar20;
    stack0xffffffffffffffb0 = (double)CONCAT44(iVar33 + -1,iVar19 + -1);
LAB_0032e054:
    FUN_0032a610(pQVar30,lVar29,lVar32);
  }
  return;
}

