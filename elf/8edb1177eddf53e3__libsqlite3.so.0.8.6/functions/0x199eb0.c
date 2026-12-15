// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00199eb0
// address: 0x199eb0
// body: available
// range: 0x199eb0-0x199f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00199eb0(long param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  long *extraout_x8;
  long *extraout_x8_00;
  long lVar5;
  long extraout_x9;
  int extraout_w10;
  long *plVar6;
  void *__s;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 0;
  }
  plVar6 = *(long **)(param_1 + 8);
  __s = *(void **)(param_1 + 0x20);
  uVar1 = *(uint *)(*plVar6 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  memset(__s,0,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  plVar4 = (long *)FUN_00194324(plVar6,1);
  if ((*(int *)((long)plVar6 + 0x34) == 0) && ((int)plVar4[1] != 0)) {
    uVar3 = FUN_00113324(*plVar4,param_1 + 0x18);
    uVar3 = uVar3 & 0xff;
    lVar5 = 0;
    plVar4 = extraout_x8;
    while (((int)uVar3 < (int)plVar4[1] && ((int)lVar5 < (int)uVar1))) {
      uVar3 = FUN_00113324(*plVar4 + (long)(int)uVar3,(void *)((long)__s + lVar5 * 8));
      uVar3 = extraout_w10 + (uVar3 & 0xff);
      plVar4 = extraout_x8_00;
      lVar5 = extraout_x9 + 1;
    }
  }
  sqlite3_free(plVar4);
  uVar2 = *(undefined4 *)((long)plVar6 + 0x34);
  *(undefined4 *)((long)plVar6 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return uVar2;
}

