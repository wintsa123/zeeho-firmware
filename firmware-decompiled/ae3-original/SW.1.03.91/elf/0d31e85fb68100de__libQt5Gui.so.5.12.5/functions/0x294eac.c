// 功能：功能未能确认；可见对 textStart、textLength 的调用。
// rea decompile_all
// name: QTextLine::glyphRuns
// address: 0x294eac
// body: available
// range: 0x294eac-0x2956ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLine::glyphRuns(int, int) const */

undefined8 * QTextLine::glyphRuns(int param_1,int param_2)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  QFontPrivate *pQVar13;
  undefined4 uVar14;
  bool bVar15;
  char cVar16;
  QTextLine *this;
  long lVar17;
  QScriptItem *pQVar18;
  QFontEngineMulti *this_00;
  QGlyphRun *this_01;
  int in_w2;
  ulong uVar19;
  uint uVar20;
  undefined8 *in_x8;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  double dVar26;
  uint local_564;
  int local_54c;
  uint local_538 [2];
  undefined4 local_530 [2];
  undefined4 local_528 [2];
  uint local_520 [2];
  undefined8 *local_518;
  QGlyphRun aQStack_510 [8];
  double local_508;
  double dStack_500;
  QFontPrivate *local_4f8;
  undefined4 local_4f0;
  int local_4e8;
  int local_4e4;
  QTextCharFormat aQStack_4e0 [16];
  QFontPrivate *local_4d0;
  long local_4c8;
  long local_4c0;
  long lStack_4b8;
  undefined8 local_4b0;
  uint local_4a8;
  QFontPrivate *local_4a0;
  long local_498;
  long local_490;
  long lStack_488;
  undefined8 local_480;
  uint local_478;
  undefined1 auStack_470 [8];
  int local_468;
  int local_440;
  int local_43c;
  int local_434;
  int local_428;
  int local_424;
  undefined1 auStack_418 [1048];
  
  this = (QTextLine *)(ulong)(uint)param_1;
  lVar17 = FUN_0029813c(*(undefined8 *)(this + 8),*(undefined4 *)this);
  if ((*(uint *)(lVar17 + 0x28) & 0xfffffff) != 0) {
    if (param_2 < 0) {
      param_2 = textStart(this);
    }
    local_54c = in_w2;
    if (in_w2 < 0) {
      local_54c = textLength(this);
    }
    if (local_54c != 0) {
      QTextCharFormat::QTextCharFormat(aQStack_4e0);
      local_4e4 = local_54c;
      local_4a0 = (QFontPrivate *)0x0;
      local_498 = 0;
      local_4e8 = param_2;
      FUN_0028f744(auStack_470,*(undefined8 *)(this + 8),*(undefined4 *)this,&local_4a0,&local_4e8);
      iVar4 = *(int *)(lVar17 + 0x10);
      iVar5 = *(int *)(lVar17 + 4);
      local_518 = &QListData::shared_null;
      do {
        do {
          if (local_440 + -1 <= local_43c) {
            *in_x8 = local_518;
            local_518 = &QListData::shared_null;
            FUN_00298170(&local_518);
            FUN_00298154(auStack_418);
            QTextFormat::~QTextFormat((QTextFormat *)aQStack_4e0);
            return in_x8;
          }
          pQVar18 = (QScriptItem *)FUN_0028af40(auStack_470);
        } while ((6 < ((byte)pQVar18[5] & 0xf)) ||
                (((-1 < param_2 && (-1 < local_54c)) &&
                 ((local_424 <= param_2 || (param_2 + local_54c <= local_428))))));
        local_508 = (double)local_468 * 0.015625;
        dStack_500 = (double)iVar5 * 0.015625 + (double)iVar4 * 0.015625;
        QFont::QFont((QFont *)&local_4f8);
        local_538[0] = 0;
        if (((byte)(*(QScriptItem **)(this + 8))[0x90] >> 6 & 1) == 0) {
          QTextEngine::font(*(QScriptItem **)(this + 8));
          uVar14 = local_4f0;
          pQVar13 = local_4f8;
          local_4f8 = local_4a0;
          local_4a0 = pQVar13;
          local_4f0 = (undefined4)local_498;
          local_498 = CONCAT44(local_498._4_4_,uVar14);
          QFont::~QFont((QFont *)&local_4a0);
          cVar16 = QFont::overline((QFont *)&local_4f8);
          if (cVar16 != '\0') {
            local_538[0] = local_538[0] | 1;
          }
          cVar16 = QFont::underline((QFont *)&local_4f8);
          if (cVar16 != '\0') {
            local_538[0] = local_538[0] | 2;
          }
          cVar16 = QFont::strikeOut((QFont *)&local_4f8);
          if (cVar16 != '\0') {
            local_538[0] = local_538[0] | 4;
          }
        }
        iVar21 = local_424;
        bVar2 = ((byte)pQVar18[6] & 1) != 0;
        if (bVar2) {
          local_538[0] = local_538[0] | 8;
        }
        iVar11 = param_2;
        if (param_2 < local_428) {
          iVar11 = local_428;
        }
        iVar6 = *(int *)pQVar18;
        iVar24 = param_2 + local_54c;
        if (local_424 < param_2 + local_54c) {
          iVar24 = local_424;
        }
        uVar10 = iVar11 - iVar6;
        iVar11 = (iVar24 + -1) - iVar6;
        uVar19 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1;
        lVar17 = *(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x18) + (long)iVar6 * 2;
        lVar1 = lVar17 + uVar19;
        uVar7 = *(ushort *)(lVar17 + uVar19);
        local_564 = (uint)*(ushort *)(pQVar18 + 8);
        if (local_434 == iVar11) {
          uVar20 = local_564 - 1;
        }
        else {
          uVar20 = (uint)*(ushort *)(lVar17 + (long)iVar11 * 2);
        }
        if (iVar11 < local_434 + -1) {
          local_564 = (uint)*(ushort *)(lVar17 + (long)iVar11 * 2 + 2);
        }
        uVar3 = local_564 - 1;
        if ((int)(local_564 - 1) < (int)uVar20) {
          uVar3 = uVar20;
        }
        uVar20 = (uint)uVar7;
        if ((int)uVar10 < 1) {
          bVar15 = false;
        }
        else {
          bVar15 = *(ushort *)(lVar1 + -2) == uVar20;
        }
        uVar23 = local_428 - iVar6;
        uVar8 = *(ushort *)(lVar17 + (long)(int)uVar23 * 2);
        uVar19 = (ulong)*(ushort *)(lVar17 + (long)((local_424 + -1) - iVar6) * 2);
        FUN_0027689c(&local_4d0,*(long *)(*(long *)(this + 8) + 0x98) + 0x20,
                     *(undefined4 *)(pQVar18 + 0x1c));
        dVar26 = local_508;
        if ((uVar23 == uVar10) || (uVar22 = (ulong)uVar8, bVar2)) {
          if (((iVar21 - iVar6) + -1 != iVar11) && (bVar2)) {
            bVar12 = false;
            for (; (int)uVar3 < (int)uVar19; uVar19 = uVar19 - 1) {
              dVar26 = dVar26 + (double)(int)(*(int *)(local_4c0 + uVar19 * 4) +
                                             (*(uint *)(lStack_4b8 + uVar19 * 4) >> 8)) * 0.015625;
              bVar12 = true;
            }
            goto LAB_00295294;
          }
        }
        else {
          bVar12 = false;
          for (; (int)uVar22 < (int)uVar20; uVar22 = uVar22 + 1) {
            bVar12 = true;
            dVar26 = dVar26 + (double)(int)(*(int *)(local_4c0 + uVar22 * 4) +
                                           (*(uint *)(lStack_4b8 + uVar22 * 4) >> 8)) * 0.015625;
          }
LAB_00295294:
          if (bVar12) {
            local_508 = dVar26;
          }
        }
        this_01 = (QGlyphRun *)&local_4a0;
        FUN_0027689c(this_01,&local_4d0,uVar7,(uVar3 - uVar20) + 1);
        local_4d0 = local_4a0;
        local_4c8 = local_498;
        local_4c0 = local_490;
        lStack_4b8 = lStack_488;
        local_4b0 = local_480;
        local_4a8 = local_478;
        local_530[0] = 0;
        local_528[0] = 0;
        FUN_00287b04(auStack_470,local_530,local_528);
        if (0 < (int)local_4a8) {
          if (((*(byte *)(*(long *)(this + 8) + 0x90) >> 6 & 1) == 0) ||
             (cVar16 = QRawFont::isValid((QRawFont *)(*(long *)(this + 8) + 0x40)), cVar16 == '\0'))
          {
            this_00 = (QFontEngineMulti *)
                      QFontPrivate::engineForScript(local_4f8,(uint)(byte)pQVar18[4]);
          }
          else {
            this_00 = (QFontEngineMulti *)
                      QTextEngine::fontEngine
                                (*(QTextEngine **)(this + 8),pQVar18,(QFixed *)0x0,(QFixed *)0x0,
                                 (QFixed *)0x0);
          }
          if (*(int *)(this_00 + 8) == 1) {
            uVar23 = local_4a8;
            if (!bVar2) {
              uVar23 = 0;
            }
            uVar25 = (ulong)uVar23;
            uVar22 = (ulong)(uVar23 - 1);
            uVar19 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | uVar25 << 2;
            if (bVar2) {
              uVar19 = -(ulong)(uVar23 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
            }
            uVar23 = *(uint *)(local_4c8 + uVar19) >> 0x18;
            while( true ) {
              iVar24 = (int)uVar25;
              iVar21 = (int)uVar22;
              if ((iVar24 < 1 || !bVar2) && ((bVar2 || ((int)(local_4a8 - 1) <= iVar21)))) break;
              uVar19 = -(ulong)(iVar21 + 1U >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(iVar21 + 1U) << 2;
              if (bVar2) {
                uVar19 = -(ulong)(iVar24 - 1U >> 0x1f) & 0xfffffffc00000000 |
                         (ulong)(iVar24 - 1U) << 2;
              }
              uVar9 = *(uint *)(local_4c8 + uVar19) >> 0x18;
              if (uVar23 == uVar9) {
LAB_00295524:
                iVar21 = (int)uVar22;
                if (!bVar2) goto LAB_00295538;
                uVar25 = (ulong)(iVar24 - 1);
              }
              else {
                FUN_0027689c(&local_4a0,&local_4d0,uVar25,(iVar21 - iVar24) + 1);
                QFontEngineMulti::ensureEngineAt(this_00,uVar23);
                local_520[0] = local_538[0];
                if (iVar24 == 0 && bVar15) {
                  local_520[0] = local_538[0] | 0x10;
                }
                FUN_00294a18(aQStack_510,
                             *(undefined8 *)
                              (*(long *)(this_00 + 0xb0) +
                              *(long *)(*(long *)(this_00 + 0xb0) + 0x10) + (long)(int)uVar23 * 8),
                             &local_4a0,&local_508,local_520,local_530,local_528,iVar24 + uVar20,
                             iVar21 + uVar20,lVar1,uVar10 + *(int *)pQVar18,(iVar11 - uVar10) + 1);
                FUN_00298888(&local_518,aQStack_510);
                QGlyphRun::~QGlyphRun(aQStack_510);
                bVar12 = false;
                dVar26 = local_508;
                for (lVar17 = 0; (int)lVar17 < (int)local_478; lVar17 = lVar17 + 1) {
                  bVar12 = true;
                  dVar26 = dVar26 + (double)(int)(*(int *)(local_490 + lVar17 * 4) +
                                                 (*(uint *)(lStack_488 + lVar17 * 4) >> 8)) *
                                    0.015625;
                }
                if (bVar12) {
                  local_508 = dVar26;
                }
                if (bVar2) {
                  uVar22 = (ulong)(iVar24 - 1);
                  goto LAB_00295524;
                }
                uVar25 = (ulong)(iVar21 + 1);
LAB_00295538:
                uVar22 = (ulong)(iVar21 + 1);
              }
              uVar23 = uVar9;
            }
            FUN_0027689c(&local_4a0,&local_4d0,uVar25,(iVar21 - iVar24) + 1);
            QFontEngineMulti::ensureEngineAt(this_00,uVar23);
            local_520[0] = local_538[0];
            if ((iVar24 == 0 && bVar15) || (local_564 == uVar3)) {
              local_520[0] = local_538[0] | 0x10;
            }
            this_01 = aQStack_510;
            FUN_00294a18(this_01,*(undefined8 *)
                                  (*(long *)(this_00 + 0xb0) +
                                  *(long *)(*(long *)(this_00 + 0xb0) + 0x10) +
                                  (long)(int)uVar23 * 8),&local_4a0,&local_508,local_520,local_530,
                         local_528,iVar24 + uVar20,iVar21 + uVar20,lVar1,uVar10 + *(int *)pQVar18,
                         (iVar11 - uVar10) + 1);
            cVar16 = QGlyphRun::isEmpty(this_01);
            if (cVar16 == '\0') {
              FUN_00298888(&local_518,this_01);
            }
          }
          else {
            if (bVar15 || local_564 == uVar3) {
              local_538[0] = local_538[0] | 0x10;
            }
            FUN_00294a18(this_01,this_00,&local_4d0,&local_508,local_538,local_530,local_528,uVar7,
                         uVar3,lVar1,uVar10 + *(int *)pQVar18,(iVar11 - uVar10) + 1);
            cVar16 = QGlyphRun::isEmpty(this_01);
            if (cVar16 == '\0') {
              FUN_00298888(&local_518,this_01);
            }
          }
          QGlyphRun::~QGlyphRun(this_01);
        }
        QFont::~QFont((QFont *)&local_4f8);
      } while( true );
    }
  }
  *in_x8 = &QListData::shared_null;
  return in_x8;
}

