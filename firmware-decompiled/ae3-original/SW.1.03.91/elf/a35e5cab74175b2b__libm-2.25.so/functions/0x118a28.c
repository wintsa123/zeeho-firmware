// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __sqrtl_finite
// address: 0x118a28
// body: available
// range: 0x118a28-0x118cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __sqrtl_finite(undefined1 param_1 [16])

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  uVar11 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar2 = fpcr;
  uVar5 = uVar11 >> 0x30 & 0x7fff;
  uVar7 = uVar11 & 0xffffffffffff;
  iVar4 = (int)uVar5;
  if (iVar4 == 0) {
    if (uVar7 == 0 && uVar3 == 0) {
      return uVar3;
    }
    lVar10 = LZCOUNT(uVar3) + 0x40;
    if (uVar7 != 0) {
      lVar10 = LZCOUNT(uVar7);
    }
    iVar4 = (int)(lVar10 + -0xf);
    if (lVar10 + -0xf < 0x3d) {
      uVar6 = uVar3 << ((ulong)(iVar4 + 3) & 0x3f);
      uVar3 = uVar3 >> ((ulong)(0x3d - iVar4) & 0x3f) | uVar7 << ((ulong)(iVar4 + 3) & 0x3f);
    }
    else {
      uVar6 = 0;
      uVar3 = uVar3 << ((ulong)(iVar4 - 0x3d) & 0x3f);
    }
    uVar5 = -lVar10 - 0x3fef;
  }
  else {
    if (iVar4 == 0x7fff) {
      if (uVar7 == 0 && uVar3 == 0) {
        if (-1 < (long)uVar11) {
          return uVar3;
        }
      }
      else if ((uVar11 & 0x800000000000) != 0) {
        return uVar3;
      }
      goto LAB_00118a8c;
    }
    uVar6 = uVar3 << 3;
    uVar3 = uVar3 >> 0x3d | 0x8000000000000 | uVar7 << 3;
    uVar5 = uVar5 - 0x3fff;
  }
  if (-1 < (long)uVar11) {
    if ((uVar5 & 1) != 0) {
      lVar10 = (long)uVar6 >> 0x3f;
      uVar6 = uVar6 << 1;
      uVar3 = uVar3 * 2 - lVar10;
    }
    iVar4 = 0x34;
    uVar7 = 0x8000000000000;
    uVar5 = 0;
    do {
      uVar11 = uVar5 + uVar7;
      if (uVar11 <= uVar3) {
        uVar5 = uVar11 + uVar7;
        uVar3 = uVar3 - uVar11;
      }
      uVar3 = uVar3 * 2 - ((long)uVar6 >> 0x3f);
      uVar6 = uVar6 << 1;
      uVar7 = uVar7 >> 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = 0x3d;
    uVar8 = 0x8000000000000000;
    uVar7 = 0;
    uVar11 = 0;
    do {
      lVar10 = uVar3 - uVar5;
      uVar1 = uVar7 + uVar8;
      if ((uVar5 < uVar3) || (uVar9 = uVar6, uVar3 == uVar5 && uVar1 <= uVar6)) {
        uVar7 = uVar1 + uVar8;
        uVar9 = uVar6 - uVar1;
        uVar11 = uVar11 + uVar8;
        if (uVar7 < uVar1) {
          uVar5 = uVar5 + 1;
        }
        uVar3 = lVar10 - (ulong)(uVar6 < uVar9);
      }
      uVar6 = uVar9 << 1;
      uVar3 = uVar3 * 2 - ((long)uVar9 >> 0x3f);
      uVar8 = uVar8 >> 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (uVar3 != 0 || uVar6 != 0) {
      if (uVar5 < uVar3) {
        uVar11 = uVar11 | 4;
      }
      else if (uVar5 == uVar3 && uVar7 < uVar6) {
        uVar11 = uVar11 | 4;
      }
      uVar11 = uVar11 | 1;
    }
    uVar5 = 0;
    if ((uVar11 & 7) != 0) {
      if ((uVar2 & 0xc00000) == 0) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x10;
        if (((uint)uVar2 & 0xc00000) == 0x400000) {
          uVar5 = 0x10;
        }
      }
    }
    if ((int)uVar5 == 0) {
      return uVar5;
    }
    uVar5 = fpsr;
    return uVar5;
  }
LAB_00118a8c:
  uVar5 = fpsr;
  return uVar5;
}

