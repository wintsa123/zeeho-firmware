// 功能：功能未能确认；函数体调用了 FUN_00116ce8、FUN_00119d44。
// rea decompile_all
// name: FUN_00121d50
// address: 0x121d50
// body: available
// range: 0x121d50-0x121e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121d50(char *param_1,ulong *param_2,undefined1 *param_3)

{
  char *pcVar1;
  int iVar2;
  char *local_10;
  long local_8;
  
  pcVar1 = (char *)*param_2 + (int)param_2[1];
  local_10 = (char *)*param_2;
  if ((char *)param_2[2] != (char *)0x0) {
    local_10 = (char *)param_2[2];
  }
  if (local_10 < pcVar1) {
    iVar2 = FUN_00116ce8(local_10,&local_8);
    local_10 = local_10 + iVar2;
    if ((*param_1 != '\0') && (param_2[2] != 0)) {
      local_8 = -local_8;
    }
    param_2[3] = param_2[3] + local_8;
    param_2[5] = (ulong)local_10;
    FUN_00119d44(0,&local_10);
    *(int *)(param_2 + 6) = (int)local_10 - (int)param_2[5];
    for (; (local_10 < pcVar1 && (*local_10 == '\0')); local_10 = local_10 + 1) {
    }
    param_2[2] = (ulong)local_10;
    *param_3 = 0;
  }
  else {
    *param_3 = 1;
  }
  return;
}

