// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00199db8
// address: 0x199db8
// body: available
// range: 0x199db8-0x199eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00199db8(long *param_1,undefined4 param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  void *__s;
  long lVar3;
  
  if (param_1[3] != 0) goto LAB_00199e54;
  lVar3 = *param_1;
  puVar2 = (undefined8 *)sqlite3_malloc(0x28);
  param_1[3] = (long)puVar2;
  if (puVar2 == (undefined8 *)0x0) {
LAB_00199e38:
    uVar1 = 7;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[1] = param_1 + 4;
    *(undefined4 *)puVar2 = *(undefined4 *)(lVar3 + 0x5c);
    *(undefined4 *)((long)puVar2 + 0x14) = 0x400;
    __s = (void *)sqlite3_malloc(0x2000);
    puVar2[4] = __s;
    if (__s == (void *)0x0) {
      sqlite3_free(puVar2);
      param_1[3] = 0;
      goto LAB_00199e38;
    }
    memset(__s,0,0x2000);
    uVar1 = 0;
  }
  *(undefined4 *)((long)param_1 + 0x34) = uVar1;
LAB_00199e54:
  if (((param_3 < param_1[5]) ||
      (((param_1[5] == param_3 && ((int)param_1[6] == 0)) ||
       (*(int *)(*param_1 + 0x8c) < (int)param_1[4])))) && ((int)param_1[4] != 0)) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_001996ac(param_1);
  }
  uVar1 = *(undefined4 *)((long)param_1 + 0x34);
  param_1[5] = param_3;
  *(undefined4 *)(param_1 + 6) = param_2;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  return uVar1;
}

