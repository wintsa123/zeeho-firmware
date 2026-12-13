// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_prepare_v2 的调用。
// rea decompile_all
// name: FUN_00404a28
// address: 0x404a28
// body: available
// range: 0x404a28-0x404cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404a28(undefined8 *param_1,undefined8 param_2,undefined8 param_3,code *param_4)

{
  FILE *param0;
  int iVar1;
  char *param4;
  char *pcVar2;
  char *pcVar3;
  undefined8 local_10;
  char *local_8;
  
  local_10 = 0;
  local_8 = (char *)0x0;
  param4 = (char *)sqlite3_mprintf("SELECT name, sql FROM sqlite_master WHERE %s",param_3);
  iVar1 = sqlite3_prepare_v2(*param_1,param4,0xffffffff,&local_10,0);
  if (iVar1 == 0) {
    while (iVar1 = sqlite3_step(local_10), iVar1 == 100) {
      pcVar2 = (char *)sqlite3_column_text(local_10,0);
      pcVar3 = (char *)sqlite3_column_text(local_10,1);
      printf("%s... ",pcVar2);
      fflush(stdout);
      sqlite3_exec(param_2,pcVar3,0,0,&local_8);
      if (local_8 != (char *)0x0) {
        fprintf(stderr,"Error: %s\nSQL: [%s]\n",local_8,pcVar3);
        sqlite3_free(local_8);
        local_8 = (char *)0x0;
      }
      if (param_4 != (code *)0x0) {
        (*param_4)(param_1,param_2,pcVar2);
      }
      puts("done");
    }
    if (iVar1 == 0x65) goto LAB_00404c80;
    sqlite3_finalize(local_10);
    sqlite3_free(param4);
    param4 = (char *)sqlite3_mprintf("SELECT name, sql FROM sqlite_master WHERE %s ORDER BY rowid DESC"
                                     ,param_3);
    iVar1 = sqlite3_prepare_v2(*param_1,param4,0xffffffff,&local_10,0);
    if (iVar1 == 0) {
      while (iVar1 = sqlite3_step(local_10), iVar1 == 100) {
        pcVar2 = (char *)sqlite3_column_text(local_10,0);
        pcVar3 = (char *)sqlite3_column_text(local_10,1);
        printf("%s... ",pcVar2);
        fflush(stdout);
        sqlite3_exec(param_2,pcVar3,0,0,&local_8);
        if (local_8 != (char *)0x0) {
          fprintf(stderr,"Error: %s\nSQL: [%s]\n",local_8,pcVar3);
          sqlite3_free(local_8);
          local_8 = (char *)0x0;
        }
        if (param_4 != (code *)0x0) {
          (*param_4)(param_1,param_2,pcVar2);
        }
        puts("done");
      }
      goto LAB_00404c80;
    }
  }
  param0 = stderr;
  iVar1 = sqlite3_extended_errcode(*param_1);
  pcVar2 = (char *)sqlite3_errmsg(*param_1);
  fprintf(param0,"Error: (%d) %s on [%s]\n",iVar1,pcVar2,param4);
LAB_00404c80:
  sqlite3_finalize(local_10);
  sqlite3_free(param4);
  return;
}

