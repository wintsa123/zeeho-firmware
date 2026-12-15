// 功能：功能未能确认；函数体调用了 FUN_001ea424。
// rea decompile_all
// name: FUN_0021d1bc
// address: 0x21d1bc
// body: available
// range: 0x21d1bc-0x21d2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021d1bc(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *local_18 [2];
  char local_1;
  
  local_1 = '\0';
  local_18[0] = param_1;
  iVar1 = FUN_001ea424(param_1,local_18,10,&local_1);
  if ((local_1 != '\0') && (-1 < iVar1)) {
    if ((local_18[0] < param_2) && (*local_18[0] == ':')) {
      local_18[0] = local_18[0] + 1;
      iVar2 = FUN_001ea424(local_18[0],local_18,10,&local_1);
      if (local_1 == '\0') {
        return -0x80000000;
      }
      if (iVar2 < 0) {
        return -0x80000000;
      }
      if ((local_18[0] < param_2) && (*local_18[0] == ':')) {
        local_18[0] = local_18[0] + 1;
        iVar3 = FUN_001ea424(local_18[0],local_18,10,&local_1);
        if (local_1 == '\0') {
          return -0x80000000;
        }
        if (iVar3 < 0) {
          return -0x80000000;
        }
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0;
      iVar2 = 0;
    }
    if (local_18[0] == param_2) {
      return iVar3 + (iVar2 + iVar1 * 0x3c) * 0x3c;
    }
  }
  return -0x80000000;
}

