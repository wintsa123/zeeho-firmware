// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: casinhf
// address: 0x14bab0
// body: available
// range: 0x14bab0-0x14bbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14bb38 to 0x14bbf8 FUN_0014bbf8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float casinhf(float __z)

{
  float in_s1;
  float fVar1;
  float fVar2;
  
  fVar1 = ABS(__z);
  fVar2 = ABS(in_s1);
  if (NAN(fVar1)) {
    if (!NAN(fVar2)) {
      if (3.4028235e+38 < fVar2) {
        return (float)((uint)__z & 0x80000000 ^ 0x7f800000);
      }
      if ((fVar2 < 1.1754944e-38) && (in_s1 == 0.0)) {
        return __z;
      }
    }
  }
  else {
    if (fVar1 <= 3.4028235e+38) {
      if ((1.1754944e-38 <= fVar1) || (__z != 0.0)) {
        if (NAN(fVar2)) {
          return NAN;
        }
        if (fVar2 <= 3.4028235e+38) goto LAB_0014bb34;
      }
      else {
        if (NAN(fVar2)) {
          return NAN;
        }
        if (fVar2 <= 3.4028235e+38) {
          if ((fVar2 < 1.1754944e-38) && (in_s1 == 0.0)) {
            return __z;
          }
LAB_0014bb34:
          fVar1 = (float)FUN_0014bbf8(0);
          return fVar1;
        }
      }
LAB_0014bb94:
      return (float)((uint)__z & 0x80000000 ^ 0x7f800000);
    }
    if (!NAN(fVar2)) {
      if (fVar2 <= 3.4028235e+38) {
        return __z;
      }
      goto LAB_0014bb94;
    }
  }
  return __z;
}

