// 功能：功能未能确认；函数体调用了 FUN_004a59b4、FUN_00401240。
// rea decompile_all
// name: FUN_004beb14
// address: 0x4beb14
// body: available
// range: 0x4beb14-0x4bec13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004beb14(long *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (((char *)*param_1 == (char *)0x0) || (*(char *)*param_1 == '\0')) {
    lVar3 = FUN_004a59b4(param_2);
    *param_1 = lVar3;
  }
  else {
    while (*param_2 != '\0') {
      iVar2 = FUN_00401240(param_2);
      lVar3 = FUN_00401f70(param_2,0x2c);
      lVar5 = *param_1;
      iVar1 = (int)lVar3 - (int)param_2;
      if (lVar3 == 0) {
        iVar1 = iVar2;
      }
      lVar4 = (long)iVar1;
      lVar3 = lVar5;
      while( true ) {
        iVar2 = FUN_0040141c(lVar3,param_2,lVar4);
        if ((iVar2 == 0) && (*(char *)(lVar3 + lVar4) == ',' || *(char *)(lVar3 + lVar4) == '\0'))
        goto LAB_004bebdc;
        lVar3 = FUN_00401f70(lVar3,0x2c);
        if (lVar3 == 0) break;
        lVar3 = lVar3 + 1;
      }
      lVar3 = FUN_004a5d8c("%s,%.*s",lVar5,iVar1,param_2);
      FUN_00437fd0(*param_1);
      *param_1 = lVar3;
LAB_004bebdc:
      for (param_2 = param_2 + lVar4; *param_2 == ','; param_2 = param_2 + 1) {
      }
    }
  }
  return;
}

