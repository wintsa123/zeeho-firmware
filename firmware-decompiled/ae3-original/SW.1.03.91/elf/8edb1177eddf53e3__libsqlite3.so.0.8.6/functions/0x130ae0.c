// 功能：功能未能确认；可见对 sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00130ae0
// address: 0x130ae0
// body: available
// range: 0x130ae0-0x130bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00130ae0(long param_1,undefined8 *param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *__s;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 local_8;
  
  local_8 = 0;
  if (param_3 < 1) {
    pcVar3 = "unicode61";
  }
  else {
    pcVar3 = (char *)*param_2;
  }
  __s = (undefined8 *)sqlite3_malloc(0xa0);
  if (__s == (undefined8 *)0x0) {
    iVar1 = 7;
  }
  else {
    memset(__s,0,0xa0);
    iVar1 = (**(code **)(param_1 + 0x10))(param_1,pcVar3,&local_8,__s);
    if (iVar1 == 0) {
      if (param_3 < 1) {
        param_3 = 1;
      }
      param_2 = param_2 + 1;
      if (param_3 + -1 == 0) {
        param_2 = (undefined8 *)0x0;
      }
      iVar1 = (*(code *)*__s)(local_8,param_2,param_3 + -1,__s + 3);
      puVar2 = __s;
      if (iVar1 == 0) goto LAB_00130b88;
    }
  }
  puVar2 = (undefined8 *)0x0;
  FUN_0011c324(__s);
LAB_00130b88:
  *param_4 = puVar2;
  return iVar1;
}

