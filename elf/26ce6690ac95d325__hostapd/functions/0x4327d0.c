// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_004327d0
// address: 0x4327d0
// body: available
// range: 0x4327d0-0x43285b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004327d0(long *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char *__s2;
  char *pcVar4;
  long lVar5;
  
  lVar5 = *param_1;
  pcVar2 = *(char **)(lVar5 + 0x78);
  pcVar4 = (char *)0x0;
  while( true ) {
    __s2 = pcVar2;
    if (__s2 == (char *)0x0) {
      return 0;
    }
    iVar3 = strcmp(param_2,__s2);
    if (iVar3 == 0) break;
    pcVar2 = *(char **)(__s2 + 0x20);
    pcVar4 = __s2;
  }
  iVar3 = *(int *)(__s2 + 0x14);
  *(int *)(__s2 + 0x14) = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return 0;
  }
  if (pcVar4 == (char *)0x0) {
    *(undefined8 *)(lVar5 + 0x78) = *(undefined8 *)(__s2 + 0x20);
  }
  else {
    *(undefined8 *)(pcVar4 + 0x20) = *(undefined8 *)(__s2 + 0x20);
  }
  uVar1 = *(undefined4 *)(__s2 + 0x18);
  free(__s2);
  return uVar1;
}

