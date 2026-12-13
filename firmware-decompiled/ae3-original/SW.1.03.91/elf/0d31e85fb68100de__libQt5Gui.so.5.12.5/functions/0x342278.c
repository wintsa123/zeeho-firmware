// 功能：功能未能确认；可见对 QBezier::fromPoints、sqrt 的调用。
// rea decompile_all
// name: QPainterPath::computeBoundingRect
// address: 0x342278
// body: available
// range: 0x342278-0x342777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::computeBoundingRect() const */

void __thiscall QPainterPath::computeBoundingRect(QPainterPath *this)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  double *pdVar5;
  undefined8 *puVar6;
  QPointF *in_x4;
  long lVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_98;
  double local_90;
  double local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  double local_70;
  double dStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  iVar8 = 1;
  lVar7 = *(long *)this;
  *(byte *)(lVar7 + 0x58) = *(byte *)(lVar7 + 0x58) & 0xfd;
  lVar4 = *(long *)(lVar7 + 8);
  dVar15 = *(double *)(lVar4 + *(long *)(lVar4 + 0x10));
  local_98 = *(double *)(lVar4 + *(long *)(lVar4 + 0x10) + 8);
  local_90 = dVar15;
  local_88 = local_98;
  do {
    lVar4 = lVar7 + 8;
    if (*(int *)(*(long *)(lVar7 + 8) + 4) <= iVar8) {
      *(double *)(lVar7 + 0x18) = dVar15;
      *(double *)(lVar7 + 0x20) = local_88;
      *(double *)(lVar7 + 0x28) = local_90 - dVar15;
      *(double *)(lVar7 + 0x30) = local_98 - local_88;
      return;
    }
    pdVar5 = (double *)FUN_00346930(lVar4,iVar8);
    if (*(uint *)(pdVar5 + 2) < 2) {
      dVar13 = *pdVar5;
      if (local_90 < dVar13) {
        local_90 = dVar13;
      }
      else if (dVar13 < dVar15) {
        dVar15 = dVar13;
      }
      dVar13 = pdVar5[1];
      if (local_98 < dVar13) {
        local_98 = dVar13;
      }
      else {
        if (dVar13 < local_88) {
          local_88 = dVar13;
        }
      }
    }
    else if (*(uint *)(pdVar5 + 2) == 2) {
      puVar6 = (undefined8 *)FUN_00346930(lVar4,iVar8 + -1);
      local_80 = *puVar6;
      uStack_78 = puVar6[1];
      iVar1 = iVar8 + 1;
      iVar8 = iVar8 + 2;
      local_70 = *pdVar5;
      dStack_68 = pdVar5[1];
      puVar6 = (undefined8 *)FUN_00346930(lVar4,iVar1);
      local_60 = *puVar6;
      uStack_58 = puVar6[1];
      puVar6 = (undefined8 *)FUN_00346930(lVar4,iVar8);
      local_50 = *puVar6;
      uStack_48 = puVar6[1];
      QBezier::fromPoints((QBezier *)&local_80,(QPointF *)&local_70,(QPointF *)&local_60,
                          (QPointF *)&local_50,in_x4);
      if (local_10 <= local_40) {
        dVar13 = local_40;
        dVar11 = local_10;
      }
      else {
        dVar13 = local_10;
        dVar11 = local_40;
      }
      dVar14 = local_38;
      dVar16 = local_8;
      if (local_38 < local_8) {
        dVar14 = local_8;
        dVar16 = local_38;
      }
      dVar12 = (local_30 - local_40) * 3.0;
      dVar18 = ((local_40 - local_30 * 2.0) + local_20) * 6.0;
      dVar10 = (((local_30 * 3.0 - local_40) - local_20 * 3.0) + local_10) * 3.0;
      dVar9 = -dVar10;
      if (0.0 <= dVar10) {
        dVar9 = dVar10;
      }
      if (1e-12 < dVar9) {
        dVar9 = dVar18 * dVar18 - dVar10 * 4.0 * dVar12;
        if (0.0 <= dVar9) {
          dVar9 = sqrt(dVar9);
          dVar10 = dVar10 + dVar10;
          dVar17 = 1.0 / dVar10;
          dVar12 = (dVar9 - dVar18) * dVar17;
          if ((0.0 <= dVar12) && (dVar12 <= 1.0)) {
            dVar12 = (double)FUN_002e6630(&local_40);
            if (dVar12 < dVar11) {
              dVar11 = dVar12;
            }
            else if (dVar13 < dVar12) {
              dVar13 = dVar12;
            }
            if (dVar10 < dVar16) {
              dVar16 = dVar10;
            }
            else if (dVar14 < dVar10) {
              dVar14 = dVar10;
            }
          }
          dVar17 = (-dVar18 - dVar9) * dVar17;
          if (0.0 <= dVar17) {
            bVar3 = 1.0 <= dVar17;
            bVar2 = dVar17 == 1.0;
            goto LAB_00342484;
          }
        }
      }
      else {
        dVar9 = -dVar18;
        if (0.0 <= dVar18) {
          dVar9 = dVar18;
        }
        if ((1e-12 < dVar9) && (dVar18 = -dVar12 / dVar18, 0.0 <= dVar18)) {
          dVar10 = 1.0;
          bVar2 = false;
          bVar3 = true;
          if (!NAN(dVar18)) {
            bVar2 = dVar18 == 1.0;
            bVar3 = 1.0 <= dVar18;
          }
LAB_00342484:
          if (!bVar3 || bVar2) {
            dVar9 = (double)FUN_002e6630(&local_40);
            if (dVar9 < dVar11) {
              dVar11 = dVar9;
            }
            else if (dVar13 < dVar9) {
              dVar13 = dVar9;
            }
            if (dVar10 < dVar16) {
              dVar16 = dVar10;
            }
            else if (dVar14 < dVar10) {
              dVar14 = dVar10;
            }
          }
        }
      }
      dVar18 = ((local_38 - local_28 * 2.0) + local_18) * 6.0;
      dVar10 = (((local_28 * 3.0 - local_38) - local_18 * 3.0) + local_8) * 3.0;
      dVar12 = (local_28 - local_38) * 3.0;
      dVar9 = -dVar10;
      if (0.0 <= dVar10) {
        dVar9 = dVar10;
      }
      if (1e-12 < dVar9) {
        dVar9 = dVar18 * dVar18 - dVar10 * 4.0 * dVar12;
        if (0.0 < dVar9) {
          dVar9 = sqrt(dVar9);
          dVar10 = dVar10 + dVar10;
          dVar17 = 1.0 / dVar10;
          dVar12 = (dVar9 - dVar18) * dVar17;
          if ((0.0 <= dVar12) && (dVar12 <= 1.0)) {
            dVar12 = (double)FUN_002e6630(&local_40);
            if (dVar12 < dVar11) {
              dVar11 = dVar12;
            }
            else if (dVar13 < dVar12) {
              dVar13 = dVar12;
            }
            if (dVar10 < dVar16) {
              dVar16 = dVar10;
            }
            else if (dVar14 < dVar10) {
              dVar14 = dVar10;
            }
          }
          dVar17 = (-dVar18 - dVar9) * dVar17;
          if (0.0 <= dVar17) {
            bVar3 = 1.0 <= dVar17;
            bVar2 = dVar17 == 1.0;
            goto LAB_00342528;
          }
        }
      }
      else {
        dVar9 = -dVar18;
        if (0.0 <= dVar18) {
          dVar9 = dVar18;
        }
        if ((1e-12 < dVar9) && (dVar18 = -dVar12 / dVar18, 0.0 <= dVar18)) {
          dVar10 = 1.0;
          bVar2 = false;
          bVar3 = true;
          if (!NAN(dVar18)) {
            bVar2 = dVar18 == 1.0;
            bVar3 = 1.0 <= dVar18;
          }
LAB_00342528:
          if (!bVar3 || bVar2) {
            dVar9 = (double)FUN_002e6630(&local_40);
            if (dVar9 < dVar11) {
              dVar11 = dVar9;
            }
            else if (dVar13 < dVar9) {
              dVar13 = dVar9;
            }
            if (dVar10 < dVar16) {
              dVar16 = dVar10;
            }
            else if (dVar14 < dVar10) {
              dVar14 = dVar10;
            }
          }
        }
      }
      dVar13 = (dVar13 - dVar11) + dVar11;
      if (dVar15 <= dVar11) {
        dVar11 = dVar15;
      }
      dVar15 = dVar11;
      dVar11 = (dVar14 - dVar16) + dVar16;
      if (dVar13 <= local_90) {
        dVar13 = local_90;
      }
      if (local_88 <= dVar16) {
        dVar16 = local_88;
      }
      if (dVar11 <= local_98) {
        dVar11 = local_98;
      }
      local_98 = dVar11;
      local_90 = dVar13;
      local_88 = dVar16;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

