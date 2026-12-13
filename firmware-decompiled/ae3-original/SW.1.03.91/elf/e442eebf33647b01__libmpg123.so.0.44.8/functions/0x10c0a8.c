// 功能：功能未能确认；函数体调用了 FUN_0010c02c、FUN_0010bd64。
// rea decompile_all
// name: FUN_0010c0a8
// address: 0x10c0a8
// body: available
// range: 0x10c0a8-0x10c13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c104 to 0x10c02c FUN_0010c02c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010c0a8(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((*(uint *)(param_1 + 0x6fc0) >> 2 & 1) == 0) {
    if (-1 < param_2) {
      lVar2 = FUN_0010c02c();
      return lVar2;
    }
    if (((*(uint *)(param_1 + 0x6fc0) >> 3 & 1) != 0) && (-param_2 <= *(long *)(param_1 + 0x7030)))
    {
      *(long *)(param_1 + 0x7030) = *(long *)(param_1 + 0x7030) + param_2;
                    /* WARNING: Could not recover jumptable at 0x0010c134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x48))();
      return lVar2;
    }
    uVar1 = 0x17;
  }
  else {
    lVar2 = FUN_0010bd64(param_1 + 0x6fa0,param_2,1);
    if (-1 < lVar2) {
      *(long *)(param_1 + 0x6fa8) = lVar2;
      return lVar2;
    }
    uVar1 = 0x28;
  }
  *(undefined4 *)(param_1 + 0x71c8) = uVar1;
  return -1;
}

