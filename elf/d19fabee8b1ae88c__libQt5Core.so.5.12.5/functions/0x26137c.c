// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0026137c
// address: 0x26137c
// body: available
// range: 0x26137c-0x2614c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0026137c(long *param_1,long param_2,int param_3,long param_4)

{
  void *__src;
  void *pvVar1;
  char cVar2;
  long lVar3;
  void *__dest;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined4 local_8;
  
  param_2 = param_2 - (*param_1 + *(long *)(*param_1 + 0x10));
  if (param_3 != 0) {
    FUN_00260e20(auStack_18,param_4);
    local_10 = *(undefined8 *)(param_4 + 8);
    local_8 = *(undefined4 *)(param_4 + 0x10);
    cVar2 = FUN_0019a450(*param_1);
    lVar3 = *param_1;
    if ((cVar2 != '\0') ||
       ((int)(*(uint *)(lVar3 + 8) & 0x7fffffff) < param_3 + *(int *)(lVar3 + 4))) {
                    /* try { // try from 00261408 to 00261467 has its CatchHandler @ 002614c4 */
      FUN_00260f40(param_1,*(int *)(lVar3 + 4),*(int *)(lVar3 + 4) + param_3,8);
    }
    lVar3 = *param_1;
    __src = (void *)(lVar3 + param_2 + *(long *)(lVar3 + 0x10));
    __dest = (void *)((long)__src + (long)param_3 * 0x18);
    memmove(__dest,__src,((long)*(int *)(lVar3 + 4) + (param_2 >> 3) * 0x5555555555555555) * 0x18);
    while (__dest != __src) {
      pvVar1 = (void *)((long)__dest + -0x18);
      if (pvVar1 == (void *)0x0) {
        __dest = (void *)0x0;
      }
      else {
        FUN_00260e20(pvVar1,auStack_18);
        *(undefined8 *)((long)__dest + -0x10) = local_10;
        *(undefined4 *)((long)__dest + -8) = local_8;
        __dest = pvVar1;
      }
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
    FUN_00260d64(auStack_18);
  }
  return *param_1 + param_2 + *(long *)(*param_1 + 0x10);
}

