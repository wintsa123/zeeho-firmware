// 功能：功能未能确认；函数体调用了 FUN_00106880。
// rea decompile_all
// name: __trunctfsf2
// address: 0x10a938
// body: available
// range: 0x10a938-0x10ac0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __trunctfsf2(undefined1 param_1 [16])

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  
  uVar16 = param_1._8_8_;
  uVar1 = fpcr;
  uVar9 = uVar16 >> 0x30 & 0x7fff;
  uVar8 = (uVar16 & 0xffffffffffff) << 3;
  uVar12 = (ulong)(param_1._4_4_ >> 0x1d);
  uVar6 = uVar8 | uVar12;
  lVar11 = param_1._0_8_ << 3;
  iVar7 = (int)param_1._12_4_ >> 0x1f;
  iVar13 = -iVar7;
  if ((uVar9 + 1 & 0x7fff) < 2) {
    if (uVar9 == 0) {
      uVar15 = 0;
      if (uVar6 != 0 || lVar11 != 0) {
        uVar5 = 0x10;
        bVar4 = true;
        uVar12 = 1;
        lVar10 = 0;
        goto LAB_0010a9ac;
      }
    }
    else {
      if (uVar6 != 0 || lVar11 != 0) {
        uVar5 = (uint)(uVar8 >> 0x32) ^ 1;
        if (uVar9 != 0x7fff) {
          uVar5 = 0;
        }
        uVar8 = (uVar16 & 0xffffffffffff) >> 0x16 & 0xfffffffffffffff8 | 0x2000000;
        lVar10 = 0xff;
        goto LAB_0010aa7c;
      }
      uVar15 = 0xff;
    }
    uVar5 = 0;
LAB_0010aa40:
    uVar8 = 0;
  }
  else {
    lVar10 = uVar9 - 0x3f80;
    if (0xfe < lVar10) {
      uVar12 = uVar1 & 0xc00000;
      if (uVar12 != 0) {
        if (uVar12 == 0x400000) {
          if ((long)uVar16 < 0) {
            bVar4 = false;
            lVar10 = 0xfe;
            uVar5 = 0x14;
            uVar8 = 0xffffffffffffffff;
            goto LAB_0010a9c0;
          }
        }
        else {
          iVar2 = iVar13;
          if (uVar12 != 0x800000) {
            iVar2 = 0;
          }
          if (iVar2 == 0) {
            uVar5 = 0x14;
            uVar12 = 0xffffffffffffffff;
            lVar10 = 0xfe;
            bVar4 = false;
            goto LAB_0010a9ac;
          }
        }
      }
      uVar15 = 0xff;
      uVar5 = 0x14;
      goto LAB_0010aa40;
    }
    if (lVar10 < 1) {
      if (lVar10 < -0x17) {
        uVar5 = 0x10;
        bVar4 = true;
        uVar12 = 1;
        lVar10 = 0;
        goto LAB_0010a9ac;
      }
      uVar9 = (uVar6 | 0x8000000000000) >> ((ulong)(0x1a - (int)lVar10) & 0x3f);
      uVar6 = (ulong)((uVar6 | 0x8000000000000) << ((ulong)((int)lVar10 + 0x26) & 0x3f) != 0 ||
                     lVar11 != 0);
      bVar4 = true;
      uVar8 = uVar9 | uVar6;
      lVar10 = 0;
      uVar12 = uVar8;
      if ((uVar9 & 7) != 0 || uVar6 != 0) goto LAB_0010a9a4;
      if (((uint)uVar1 >> 0xb & 1) == 0) goto LAB_0010aad0;
      uVar5 = 8;
      lVar10 = 0;
      uVar12 = 0;
    }
    else {
      bVar4 = false;
      uVar9 = (ulong)(lVar11 != 0 || ((uVar8 & 0x1ffffff) != 0 || uVar12 != 0));
      uVar6 = (uVar16 & 0xffffffffffff) >> 0x16;
      uVar8 = uVar9 | uVar6;
      uVar12 = uVar8;
      if (uVar9 == 0 && (uVar6 & 7) == 0) {
LAB_0010aad0:
        uVar5 = 0;
        goto LAB_0010aa7c;
      }
LAB_0010a9a4:
      uVar5 = 0x10;
LAB_0010a9ac:
      uVar6 = uVar1 & 0xc00000;
      if (uVar6 == 0x400000) {
        uVar8 = uVar12 + 8;
        if (iVar13 != 0) {
          uVar8 = uVar12;
        }
LAB_0010a9c0:
        uVar12 = uVar8 & 0x4000000;
        if (bVar4) goto LAB_0010a9c8;
      }
      else {
        if (uVar6 == 0x800000) {
          uVar8 = uVar12 + 8;
          if (iVar13 == 0) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = uVar12;
          if (uVar6 != 0) goto LAB_0010a9c0;
          uVar8 = uVar12 + 4;
          if ((uVar12 & 0xf) == 4) {
            uVar8 = uVar12;
          }
        }
        uVar12 = uVar8 & 0x4000000;
        if (bVar4) {
LAB_0010a9c8:
          uVar5 = uVar5 | 8;
        }
      }
    }
    if (uVar12 == 0) {
LAB_0010aa7c:
      uVar8 = uVar8 >> 3;
      uVar15 = (uint)lVar10 & 0xff;
      if (lVar10 == 0xff && uVar8 != 0) {
        uVar8 = uVar8 | 0x400000;
        uVar15 = 0xff;
      }
    }
    else {
      if (lVar10 + 1 == 0xff) {
        uVar1 = uVar1 & 0xc00000;
        uVar15 = 0;
        uVar14 = param_1._12_4_ >> 0x1f;
        iVar7 = 0xff;
        if (uVar1 != 0) {
          if (uVar1 == 0x400000) {
            iVar7 = 0xff;
            if (iVar13 != 0) {
              iVar7 = 0xfe;
            }
            uVar15 = 0;
            if (iVar13 != 0) {
              uVar15 = 0xffffffff;
            }
          }
          else {
            uVar3 = uVar14;
            if (uVar1 != 0x800000) {
              uVar3 = 0;
            }
            iVar7 = 0xff;
            if (uVar3 == 0) {
              iVar7 = 0xfe;
            }
            uVar15 = 0;
            if (uVar3 == 0) {
              uVar15 = 0xffffffff;
            }
          }
        }
        uVar5 = uVar5 | 0x14;
        uVar15 = uVar15 & 0x7fffff | iVar7 << 0x17 | uVar14 << 0x1f;
        goto LAB_0010ab30;
      }
      uVar15 = (uint)(lVar10 + 1) & 0xff;
      uVar8 = uVar8 >> 3 & 0x1fffffffff7fffff;
    }
  }
  uVar15 = (uint)uVar8 & 0x7fffff | uVar15 << 0x17 | iVar7 * -0x80000000;
  if (uVar5 == 0) {
    return uVar15;
  }
LAB_0010ab30:
  FUN_00106880(uVar5);
  return uVar15;
}

