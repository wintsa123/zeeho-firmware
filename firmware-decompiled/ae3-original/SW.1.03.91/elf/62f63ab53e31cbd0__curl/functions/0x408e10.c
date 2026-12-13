// 功能：功能未能确认；函数体调用了 FUN_00409224。
// rea decompile_all
// name: FUN_00408e10
// address: 0x408e10
// body: available
// range: 0x408e10-0x408e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408e10(long param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char *local_28 [4];
  char *local_8;
  
  local_28[0] = "";
  local_28[1] = "GET (-G, --get)";
  local_28[2] = "HEAD (-I, --head)";
  local_28[3] = "multipart formpost (-F, --form)";
  local_8 = "POST (-d, --data)";
  uVar1 = *param_3;
  if ((uVar1 == 0) || (uVar1 == param_2)) {
    uVar2 = 0;
    *param_3 = param_2;
  }
  else {
    FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),
                 "You can only select one HTTP request method! You asked for both %s and %s.\n",
                 local_28[param_2],local_28[uVar1]);
    uVar2 = 1;
  }
  return uVar2;
}

