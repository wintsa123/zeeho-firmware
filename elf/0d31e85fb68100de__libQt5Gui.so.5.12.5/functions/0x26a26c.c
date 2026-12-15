// 功能：功能未能确认；可见对 _setjmp、NAN 的调用。
// rea decompile_all
// name: FUN_0026a26c
// address: 0x26a26c
// body: available
// range: 0x2692cc-0x26a2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0026a26c(long *param_1,QImage *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 uVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  __jmp_buf_tag *__env;
  undefined8 uVar14;
  long lVar15;
  void *pvVar16;
  long lVar17;
  byte *pbVar18;
  undefined8 uVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  float fVar25;
  long lVar26;
  float fVar27;
  undefined8 unaff_x20;
  ulong uVar28;
  QImage *this;
  ulong uVar29;
  float fVar30;
  uint local_204;
  uint local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  int local_1f0;
  int local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  uint local_1cc;
  uint local_1c8;
  int local_1c4;
  int local_1c0 [4];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_198;
  long local_190;
  undefined8 local_188;
  undefined8 local_180;
  uint local_178;
  uint local_174;
  undefined8 local_170;
  uint local_168;
  uint local_164;
  undefined8 local_160;
  uint local_158;
  uint local_154;
  undefined8 local_150;
  uint local_148;
  uint local_144;
  undefined8 local_140;
  uint local_138;
  uint local_134;
  undefined8 local_130;
  uint local_128;
  uint local_124;
  undefined8 local_120;
  uint local_118;
  uint local_114;
  long local_110 [2];
  QImage aQStack_100 [24];
  undefined8 local_e8;
  QImage aQStack_e0 [24];
  undefined8 local_c8;
  QImage aQStack_c0 [24];
  undefined8 local_a8;
  QImage aQStack_a0 [24];
  undefined8 local_88;
  QImage aQStack_80 [24];
  undefined8 local_68;
  QImage aQStack_60 [24];
  undefined8 local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  
  cVar9 = (**(code **)(*param_1 + 0x18))();
  if (cVar9 == '\0') {
    return '\0';
  }
  pfVar20 = (float *)param_1[2];
  if (pfVar20[0x18] == 4.2039e-45) {
    return '\0';
  }
  if ((pfVar20[0x18] == 0.0) && (cVar9 = FUN_00269018(), cVar9 == '\0')) goto LAB_0026930c;
  __env = (__jmp_buf_tag *)FUN_003de6f4(*(undefined8 *)(pfVar20 + 10),longjmp,0x138);
  iVar10 = _setjmp(__env);
  if (iVar10 == 0) {
    uVar19 = *(undefined8 *)(pfVar20 + 10);
    uVar4 = *(undefined8 *)(pfVar20 + 0xc);
    fVar30 = pfVar20[1];
    local_1a0 = *(undefined8 *)(pfVar20 + 6);
    bVar7 = true;
    if ((*pfVar20 != 0.0) && (bVar7 = false, !NAN(fVar30))) {
      bVar7 = fVar30 == 0.0;
    }
    if (!bVar7) {
      FUN_003e4f28((double)(1.0 / *pfVar20),(double)fVar30,uVar19);
    }
    local_1e8 = 0;
    local_1e4 = 0;
    local_1e0 = 0;
    local_1dc = 0;
    local_1d0 = 2;
    local_198 = 0;
    local_190 = 0;
    local_110[0] = 0;
    FUN_003df41c(uVar19,uVar4,&local_1e8,&local_1e4,&local_1e0,&local_1dc,&local_1d0,0,0);
    FUN_003ee36c(uVar19);
    if (local_1dc == 0) {
      if ((local_1e0 == 1) && (cVar9 = FUN_003deea4(uVar19,uVar4), cVar9 == '\x01')) {
        FUN_003ee478(uVar19);
        FUN_003e181c(uVar19,uVar4);
        local_180 = QImage::size(param_2);
        local_178 = local_1e8;
        local_174 = local_1e4;
        cVar9 = FUN_0026adac(&local_180,&local_178);
        if ((cVar9 != '\0') || (iVar10 = QImage::format(param_2), iVar10 != 1)) {
          QImage::QImage(aQStack_e0,local_1e8,local_1e4,1);
          uVar14 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(param_2 + 0x18) = local_c8;
          local_c8 = uVar14;
          QImage::~QImage(aQStack_e0);
          cVar9 = QImage::isNull(param_2);
          if (cVar9 != '\0') goto LAB_00269504;
        }
        QImage::setColorCount(param_2,2);
        QImage::setColor(param_2,1,0xff000000);
        QImage::setColor(param_2,0,0xffffffff);
        iVar10 = FUN_003df7f4(uVar19,uVar4,&local_198,&local_1d8,&local_190);
        if ((iVar10 != 0) && (local_190 != 0)) {
          if (*(short *)(local_190 + 8) == 0) {
            uVar23 = 0;
            uVar21 = 1;
          }
          else {
            if (*(short *)(local_190 + 8) != 1) goto LAB_00269504;
            uVar23 = 0xffffff;
            uVar21 = 0;
          }
LAB_002694fc:
          QImage::setColor(param_2,uVar21,uVar23);
        }
      }
      else if (local_1e0 == 0x10) {
        iVar10 = FUN_003dea14(uVar19,uVar4);
        if (iVar10 == 0) {
          FUN_003ee394(uVar19,0xffff,1);
        }
        else {
          FUN_003e4f70(uVar19);
        }
        FUN_003e5024(uVar19);
        iVar10 = (iVar10 != 0) + 0x19;
        local_170 = QImage::size(param_2);
        local_168 = local_1e8;
        local_164 = local_1e4;
        cVar9 = FUN_0026adac(&local_170,&local_168);
        if ((cVar9 != '\0') || (iVar12 = QImage::format(param_2), iVar12 != iVar10)) {
          this = aQStack_c0;
          QImage::QImage(this,local_1e8,local_1e4,iVar10);
          uVar14 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(param_2 + 0x18) = local_a8;
          local_a8 = uVar14;
LAB_002695d8:
          QImage::~QImage(this);
          cVar9 = QImage::isNull(param_2);
          if (cVar9 != '\0') goto LAB_00269504;
        }
LAB_002695f0:
        FUN_003e181c(uVar19,uVar4);
        FUN_003ee2dc(uVar19);
      }
      else if ((local_1e0 == 8) && (iVar10 = FUN_003dea14(uVar19,uVar4,0x10), iVar10 == 0)) {
        FUN_003e4f70(uVar19);
        local_160 = QImage::size(param_2);
        local_158 = local_1e8;
        local_154 = local_1e4;
        cVar9 = FUN_0026adac(&local_160,&local_158);
        if ((cVar9 != '\0') || (iVar10 = QImage::format(param_2), iVar10 != 0x18)) {
          QImage::QImage(aQStack_a0,local_1e8,local_1e4,0x18);
          uVar14 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(param_2 + 0x18) = local_88;
          local_88 = uVar14;
          QImage::~QImage(aQStack_a0);
          cVar9 = QImage::isNull(param_2);
          if (cVar9 != '\0') goto LAB_00269504;
        }
        FUN_003e181c(uVar19,uVar4);
      }
      else {
        if ((int)local_1e0 < 8) {
          FUN_003ee2fc(uVar19);
        }
        iVar10 = 1 << (ulong)(local_1e0 & 0x1f);
        if (7 < (int)local_1e0) {
          iVar10 = 0x100;
        }
        FUN_003e181c(uVar19,uVar4);
        local_150 = QImage::size(param_2);
        local_148 = local_1e8;
        local_144 = local_1e4;
        cVar9 = FUN_0026adac(&local_150,&local_148);
        if ((cVar9 != '\0') || (iVar12 = QImage::format(param_2), iVar12 != 3)) {
          QImage::QImage(aQStack_80,local_1e8,local_1e4,3);
          uVar14 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(param_2 + 0x18) = local_68;
          local_68 = uVar14;
          QImage::~QImage(aQStack_80);
          cVar9 = QImage::isNull(param_2);
          if (cVar9 != '\0') goto LAB_00269504;
        }
        QImage::setColorCount(param_2,iVar10);
        for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
          uVar21 = 0;
          if (iVar10 + -1 != 0) {
            uVar21 = (iVar12 * 0xff) / (iVar10 + -1);
          }
          QImage::setColor(param_2,iVar12,
                           (uVar21 & 0xff) << 0x10 | (uVar21 & 0xff) << 8 |
                           uVar21 & 0xff | 0xff000000);
        }
        iVar12 = FUN_003df7f4(uVar19,uVar4,&local_198,&local_1d8,&local_190);
        if (((iVar12 != 0) && (local_190 != 0)) &&
           (uVar21 = (uint)*(ushort *)(local_190 + 8), (int)uVar21 < iVar10)) {
          uVar23 = 0;
          goto LAB_002694fc;
        }
      }
LAB_00269504:
      cVar9 = '\0';
    }
    else {
      if (((local_1dc == 3) &&
          (iVar10 = FUN_003df710(uVar19,uVar4,local_110,&local_1d4), iVar10 != 0)) &&
         (local_1d4 < 0x101)) {
        if (local_1e0 != 1) {
          FUN_003ee2fc(uVar19);
        }
        FUN_003e181c(uVar19,uVar4);
        FUN_003df41c(uVar19,uVar4,&local_1e8,&local_1e4,&local_1e0,&local_1dc,0,0,0);
        iVar10 = 1;
        if (local_1e0 != 1) {
          iVar10 = 3;
        }
        local_140 = QImage::size(param_2);
        local_138 = local_1e8;
        local_134 = local_1e4;
        cVar9 = FUN_0026adac(&local_140,&local_138);
        if ((cVar9 != '\0') || (iVar12 = QImage::format(param_2), iVar12 != iVar10)) {
          QImage::QImage(aQStack_60,local_1e8,local_1e4,iVar10);
          uVar14 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(param_2 + 0x18) = local_48;
          local_48 = uVar14;
          QImage::~QImage(aQStack_60);
          cVar9 = QImage::isNull(param_2);
          if (cVar9 != '\0') goto LAB_00269504;
        }
        FUN_003df710(uVar19,uVar4,local_110,&local_1d4);
        iVar12 = local_1d4;
        if (iVar10 == 1) {
          iVar12 = 2;
        }
        QImage::setColorCount(param_2,iVar12);
        iVar10 = FUN_003df7f4(uVar19,uVar4,&local_198,&local_1d8,&local_190);
        if ((iVar10 == 0) || (local_198 == 0)) {
          uVar29 = 0;
        }
        else {
          uVar28 = 0;
          while( true ) {
            uVar29 = uVar28 & 0xffffffff;
            iVar10 = (int)uVar28;
            if (local_1d8 <= iVar10) break;
            lVar17 = uVar28 * 3;
            lVar15 = local_110[0] + lVar17;
            pbVar18 = (byte *)(local_198 + uVar28);
            uVar28 = uVar28 + 1;
            QImage::setColor(param_2,iVar10,
                             (uint)*(byte *)(lVar15 + 2) | (uint)*pbVar18 << 0x18 |
                             (uint)*(byte *)(lVar15 + 1) << 8 |
                             (uint)*(byte *)(local_110[0] + lVar17) << 0x10);
          }
        }
        lVar15 = (long)(int)uVar29 * 3;
        while (iVar10 = (int)uVar29, iVar10 < local_1d4) {
          lVar17 = local_110[0] + lVar15;
          pbVar18 = (byte *)(local_110[0] + lVar15);
          lVar15 = lVar15 + 3;
          QImage::setColor(param_2,iVar10,
                           (uint)*(byte *)(lVar17 + 1) << 8 | (uint)*pbVar18 << 0x10 |
                           *(byte *)(lVar17 + 2) | 0xff000000);
          uVar29 = (ulong)(iVar10 + 1);
        }
        FUN_003ee2c8(uVar19);
        goto LAB_00269504;
      }
      if (local_1e0 == 0x10) {
        if ((local_1dc & 1) == 0) {
          if (((local_1dc >> 2 & 1) == 0) && (iVar10 = FUN_003dea14(uVar19,uVar4), iVar10 == 0)) {
            iVar10 = 0x19;
            FUN_003ee394(uVar19,0xffff,1);
          }
          else {
            iVar10 = 0x1a;
          }
          if ((local_1dc >> 1 & 1) == 0) {
            FUN_003e5024(uVar19);
          }
          local_130 = QImage::size(param_2);
          local_128 = local_1e8;
          local_124 = local_1e4;
          cVar9 = FUN_0026adac(&local_130,&local_128);
          if ((cVar9 != '\0') || (iVar12 = QImage::format(param_2), iVar12 != iVar10)) {
            this = aQStack_40;
            QImage::QImage(this,local_1e8,local_1e4,iVar10);
            uVar14 = *(undefined8 *)(param_2 + 0x18);
            *(undefined8 *)(param_2 + 0x18) = local_28;
            local_28 = uVar14;
            goto LAB_002695d8;
          }
          goto LAB_002695f0;
        }
        FUN_003e4588(uVar19);
      }
      FUN_003e4f70(uVar19);
      if (local_1dc == 4) {
        FUN_003e5024(uVar19);
      }
      if (((local_1dc >> 2 & 1) == 0) && (iVar10 = FUN_003dea14(uVar19,uVar4,0x10), iVar10 == 0)) {
        iVar10 = 4;
        FUN_003ee394(uVar19,0xff,1);
      }
      else {
        iVar10 = 5;
      }
      local_188 = CONCAT44(local_1e4,local_1e8);
      if (((((int)(uint)local_1a0 < 1) || ((int)local_1a0._4_4_ < 1)) ||
          (local_1e8 < (uint)local_1a0)) || (local_1e4 < local_1a0._4_4_)) {
LAB_00269d8c:
        cVar9 = '\0';
      }
      else {
        cVar9 = FUN_0026adac(&local_1a0,&local_188);
        if (cVar9 != '\0') {
          if (local_1d0 != 0) goto LAB_00269d8c;
          local_188 = local_1a0;
        }
      }
      local_120 = QImage::size(param_2);
      cVar8 = FUN_0026adac(&local_120,&local_188);
      if ((cVar8 == '\0') && (iVar12 = QImage::format(param_2), iVar12 == iVar10)) {
LAB_00269c28:
        FUN_003ee2c8(uVar19);
        FUN_003e181c(uVar19,uVar4);
      }
      else {
        QImage::QImage(aQStack_40 + 0x20,&local_188,iVar10);
        *(undefined8 *)(param_2 + 0x18) = unaff_x20;
        QImage::~QImage(aQStack_40 + 0x20);
        cVar8 = QImage::isNull(param_2);
        if (cVar8 == '\0') goto LAB_00269c28;
      }
    }
    cVar8 = QImage::isNull(param_2);
    if (cVar8 == '\0') {
      uVar19 = *(undefined8 *)(pfVar20 + 10);
      uVar4 = *(undefined8 *)(pfVar20 + 0xc);
      if (cVar9 == '\0') {
        local_204 = 0;
        local_200 = 0;
        local_1fc = 0;
        local_1f8 = 0;
        local_1f4 = 0;
        local_1f0 = 0;
        local_1ec = 0;
        FUN_003df41c(uVar19,uVar4,&local_204,&local_200,&local_1f4,&local_1f0,0,0,0);
        FUN_003df4a8(*(undefined8 *)(pfVar20 + 10),*(undefined8 *)(pfVar20 + 0xc),&local_1fc,
                     &local_1f8,&local_1ec);
        pbVar18 = (byte *)QImage::bits(param_2);
        iVar10 = QImage::bytesPerLine(param_2);
        pvVar16 = operator_new__((ulong)local_200 << 3);
        uVar29 = 0;
        *(void **)(pfVar20 + 0x10) = pvVar16;
        for (lVar15 = 0; (uint)lVar15 < local_200; lVar15 = lVar15 + 1) {
          *(byte **)((long)pvVar16 + lVar15 * 8) = pbVar18 + uVar29;
          uVar29 = (ulong)(uint)(iVar10 + (int)uVar29);
        }
        FUN_003e2e6c(*(undefined8 *)(pfVar20 + 10),pvVar16);
        FUN_0026add8(pfVar20 + 0x10);
        iVar12 = FUN_003deb30(*(undefined8 *)(pfVar20 + 10),*(undefined8 *)(pfVar20 + 0xc));
        QImage::setDotsPerMeterX(param_2,iVar12);
        iVar12 = FUN_003deb60(*(undefined8 *)(pfVar20 + 10),*(undefined8 *)(pfVar20 + 0xc));
        QImage::setDotsPerMeterY(param_2,iVar12);
        if (local_1ec == 0) {
          local_1b0 = local_1fc;
          local_1ac = local_1f8;
          QImage::setOffset(param_2,(QPoint *)&local_1b0);
        }
        if ((local_1f0 == 3) && (iVar12 = QImage::format(param_2), iVar12 == 3)) {
          iVar13 = QImage::colorCount(param_2);
          for (iVar12 = 0; iVar12 < (int)local_200; iVar12 = iVar12 + 1) {
            for (pbVar24 = pbVar18; pbVar24 < pbVar18 + local_204; pbVar24 = pbVar24 + 1) {
              if (iVar13 <= (int)(uint)*pbVar24) {
                *pbVar24 = 0;
              }
            }
            pbVar18 = pbVar18 + iVar10;
          }
        }
      }
      else {
        fVar30 = pfVar20[6];
        fVar3 = pfVar20[7];
        local_1cc = 0;
        local_1c8 = 0;
        local_1c4 = 0;
        local_1c0[0] = 0;
        local_1c0[1] = 0;
        local_1c0[2] = 0;
        local_1c0[3] = 0;
        FUN_003df41c(uVar19,uVar4,&local_1cc,&local_1c8,local_1c0 + 1,local_1c0 + 2,0,0,0);
        FUN_003df4a8(uVar19,uVar4,&local_1c4,local_1c0,local_1c0 + 3);
        lVar15 = QImage::bits(param_2);
        iVar10 = QImage::bytesPerLine(param_2);
        uVar23 = local_1c8;
        uVar21 = local_1cc;
        if ((((0 < (int)fVar30) && (0 < (int)fVar3)) && (local_1cc != 0)) && (local_1c8 != 0)) {
          uVar5 = local_1cc << 2;
          uVar29 = (ulong)uVar5;
          pvVar16 = operator_new__(uVar29 << 2);
          *(void **)(pfVar20 + 0x12) = pvVar16;
          memset(pvVar16,0,uVar29 << 2);
          pvVar16 = operator_new__(uVar29);
          *(void **)(pfVar20 + 0x14) = pvVar16;
          memset(pvVar16,0,uVar29);
          pvVar16 = operator_new__(uVar29);
          *(void **)(pfVar20 + 0x16) = pvVar16;
          memset(pvVar16,0,uVar29);
          fVar25 = 0.0;
          iVar12 = 0;
          do {
            for (lVar17 = 0; (uint)lVar17 < uVar5; lVar17 = lVar17 + 1) {
              *(uint *)(*(long *)(pfVar20 + 0x12) + lVar17 * 4) =
                   (uint)*(byte *)(*(long *)(pfVar20 + 0x14) + lVar17) * iVar12;
            }
            for (fVar27 = (float)(uVar23 - iVar12); 0 < (int)fVar27;
                fVar27 = (float)((int)fVar27 - (int)fVar3)) {
              FUN_003e188c(uVar19,*(undefined8 *)(pfVar20 + 0x14),0);
              lVar17 = 0;
              fVar11 = fVar3;
              if ((uint)fVar27 < (uint)fVar3) {
                fVar11 = fVar27;
              }
              for (; (uint)lVar17 < uVar5; lVar17 = lVar17 + 1) {
                *(uint *)(*(long *)(pfVar20 + 0x12) + lVar17 * 4) =
                     *(int *)(*(long *)(pfVar20 + 0x12) + lVar17 * 4) +
                     (uint)*(byte *)(*(long *)(pfVar20 + 0x14) + lVar17) * (int)fVar11;
              }
            }
            iVar12 = -(int)fVar27;
            for (lVar17 = 0; (uint)lVar17 < uVar5; lVar17 = lVar17 + 1) {
              uVar6 = 0;
              if (uVar23 != 0) {
                uVar6 = (undefined1)(*(uint *)(*(long *)(pfVar20 + 0x12) + lVar17 * 4) / uVar23);
              }
              *(undefined1 *)(*(long *)(pfVar20 + 0x16) + lVar17) = uVar6;
            }
            uVar22 = 0;
            fVar27 = 0.0;
            local_110[0] = 0;
            local_110[1] = 0;
            fVar11 = fVar30;
            do {
              lVar26 = *(long *)(pfVar20 + 0x16);
              lVar17 = 0;
              do {
                *(uint *)((long)local_110 + lVar17 * 4) =
                     (uint)*(byte *)(lVar26 + (ulong)(uVar22 + (int)lVar17)) * (int)fVar11;
                lVar17 = lVar17 + 1;
              } while (lVar17 != 4);
              fVar11 = (float)(uVar21 - (int)fVar11);
              while ((0 < (int)fVar11 && (uVar22 = uVar22 + 4, uVar22 < uVar5))) {
                fVar2 = fVar30;
                if ((uint)fVar11 < (uint)fVar30) {
                  fVar2 = fVar11;
                }
                lVar17 = 0;
                do {
                  *(uint *)((long)local_110 + lVar17 * 4) =
                       *(int *)((long)local_110 + lVar17 * 4) +
                       (uint)*(byte *)(lVar26 + (ulong)(uVar22 + (int)lVar17)) * (int)fVar2;
                  lVar17 = lVar17 + 1;
                } while (lVar17 != 4);
                fVar11 = (float)((int)fVar11 - (int)fVar30);
              }
              fVar11 = (float)-(int)fVar11;
              lVar17 = 0;
              do {
                lVar26 = lVar17 * 4;
                iVar13 = (int)lVar17;
                lVar17 = lVar17 + 1;
                uVar6 = 0;
                if (uVar21 != 0) {
                  uVar6 = (undefined1)(*(uint *)((long)local_110 + lVar26) / uVar21);
                }
                *(undefined1 *)(lVar15 + (ulong)(uint)((int)fVar27 * 4 + iVar13)) = uVar6;
              } while (lVar17 != 4);
              fVar27 = (float)((int)fVar27 + 1);
            } while (fVar30 != fVar27);
            fVar25 = (float)((int)fVar25 + 1);
            lVar15 = lVar15 + iVar10;
          } while (fVar3 != fVar25);
          FUN_0026add8(pfVar20 + 0x10);
          iVar10 = FUN_003deb30(uVar19,uVar4);
          uVar5 = 0;
          if (uVar21 != 0) {
            uVar5 = (uint)((int)fVar30 * iVar10) / uVar21;
          }
          QImage::setDotsPerMeterX(param_2,uVar5);
          iVar10 = FUN_003deb60(uVar19,uVar4);
          uVar5 = 0;
          if (uVar23 != 0) {
            uVar5 = (uint)((int)fVar3 * iVar10) / uVar23;
          }
          QImage::setDotsPerMeterY(param_2,uVar5);
          if (local_1c0[3] == 0) {
            local_118 = 0;
            if (uVar21 != 0) {
              local_118 = (uint)((int)fVar30 * local_1c4) / uVar21;
            }
            local_114 = 0;
            if (uVar23 != 0) {
              local_114 = (uint)((int)fVar3 * local_1c0[0]) / uVar23;
            }
            QImage::setOffset(param_2,(QPoint *)&local_118);
          }
        }
      }
      lVar15 = 0;
      pfVar20[0x18] = 2.8026e-45;
      FUN_003e2f2c(*(undefined8 *)(pfVar20 + 10),*(undefined8 *)(pfVar20 + 0xe));
      FUN_00268e58(pfVar20,*(undefined8 *)(pfVar20 + 0xe));
      while( true ) {
        lVar17 = *(long *)(pfVar20 + 8);
        iVar10 = *(int *)(lVar17 + 8);
        if ((*(int *)(lVar17 + 0xc) - iVar10) + -1 <= (int)lVar15) break;
        lVar26 = lVar15 + 1;
        lVar1 = iVar10 + lVar15;
        lVar15 = lVar15 + 2;
        QImage::setText(param_2,(QString *)(lVar17 + 0x10 + lVar1 * 8),
                        (QString *)(lVar17 + 0x10 + (lVar26 + iVar10) * 8));
      }
      FUN_003e335c(pfVar20 + 10,pfVar20 + 0xc,pfVar20 + 0xe);
      pfVar20[10] = 0.0;
      pfVar20[0xb] = 0.0;
      FUN_0026add8();
      pfVar20[0x18] = 0.0;
      if ((-1 < (int)pfVar20[6]) && (-1 < (int)pfVar20[7])) {
        local_1a8 = QImage::size(param_2);
        cVar9 = FUN_0026adac(&local_1a8,pfVar20 + 6);
        if (cVar9 != '\0') {
          QImage::scaled(aQStack_100,param_2,pfVar20 + 6,0,1);
          uVar19 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(param_2 + 0x18) = local_e8;
          local_e8 = uVar19;
          QImage::~QImage(aQStack_100);
          return cVar9;
        }
      }
      return '\x01';
    }
  }
  FUN_003e335c(pfVar20 + 10,pfVar20 + 0xc,pfVar20 + 0xe);
  pfVar20[10] = 0.0;
  pfVar20[0xb] = 0.0;
  FUN_0026add8();
LAB_0026930c:
  pfVar20[0x18] = 4.2039e-45;
  return '\0';
}

