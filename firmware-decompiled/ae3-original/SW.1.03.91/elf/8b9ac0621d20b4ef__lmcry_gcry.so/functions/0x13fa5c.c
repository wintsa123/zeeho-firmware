// 功能：功能未能确认；可见对 dbgprintf、realloc 的调用。
// rea decompile_all
// name: FUN_0013fa5c
// address: 0x13fa5c
// body: available
// range: 0x13fa5c-0x13fd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013fa5c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  ulong local_8;
  
  if (*(long *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 8) == 0) {
    if (Debug != 0) {
      dbgprintf("wti %p: we need to create a new action worker instance for action %d\n");
    }
    iVar1 = (**(code **)(*(long *)(param_1 + 0x50) + 0xf8))
                      (*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 8,
                       *(undefined8 *)(param_1 + 0x58));
    if (iVar1 != 0) {
      return iVar1;
    }
    *(long *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70) = param_1;
    lVar2 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
    *(byte *)(lVar2 + 0x18) = *(byte *)(lVar2 + 0x18) & 0xf8;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
    iVar1 = *(int *)(param_1 + 0x138);
    lVar2 = 0;
    do {
      lVar5 = lVar2 * 8;
      if (iVar1 <= (int)lVar2) break;
      lVar2 = lVar2 + 1;
    } while (*(long *)((long)*(void **)(param_1 + 0x130) + lVar5) != 0);
    if (iVar1 == *(int *)(param_1 + 0x13c)) {
      pvVar3 = realloc(*(void **)(param_1 + 0x130),
                       -(ulong)(iVar1 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar1 + 1U) << 3)
      ;
      *(void **)(param_1 + 0x130) = pvVar3;
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
    }
    *(undefined8 *)(*(long *)(param_1 + 0x130) + lVar5) =
         *(undefined8 *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 8);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
    if (Debug != 0) {
      dbgprintf("wti %p: created action worker instance %d for action %d\n",param_2,
                *(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x18));
    }
  }
  local_8 = 0;
  if (((*(byte *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x18) & 7) ==
       4) && ((*DAT_0016d300)(&local_8), *(long *)(param_1 + 0x28) <= (long)local_8)) {
    FUN_0013f554(param_1 + 0x18,param_2,3);
  }
  if ((*(byte *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x18) & 7) == 3
     ) {
    if (local_8 == 0) {
      (*DAT_0016d300)(&local_8);
    }
    iVar1 = FUN_0013f5fc(param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if ((Debug != 0) &&
     ((byte)((*(byte *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x18) &
             7) - 3) < 2)) {
    uVar4 = FUN_0013f44c();
    dbgprintf("actionTryResume: action %p state: %s, next retry (if applicable): %u [now %u]\n",
              param_1,uVar4,*(undefined4 *)(param_1 + 0x28),local_8 & 0xffffffff);
  }
  lVar2 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
  if ((*(byte *)(lVar2 + 0x18) & 7) == 0) {
    iVar1 = (**(code **)(*(long *)(param_1 + 0x50) + 0xc0))(*(undefined8 *)(lVar2 + 8));
    if (iVar1 == -0x7d6) {
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
    else if (iVar1 == 0) {
      FUN_0013f554(param_1 + 0x18,param_2,1);
    }
    else if (iVar1 == -0x7d7) {
      FUN_0013f5b4(param_1,param_2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

