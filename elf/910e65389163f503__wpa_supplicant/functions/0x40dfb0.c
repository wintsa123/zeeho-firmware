// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040dfb0
// address: 0x40dfb0
// body: available
// range: 0x40dfb0-0x40e073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040dfb0(undefined8 param_1,long param_2)

{
  char *param3;
  int iVar1;
  char *pcVar2;
  char *param4;
  int *piVar3;
  char *param0;
  
  piVar3 = *(int **)(param_2 + 0x1b8);
  if ((piVar3 == (int *)0x0) || (pcVar2 = (char *)FUN_0041b438(100), pcVar2 == (char *)0x0)) {
    return (char *)0x0;
  }
  param0 = pcVar2;
  do {
    if ((*piVar3 == 0) && (piVar3[1] == 0)) goto LAB_0040e054;
    param4 = (char *)FUN_0045dd90();
    if (param4 != (char *)0x0) {
      param3 = " ";
      if (param0 == pcVar2) {
        param3 = "";
      }
      iVar1 = snprintf(param0,(size_t)(pcVar2 + (100 - (long)param0)),"%s%s",param3,param4);
      if ((iVar1 < 0) || (pcVar2 + (100 - (long)param0) <= (char *)(long)iVar1)) {
LAB_0040e054:
        pcVar2[99] = '\0';
        return pcVar2;
      }
      param0 = param0 + iVar1;
    }
    piVar3 = piVar3 + 2;
  } while( true );
}

