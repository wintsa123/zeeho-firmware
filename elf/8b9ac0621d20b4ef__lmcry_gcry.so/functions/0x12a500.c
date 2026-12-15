// 功能：功能未能确认；可见对 snprintf、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0012a500
// address: 0x12a500
// body: available
// range: 0x12a500-0x12a613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012a500(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  char *param0;
  undefined8 *puVar2;
  char acStack_c0 [64];
  char acStack_80 [128];
  
  puVar2 = &DAT_0016dc70;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0016dd10);
  do {
    puVar2 = (undefined8 *)puVar2[1];
    if (puVar2 == (undefined8 *)0x0) goto LAB_0012a538;
  } while (param_1 != puVar2[2]);
  while (*(short *)((long)puVar2 + 0x2c) != 2) {
    do {
      puVar2 = (undefined8 *)puVar2[1];
      if (puVar2 == (undefined8 *)0x0) goto LAB_0012a538;
    } while (param_1 != puVar2[2]);
  }
LAB_0012a538:
  FUN_00129cf8(param_1,1,param_2,param_3);
  if (puVar2 == (undefined8 *)0x0) {
    param0 = "[NONE]";
  }
  else {
    FUN_00129f48(acStack_c0,puVar2[3],1);
    param0 = acStack_80;
    snprintf(param0,0x80,"%s:%d [%s]",*(char **)(puVar2[4] + 0x18),*(int *)(puVar2 + 5),acStack_c0);
  }
  if (DAT_0016dd40 != 0) {
    dbgprintf("%s:%d:%s: mutex %p waiting on lock, held by %s\n",*(undefined8 *)(param_2 + 0x18),
              param_3,*(undefined8 *)(param_2 + 0x10),param_1,param0);
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0016dd10);
  return iVar1;
}

