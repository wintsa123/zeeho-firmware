// 功能：功能未能确认；可见对 mpg123_tell_64 的调用。
// rea decompile_all
// name: mpg123_length_64
// address: 0x10e95c
// body: available
// range: 0x10e95c-0x10ea0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e9bc to 0x10d2e4 FUN_0010d2e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10ea0c to 0x104c50 mpg123_tell_64 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mpg123_length_64(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  double dVar4;
  
  if (param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_0010de40();
  if (iVar1 < 0) {
    return (long)iVar1;
  }
  lVar3 = *(long *)(param_1 + 0x4f50);
  if (lVar3 < 0) {
    if (*(long *)(param_1 + 0x4f48) < 1) {
      if (*(long *)(param_1 + 0x6fa0) < 1) {
        if (*(long *)(param_1 + 0x6fa0) == 0) {
          lVar3 = mpg123_tell_64(param_1);
          return lVar3;
        }
        return -1;
      }
      dVar4 = *(double *)(param_1 + 0x4f58);
      if (dVar4 == 0.0) {
        dVar4 = (double)FUN_00105810(param_1);
      }
      lVar3 = (long)(((double)*(long *)(param_1 + 0x6fa0) / dVar4) *
                    (double)*(long *)(param_1 + 0x4e78));
    }
    else {
      lVar3 = *(long *)(param_1 + 0x4f48) * *(long *)(param_1 + 0x4e78);
    }
  }
  uVar2 = FUN_00107644(param_1,lVar3);
  lVar3 = FUN_0010d2e4(param_1,uVar2);
  return lVar3;
}

