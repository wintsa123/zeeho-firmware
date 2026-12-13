// 功能：功能未能确认；可见对 sqlite3_result_error、sqlite3_result_error_nomem 的调用。
// rea decompile_all
// name: FUN_0013843c
// address: 0x13843c
// body: available
// range: 0x13843c-0x1384fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013843c(undefined8 *param_1,long param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_3 == 0) {
    return 1;
  }
  param_1[2] = param_3;
  iVar2 = FUN_00136190(param_1,0);
  if (*(char *)(param_1 + 4) == '\0') {
    if (0 < iVar2) {
      pbVar3 = (byte *)(param_3 + iVar2);
      do {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while ((&DAT_001ada0a)[(int)(uint)bVar1] != '\0');
      if (bVar1 == 0) {
        return 0;
      }
    }
    if (param_2 != 0) {
      sqlite3_result_error(param_2,"malformed JSON",0xffffffff);
    }
  }
  else if (param_2 != 0) {
    sqlite3_result_error_nomem(param_2);
  }
  FUN_0011c1b0(param_1);
  return 1;
}

