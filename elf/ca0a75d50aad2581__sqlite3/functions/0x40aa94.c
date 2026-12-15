// 功能：功能未能确认；可见对 sqlite3_malloc64、memcpy 的调用。
// rea decompile_all
// name: FUN_0040aa94
// address: 0x40aa94
// body: available
// range: 0x40aa94-0x40ab47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040aa94(long param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  char *param4;
  
  param4 = param_4;
  iVar1 = FUN_0040602c(param_4);
  if (*(char *)(param_1 + 10) != '\0') {
    fprintf(*(FILE **)(param_1 + 0x20),"%d,%d,%s\n",param_2,param_3,param4);
  }
  piVar2 = (int *)sqlite3_malloc64((long)iVar1 + 0x18);
  piVar3 = piVar2;
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)FUN_0040a310();
  }
  *piVar2 = param_2;
  piVar2[1] = param_3;
  memcpy(piVar3 + 4,param_4,(long)(iVar1 + 1));
  lVar4 = *(long *)(param_1 + 0x1450);
  piVar2[2] = 0;
  piVar2[3] = 0;
  if (lVar4 == 0) {
    *(int **)(param_1 + 0x1448) = piVar2;
  }
  else {
    *(int **)(lVar4 + 8) = piVar2;
  }
  *(int **)(param_1 + 0x1450) = piVar2;
  return;
}

