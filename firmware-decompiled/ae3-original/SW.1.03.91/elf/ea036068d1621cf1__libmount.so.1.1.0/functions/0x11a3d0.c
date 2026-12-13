// 功能：功能未能确认；可见对 mnt_table_get_intro_comment、fputs 的调用。
// rea decompile_all
// name: mnt_table_write_file
// address: 0x11a3d0
// body: available
// range: 0x11a3d0-0x11a4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_table_write_file(long param_1,FILE *param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  long lVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  if ((*(int *)(param_1 + 0xc) != 0) && (lVar3 = mnt_table_get_intro_comment(), lVar3 != 0)) {
    pcVar4 = (char *)mnt_table_get_intro_comment(param_1);
    fputs(pcVar4,param_2);
  }
  mnt_reset_iter(auStack_18,0);
  while (iVar1 = mnt_table_next_fs(param_1,auStack_18,&local_20), iVar1 == 0) {
    iVar1 = FUN_00119368(param_2,local_20);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (lVar3 = mnt_table_get_trailing_comment(param_1), lVar3 != 0)) {
    pcVar4 = (char *)mnt_table_get_trailing_comment(param_1);
    fputs(pcVar4,param_2);
  }
  iVar2 = fflush(param_2);
  iVar1 = 0;
  if (iVar2 != 0) {
    piVar5 = __errno_location();
    iVar1 = -*piVar5;
  }
  param0 = _stderr;
  if ((DAT_00154eac >> 5 & 1) == 0) {
    return iVar1;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
  FUN_00119204(param_1,"write file done [rc=%d]",iVar1);
  return iVar1;
}

