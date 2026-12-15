// 功能：功能未能确认；可见对 usbi_log 的调用。
// rea decompile_all
// name: usbi_get_config_index_by_value
// address: 0x109328
// body: available
// range: 0x109328-0x109447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usbi_get_config_index_by_value(long param_1,char param_2,uint *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [5];
  char local_3;
  
  usbi_log(0,4,"usbi_get_config_index_by_value","value %d",param_2);
  if (*(char *)(param_1 + 0x51) != '\0') {
    uVar2 = 0;
    do {
      uVar1 = FUN_0010f358(param_1,uVar2,auStack_8,6,auStack_c);
      if ((int)uVar1 < 0) {
        *param_3 = 0xffffffff;
        return uVar1;
      }
      if (local_3 == param_2) {
        *param_3 = uVar2;
        return 0;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < *(byte *)(param_1 + 0x51));
  }
  *param_3 = 0xffffffff;
  return 0;
}

