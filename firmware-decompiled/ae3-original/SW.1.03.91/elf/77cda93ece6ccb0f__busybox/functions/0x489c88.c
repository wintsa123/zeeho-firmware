// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00489c88
// address: 0x489c88
// body: available
// range: 0x489c88-0x489d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00489c88(char *param_1,char *param_2,ulong param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar5 = param_1;
  if (3 < param_3) {
    pcVar5 = param_1 + (param_3 & 0xfffffffffffffffc);
    pcVar2 = param_2;
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar2;
      *pcVar3 = cVar1;
      if (cVar1 == '\0') {
        pcVar4 = pcVar3 + 1;
LAB_00489ce4:
        param_3 = param_3 - ((long)pcVar4 - (long)param_1);
        goto joined_r0x00489cf0;
      }
      cVar1 = pcVar2[1];
      pcVar3[1] = cVar1;
      if (cVar1 == '\0') {
        pcVar4 = pcVar3 + 2;
        param_3 = param_3 - ((long)pcVar4 - (long)param_1);
        goto joined_r0x00489cf0;
      }
      param_2 = pcVar2 + 4;
      cVar1 = pcVar2[2];
      pcVar3[2] = cVar1;
      if (cVar1 == '\0') {
        pcVar4 = pcVar3 + 3;
        param_3 = param_3 - ((long)pcVar4 - (long)param_1);
        goto joined_r0x00489cf0;
      }
      pcVar4 = pcVar3 + 4;
      cVar1 = pcVar2[3];
      pcVar3[3] = cVar1;
      if (cVar1 == '\0') goto LAB_00489ce4;
      pcVar2 = param_2;
      pcVar3 = pcVar4;
    } while (pcVar5 != pcVar4);
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    cVar1 = *param_2;
    *pcVar5 = cVar1;
    pcVar4 = pcVar5;
    while( true ) {
      pcVar4 = pcVar4 + 1;
      param_3 = param_3 - 1;
      if (cVar1 == '\0') break;
      param_2 = param_2 + 1;
      if (param_3 == 0) {
        return pcVar4;
      }
      cVar1 = *param_2;
      *pcVar4 = cVar1;
    }
joined_r0x00489cf0:
    while (param_3 != 0) {
      param_3 = param_3 - 1;
      pcVar4[param_3] = '\0';
    }
    pcVar5 = pcVar4 + -1;
  }
  return pcVar5;
}

