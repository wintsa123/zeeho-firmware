// 功能：功能未能确认；检查 uVar6 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002041b8
// address: 0x2041b8
// body: available
// range: 0x2041b8-0x2044f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002041b8(undefined1 param_1 [16])

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar15 = param_1._8_8_;
  uVar12 = param_1._0_8_;
  uVar9 = fpcr;
  uVar8 = uVar15 >> 0x30 & 0x7fff;
  uVar6 = (uVar15 & 0xffffffffffff) << 3;
  uVar3 = uVar6 | uVar12 >> 0x3d;
  uVar5 = uVar12 << 3;
  iVar11 = -(param_1._12_4_ >> 0x1f);
  if ((uVar8 + 1 & 0x7fff) < 2) {
    if (uVar8 == 0) {
      uVar4 = 0;
      if (uVar3 != 0 || uVar5 != 0) {
        uVar2 = 0x10;
        bVar1 = true;
        uVar6 = 1;
        lVar10 = 0;
        goto LAB_00204230;
      }
    }
    else {
      if (uVar3 != 0 || uVar5 != 0) {
        uVar2 = (uint)(uVar6 >> 0x32) ^ 1;
        if (uVar8 != 0x7fff) {
          uVar2 = 0;
        }
        uVar6 = (uVar12 & 0x1fffffffffffffff) >> 0x39 & 0xfffffffffffffff8 | uVar3 << 4 |
                0x40000000000000;
        lVar10 = 0x7ff;
LAB_002042fc:
        uVar6 = uVar6 >> 3;
        uVar9 = (ulong)((uint)lVar10 & 0x7ff);
        if (lVar10 == 0x7ff && uVar6 != 0) {
          uVar6 = uVar6 | 0x8000000000000;
          uVar9 = 0x7ff;
        }
        goto LAB_0020426c;
      }
      uVar4 = 0x7ff;
    }
    uVar2 = 0;
LAB_002042c0:
    uVar9 = (ulong)uVar4;
    uVar6 = 0;
  }
  else {
    lVar10 = uVar8 - 0x3c00;
    if (0x7fe < lVar10) {
      uVar6 = uVar9 & 0xc00000;
      if (uVar6 != 0) {
        if (uVar6 == 0x400000) {
          if ((long)uVar15 < 0) {
            bVar1 = false;
            lVar10 = 0x7fe;
            uVar2 = 0x14;
            uVar6 = 0xffffffffffffffff;
            goto LAB_00204244;
          }
        }
        else {
          iVar7 = iVar11;
          if (uVar6 != 0x800000) {
            iVar7 = 0;
          }
          if (iVar7 == 0) {
            uVar2 = 0x14;
            uVar6 = 0xffffffffffffffff;
            lVar10 = 0x7fe;
            bVar1 = false;
            goto LAB_00204230;
          }
        }
      }
      uVar4 = 0x7ff;
      uVar2 = 0x14;
      goto LAB_002042c0;
    }
    if (lVar10 < 1) {
      if (lVar10 < -0x34) {
        uVar2 = 0x10;
        bVar1 = true;
        uVar6 = 1;
        lVar10 = 0;
        goto LAB_00204230;
      }
      uVar3 = uVar3 | 0x8000000000000;
      iVar7 = (int)lVar10;
      if (0x3d - lVar10 < 0x40) {
        uVar6 = uVar3 << ((ulong)(iVar7 + 3) & 0x3f) |
                uVar5 >> ((ulong)(0x3d - iVar7) & 0x3f) |
                (ulong)(uVar5 << ((ulong)(iVar7 + 3) & 0x3f) != 0);
      }
      else {
        uVar6 = uVar5 | uVar3 << ((ulong)(iVar7 + 0x43) & 0x3f);
        if (0x3d - lVar10 == 0x40) {
          uVar6 = uVar5;
        }
        uVar6 = (ulong)(uVar6 != 0) | uVar3 >> ((ulong)(-iVar7 - 3) & 0x3f);
      }
      bVar1 = uVar6 != 0;
      if ((uVar6 & 7) != 0) {
        lVar10 = 0;
        goto LAB_00204228;
      }
      uVar3 = uVar6 & 0x80000000000000;
      if ((bVar1) && (((uint)uVar9 >> 0xb & 1) != 0)) {
        lVar10 = 0;
        uVar2 = 8;
        goto LAB_00204250;
      }
      lVar10 = 1;
      uVar2 = 0;
      if (uVar3 == 0) {
        lVar10 = 0;
        goto LAB_002042fc;
      }
    }
    else {
      bVar1 = false;
      uVar8 = (ulong)((uVar12 & 0x1ffffffffffffff) != 0);
      uVar5 = (uVar12 & 0x1fffffffffffffff) >> 0x39;
      uVar6 = uVar8 | uVar5 | uVar3 << 4;
      uVar2 = 0;
      if (uVar8 == 0 && (uVar5 & 7) == 0) goto LAB_002042fc;
LAB_00204228:
      uVar2 = 0x10;
LAB_00204230:
      uVar3 = uVar9 & 0xc00000;
      if (uVar3 == 0x400000) {
        uVar3 = uVar6 + 8;
        if (iVar11 != 0) {
          uVar3 = uVar6;
        }
        uVar6 = uVar3;
LAB_00204244:
        uVar3 = uVar6 & 0x80000000000000;
        if (bVar1) goto LAB_0020424c;
      }
      else {
        if (uVar3 == 0x800000) {
          uVar3 = uVar6 + 8;
          if (iVar11 == 0) {
            uVar3 = uVar6;
          }
        }
        else {
          if (uVar3 != 0) goto LAB_00204244;
          uVar3 = uVar6 + 4;
          if ((uVar6 & 0xf) == 4) {
            uVar3 = uVar6;
          }
        }
        uVar6 = uVar3;
        uVar3 = uVar6 & 0x80000000000000;
        if (bVar1) {
LAB_0020424c:
          uVar2 = uVar2 | 8;
        }
      }
LAB_00204250:
      if (uVar3 == 0) goto LAB_002042fc;
      lVar10 = lVar10 + 1;
      if (lVar10 == 0x7ff) {
        uVar9 = uVar9 & 0xc00000;
        uVar6 = 0;
        uVar3 = 0x7ff;
        if (uVar9 != 0) {
          uVar4 = 0x7ff;
          if (uVar9 == 0x400000) {
            if (iVar11 != 0) {
              uVar4 = 0x7fe;
            }
            uVar3 = (ulong)uVar4;
            uVar6 = 0;
            if (iVar11 != 0) {
              uVar6 = 0x1fffffffffffffff;
            }
          }
          else {
            if (uVar9 != 0x800000) {
              iVar11 = 0;
            }
            if (iVar11 == 0) {
              uVar4 = 0x7fe;
            }
            uVar3 = (ulong)uVar4;
            uVar6 = 0;
            if (iVar11 == 0) {
              uVar6 = 0x1fffffffffffffff;
            }
          }
        }
        uVar2 = uVar2 | 0x14;
        uVar9 = uVar6 & 0xfffffffffffff | uVar3 << 0x34 | (uVar15 >> 0x3f) << 0x3f;
        goto LAB_002043a8;
      }
    }
    uVar9 = (ulong)((uint)lVar10 & 0x7ff);
    uVar6 = uVar6 >> 3 & 0x1fefffffffffffff;
  }
LAB_0020426c:
  uVar9 = uVar6 & 0xfffffffffffff | uVar9 << 0x34 | (uVar15 >> 0x3f) << 0x3f;
  if (uVar2 == 0) {
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar9;
    return auVar13;
  }
LAB_002043a8:
  FUN_002044f8(uVar2);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar9;
  return auVar14;
}

