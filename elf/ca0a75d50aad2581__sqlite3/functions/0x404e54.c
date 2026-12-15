// 功能：功能未能确认；可见对 sqlite3_prepare_v2、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_00404e54
// address: 0x404e54
// body: available
// range: 0x404e54-0x404fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00404e54(undefined8 *param_1,undefined8 param_2)

{
  uint param2;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  FILE *pFVar5;
  long local_8;
  
  param2 = sqlite3_prepare_v2(*param_1,param_2,0xffffffff,&local_8,0);
  if ((param2 == 0) && (local_8 != 0)) {
    iVar1 = sqlite3_step();
    iVar2 = sqlite3_column_count(local_8);
    while (iVar1 == 100) {
      pcVar3 = (char *)sqlite3_column_text(local_8,0);
      fputs(pcVar3,(FILE *)param_1[4]);
      for (iVar1 = 1; pFVar5 = (FILE *)param_1[4], iVar1 < iVar2; iVar1 = iVar1 + 1) {
        uVar4 = sqlite3_column_text(local_8,iVar1);
        fprintf(pFVar5,",%s",uVar4);
      }
      for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
        if ((*pcVar3 == '-') && (pcVar3[1] == '-')) {
          pcVar3 = "\n;\n";
          goto LAB_00404f78;
        }
      }
      pcVar3 = ";\n";
LAB_00404f78:
      fputs(pcVar3,pFVar5);
      iVar1 = sqlite3_step(local_8);
    }
    param2 = sqlite3_finalize();
    if (param2 == 0) {
      return 0;
    }
  }
  pFVar5 = (FILE *)param_1[4];
  pcVar3 = (char *)sqlite3_errmsg(*param_1);
  fprintf(pFVar5,"/**** ERROR: (%d) %s *****/\n",param2,pcVar3);
  if ((param2 & 0xff) != 0xb) {
    *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1;
  }
  return param2;
}

