// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0040384c
// address: 0x40384c
// body: available
// range: 0x40384c-0x40396f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ef95a35c629f52879dccf5fa9ce21975b11f86c41035aab1a6c30daf9e4401c5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0040384c(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  
  if (DAT_00415200 == 1) {
    iVar4 = strcmp(param_1,"AnonHugePages");
    bVar2 = true;
    if ((((iVar4 != 0) && (iVar4 = strcmp(param_1,"KernelPageSize"), iVar4 != 0)) &&
        (iVar4 = strcmp(param_1,"MMUPageSize"), iVar4 != 0)) &&
       (((iVar4 = strcmp(param_1,"Shared_Dirty"), iVar4 != 0 &&
         (iVar4 = strcmp(param_1,"Private_Dirty"), iVar4 != 0)) &&
        ((iVar4 = strcmp(param_1,"Shared_Clean"), iVar4 != 0 &&
         (iVar4 = strcmp(param_1,"Private_Clean"), iVar4 != 0)))))) {
      iVar4 = strcmp(param_1,"VmFlags");
      bVar2 = iVar4 == 0;
    }
    bVar3 = bVar2 ^ 1;
  }
  else if (DAT_00415204 == 0) {
LAB_00403930:
    bVar3 = 1;
  }
  else {
    DAT_00415208 = DAT_00415210;
    while (pcVar1 = DAT_00415208, DAT_00415208 != (char *)0x0) {
      iVar4 = strcmp(param_1,DAT_00415208);
      if (iVar4 == 0) goto LAB_00403930;
      DAT_00415208 = *(char **)(pcVar1 + 0x20);
    }
    bVar3 = 0;
  }
  return bVar3;
}

