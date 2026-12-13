// 功能：功能未能确认；可见将 0x61 写入 *DAT_004be030 的操作。
// rea decompile_all
// name: FUN_0047dde4
// address: 0x47dde4
// body: available
// range: 0x47dde4-0x47de5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47ddfc to 0x486db8 FUN_00486db8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x47de34 to 0x486da8 FUN_00486da8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x47de40 to 0x408bb4 FUN_00408bb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047dde4(short *param_1,uint param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  
  if (*param_1 != 10) {
    *DAT_004be030 = 0x61;
    return 0;
  }
  if ((param_2 & 0x7fff) != 0) {
    uVar1 = FUN_00486db8();
    return uVar1;
  }
  if ((((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 6) != 0)) ||
      (*(int *)(param_1 + 8) != 0)) || (*(int *)(param_1 + 10) != 0)) {
    uVar1 = FUN_00486da8(param_1);
    return uVar1;
  }
  if ((param_2 >> 0xf & 1) == 0) {
    pcVar2 = "*";
  }
  else {
    pcVar2 = "default";
  }
  uVar1 = FUN_00408bb4(pcVar2);
  return uVar1;
}

