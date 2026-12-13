// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00499b04
// address: 0x499b04
// body: available
// range: 0x499b04-0x499bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00499b04(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *__ptr;
  char *pcVar2;
  long lVar3;
  
  if (param_2 == (char *)0x0) {
    __ptr = (char *)0x0;
  }
  else {
    __ptr = strdup(param_2);
    if (__ptr == (char *)0x0) {
      return 0xffffffff;
    }
  }
  if (param_3 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = strdup(param_3);
    if (pcVar2 == (char *)0x0) {
      free(__ptr);
      return 0xffffffff;
    }
  }
  free(*(void **)(*(long *)(param_1 + 0xe0) + 0x58));
  free(*(void **)(*(long *)(param_1 + 0xe0) + 0x60));
  lVar3 = *(long *)(param_1 + 0xe0);
  *(char **)(lVar3 + 0x58) = __ptr;
  *(char **)(lVar3 + 0x60) = pcVar2;
  FUN_004221bc(*(undefined8 *)(param_1 + 0x250),0);
  FUN_0045b5e4(*(undefined8 *)(param_1 + 600));
  *(undefined8 *)(param_1 + 600) = 0;
  iVar1 = FUN_004a5c8c(param_1);
  if (iVar1 == 0) {
    FUN_004221bc(*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_1 + 600));
    return 0;
  }
  if (param_2 != (char *)0x0 && param_3 != (char *)0x0) {
    FUN_00499b04(param_1,0,0);
  }
  return 0xffffffff;
}

