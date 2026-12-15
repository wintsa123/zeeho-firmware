// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00131d68
// address: 0x131d68
// body: available
// range: 0x131d68-0x131e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131d68(char *param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar3 = FUN_00131d30(param_2 << 4);
  if (lVar3 == 0) {
    uVar4 = 1;
  }
  else {
    sqlite3_free(*(undefined8 *)(param_1 + 0x18));
    *(int *)(param_1 + 0x10) = param_2;
    puVar6 = *(undefined8 **)(param_1 + 8);
    pcVar1 = FUN_0011a744;
    if (*param_1 != '\x01') {
      pcVar1 = FUN_00117330;
    }
    *(long *)(param_1 + 0x18) = lVar3;
    param_1 = param_1 + 8;
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    while (puVar6 != (undefined8 *)0x0) {
      uVar2 = (*pcVar1)(puVar6[3],*(undefined4 *)(puVar6 + 4));
      puVar5 = (undefined8 *)*puVar6;
      FUN_0011fb58(param_1,lVar3 + (long)(int)(param_2 - 1U & uVar2) * 0x10,puVar6);
      puVar6 = puVar5;
    }
    uVar4 = 0;
  }
  return uVar4;
}

