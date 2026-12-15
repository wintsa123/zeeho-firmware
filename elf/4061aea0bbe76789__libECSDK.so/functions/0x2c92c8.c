// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: fdevent_remove
// address: 0x2c92c8
// body: available
// range: 0x2c92c8-0x2c94c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* fdevent_remove(fdevent*) */

uint fdevent_remove(fdevent *param_1)

{
  uint __fd;
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uVar1 >> 9 & 1) != 0) {
    puVar6 = *(undefined8 **)(param_1 + 8);
    *puVar6 = *(undefined8 *)param_1;
    *(undefined8 **)(*(long *)param_1 + 8) = puVar6;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  if ((uVar1 >> 8 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return (uint)uVar1;
  }
  __fd = *(uint *)(param_1 + 0x10);
  uVar2 = __fd + 0x3f;
  if (-1 < (int)__fd) {
    uVar2 = __fd;
  }
  iVar4 = (int)uVar2 >> 6;
  uVar2 = __fd & 0x3f;
  if (-1 < (int)-__fd) {
    uVar2 = -(-__fd & 0x3f);
  }
  uVar7 = ~(1L << ((ulong)uVar2 & 0x3f));
  (&DAT_00540748)[iVar4] = (&DAT_00540748)[iVar4] & uVar7;
  (&DAT_005407c8)[iVar4] = (&DAT_005407c8)[iVar4] & uVar7;
  (&DAT_00540848)[iVar4] = (&DAT_00540848)[iVar4] & uVar7;
  iVar4 = 1;
  if (0 < DAT_005408c8) {
    lVar5 = 0;
    iVar4 = 0;
    do {
      if (*(long *)(DAT_005408d0 + lVar5 * 8) != 0) {
        iVar4 = (int)lVar5;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < DAT_005408c8);
    iVar4 = iVar4 + 1;
  }
  DAT_005408c8 = iVar4;
  if (((int)__fd < 0) || (DAT_00540908 <= (int)__fd)) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar4;
    ecLog(2,4,"FATAL","fd out of range (%d)",*(undefined4 *)(param_1 + 0x10));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar4;
    __fd = *(uint *)(param_1 + 0x10);
  }
  puVar6 = (undefined8 *)(DAT_005408d0 + (long)(int)__fd * 8);
  if (param_1 != *(fdevent **)(DAT_005408d0 + (long)(int)__fd * 8)) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar4;
    ecLog(2,4,"FATAL","fd_table out of sync [%d]",*(undefined4 *)(param_1 + 0x10));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar4;
    __fd = *(uint *)(param_1 + 0x10);
    puVar6 = (undefined8 *)(DAT_005408d0 + (long)(int)__fd * 8);
  }
  uVar1 = *(ushort *)(param_1 + 0x18);
  *puVar6 = 0;
  if ((uVar1 >> 7 & 1) == 0) {
    uVar2 = close(__fd);
    *(undefined4 *)(param_1 + 0x18) = 0;
    return uVar2;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return __fd;
}

