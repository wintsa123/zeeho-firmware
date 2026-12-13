// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0040400c
// address: 0x40400c
// body: available
// range: 0x40400c-0x4040e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4545381967f271478e9b33d682f6eb780e3d27a913a66f6724016461cd12713a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040400c(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *__s2;
  long lVar5;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  iVar2 = FUN_00403c78(param_2);
  iVar1 = param_1[1];
  lVar4 = 0;
  while( true ) {
    if (iVar1 <= (int)lVar4) {
      return;
    }
    lVar5 = lVar4 * 8;
    __s2 = *(char **)(*(long *)(param_1 + 4) + lVar5);
    if (((__s2 != (char *)0x0) && (*(int *)(*(long *)(param_1 + 6) + lVar4 * 4) == iVar2)) &&
       (iVar3 = strcmp(param_2,__s2), iVar3 == 0)) break;
    lVar4 = lVar4 + 1;
  }
  free(__s2);
  *(undefined8 *)(*(long *)(param_1 + 4) + lVar5) = 0;
  if (*(void **)(*(long *)(param_1 + 2) + lVar5) != (void *)0x0) {
    free(*(void **)(*(long *)(param_1 + 2) + lVar5));
    *(undefined8 *)(*(long *)(param_1 + 2) + lVar5) = 0;
  }
  *(undefined4 *)(*(long *)(param_1 + 6) + lVar4 * 4) = 0;
  *param_1 = *param_1 + -1;
  return;
}

