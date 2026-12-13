// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00467138
// address: 0x467138
// body: available
// range: 0x467138-0x46724b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00467138(void)

{
  char *__ptr;
  char *pcVar1;
  long lVar2;
  byte *pbVar3;
  
  __ptr = (char *)FUN_00408bb4();
  pcVar1 = (char *)FUN_00484f40();
  if (__ptr != pcVar1) {
    if ((*pcVar1 == 'm') && (pcVar1[1] == 'd')) {
      pcVar1[2] = '\0';
      return __ptr;
    }
    lVar2 = FUN_00407d64(pcVar1,&DAT_004aa28d);
    if (lVar2 == 0) {
      if ((*pcVar1 == 'h' || *pcVar1 == 's') && (pcVar1[1] == 'd')) {
        pbVar3 = (byte *)(pcVar1 + 2);
        if ((byte)(pcVar1[2] - 0x30U) < 10) {
          pbVar3 = (byte *)(pcVar1 + 3);
        }
        if ((byte)((*pbVar3 | 0x20) + 0x9f) < 0x1a) {
          pbVar3[1] = 0;
          return __ptr;
        }
      }
    }
    else if ((((pcVar1[3] == 'c') && ((byte)(pcVar1[4] - 0x30U) < 10)) && (pcVar1[5] == 'd')) &&
            ((byte)(pcVar1[6] - 0x30U) < 10)) {
      pcVar1[7] = '\0';
      return __ptr;
    }
  }
  free(__ptr);
  return (char *)0x0;
}

