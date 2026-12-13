// 功能：功能未能确认；可见对 SUB84、rint 的调用。
// rea decompile_all
// name: __gamma_r_finite
// address: 0x132b98
// body: available
// range: 0x132b98-0x132e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __gamma_r_finite(double param_1,int *param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int local_4;
  
  uVar3 = (uint)((ulong)param_1 >> 0x20);
  if (((ulong)param_1 & 0x7fffffff00000000) == 0 && SUB84(param_1,0) == 0) {
    *param_2 = 0;
    auVar8._0_8_ = 1.0 / param_1;
    auVar8._8_8_ = 0;
    return auVar8;
  }
  if ((long)param_1 < 0) {
    if ((uVar3 < 0xfff00000) && (dVar4 = rint(param_1), dVar4 == param_1)) {
      *param_2 = 0;
      param_1 = (param_1 - param_1) / (param_1 - param_1);
      goto LAB_00132cd0;
    }
    if (SUB84(param_1,0) == 0 && uVar3 == 0xfff00000) {
      *param_2 = 0;
      param_1 = param_1 - param_1;
      goto LAB_00132cd0;
    }
  }
  if ((uVar3 & 0x7ff00000) == 0x7ff00000) {
    *param_2 = 0;
    param_1 = param_1 + param_1;
  }
  else if (172.0 <= param_1) {
    *param_2 = 0;
    param_1 = INFINITY;
  }
  else {
    uVar1 = fpcr;
    if ((uVar1 & 0xc00000) != 0) {
      fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
    }
    if (0.0 < param_1) {
      *param_2 = 0;
      FUN_00132928(param_1,&local_4);
      auVar9 = FUN_0013e5e0(local_4);
    }
    else if (-5.551115123125783e-17 <= param_1) {
      *param_2 = 0;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = 1.0 / param_1;
    }
    else {
      dVar4 = trunc(param_1);
      dVar5 = trunc(dVar4 * 0.5);
      iVar2 = 1;
      if (dVar5 + dVar5 == dVar4) {
        iVar2 = -1;
      }
      *param_2 = iVar2;
      if (-184.0 < param_1) {
        dVar4 = dVar4 - param_1;
        if (0.5 < dVar4) {
          dVar4 = 1.0 - dVar4;
        }
        if (dVar4 <= 0.25) {
          dVar4 = sin(dVar4 * 3.141592653589793);
        }
        else {
          dVar4 = cos((0.5 - dVar4) * 3.141592653589793);
        }
        dVar5 = (double)FUN_00132928(&local_4);
        auVar9 = FUN_0013e5e0(3.141592653589793 / (-param_1 * dVar4 * dVar5),-local_4);
      }
      else {
        auVar9 = ZEXT816(0);
      }
    }
    dVar4 = auVar9._0_8_;
    if ((uVar1 & 0xc00000) != 0) {
      fpcr = uVar1;
    }
    dVar5 = 1.79769313486232e+308;
    if ((ABS(dVar4) <= 1.79769313486232e+308) || (param_1 == 0.0)) {
      if (dVar4 != 0.0) {
        return auVar9;
      }
      dVar5 = 2.2250738585072014e-308;
      iVar2 = *param_2;
      dVar4 = (double)((ulong)dVar4 & 0x8000000000000000 ^ 0x10000000000000);
    }
    else {
      iVar2 = *param_2;
      dVar4 = (double)((ulong)dVar4 & 0x8000000000000000 ^ 0x7fefffffffffffff);
    }
    if (-1 < iVar2) {
      auVar6._0_8_ = dVar4 * dVar5;
      auVar6._8_8_ = 0;
      return auVar6;
    }
    param_1 = -(-dVar4 * dVar5);
  }
LAB_00132cd0:
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_1;
  return auVar7;
}

