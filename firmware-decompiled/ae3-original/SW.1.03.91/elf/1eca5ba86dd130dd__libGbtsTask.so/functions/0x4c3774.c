// 功能：功能未能确认；可见对 tbdaddr_is_static、dm_sm_update_keys 的调用。
// rea decompile_all
// name: dm_sm_ulp_update_pairing_info
// address: 0x4c3774
// body: available
// range: 0x4c3774-0x4c383f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c3808 to 0x237610 dm_sm_update_keys (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c383c to 0x237610 dm_sm_update_keys (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_ulp_update_pairing_info(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = (long *)FUN_004c2c04(param_1 + 4);
  lVar4 = *plVar2;
  if (((*(char *)(param_1 + 0x40) != '\0') ||
      ((*(char *)(param_1 + 0x48) == '\0' && *(short *)(param_1 + 0x4a) == 0) &&
       *(int *)(param_1 + 0x44) == 0)) && (cVar1 = tbdaddr_is_static(param_1 + 0x40), cVar1 == '\0')
     ) {
    dm_sm_update_keys(lVar4 + 8,param_1 + 0x10,2);
    return;
  }
  lVar3 = FUN_004c2ca0(param_1 + 0x40,*(byte *)(lVar4 + 0x14) & 1);
  if (lVar4 != lVar3) {
    dm_sm_remove_device(param_1 + 4,0,2);
  }
  dm_sm_update_keys(lVar3 + 8,param_1 + 0x10,2);
  return;
}

