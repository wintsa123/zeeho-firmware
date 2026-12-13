// 功能：功能未能确认；可见对 __powf_finite、ABS 的调用。
// rea decompile_all
// name: powf
// address: 0x10bf18
// body: available
// range: 0x10bf18-0x10c053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bfb0 to 0x108908 FUN_00108908 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10bffc to 0x108908 FUN_00108908 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10c024 to 0x108908 FUN_00108908 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10c038 to 0x108908 FUN_00108908 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10c050 to 0x108908 FUN_00108908 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float powf(float __x,float __y)

{
  float fVar1;
  
  fVar1 = (float)__powf_finite();
  if (3.4028235e+38 < ABS(fVar1)) {
    if (((_LIB_VERSION != -1) && (ABS(__x) <= 3.4028235e+38)) && (ABS(__y) <= 3.4028235e+38)) {
      if (NAN(fVar1)) {
        fVar1 = (float)FUN_00108908(__x,__y,0x7c);
        return fVar1;
      }
      if ((__x == 0.0) && (__y < 0.0)) {
        if (((int)__x < 0) && ((int)fVar1 < 0)) {
          fVar1 = (float)FUN_00108908(__x,__y,0x7b);
          return fVar1;
        }
        fVar1 = (float)FUN_00108908(__x,__y,0x8f);
        return fVar1;
      }
      fVar1 = (float)FUN_00108908(__x,__y,0x79);
      return fVar1;
    }
  }
  else if (((fVar1 == 0.0) && (ABS(__x) <= 3.4028235e+38)) &&
          ((__x != 0.0 && ((ABS(__y) <= 3.4028235e+38 && (_LIB_VERSION != -1)))))) {
    fVar1 = (float)FUN_00108908(__x,__y,0x7a);
    return fVar1;
  }
  return fVar1;
}

