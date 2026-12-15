// 功能：功能未能确认；函数体调用了 FUN_0011d22c。
// rea decompile_all
// name: curl_mvaprintf
// address: 0x11e414
// body: available
// range: 0x11e414-0x11e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long curl_mvaprintf(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  int local_8;
  
  local_40 = *param_2;
  uStack_38 = param_2[1];
  local_20 = 0;
  lStack_18 = 0;
  local_30 = param_2[2];
  uStack_28 = param_2[3];
  local_10 = 0;
  local_8 = 0;
  iVar1 = FUN_0011d22c(&local_20,FUN_0011d06c,param_1,&local_40);
  if ((iVar1 == -1) || (local_8 != 0)) {
    if (local_10 != 0) {
      (*(code *)PTR_free_00161b20)(local_20);
    }
    local_20 = 0;
  }
  else if (local_10 == 0) {
    local_20 = (*(code *)PTR_strdup_00161b30)(&DAT_0014e745);
  }
  else {
    *(undefined1 *)(local_20 + lStack_18) = 0;
  }
  return local_20;
}

