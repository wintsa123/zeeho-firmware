// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002cc820
// address: 0x2cc820
// body: available
// range: 0x2cc820-0x2cc9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cc820(long param_1,apacket *param_2)

{
  apacket *__buf;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  ssize_t sVar6;
  char *pcVar7;
  code *pcVar8;
  int iVar9;
  
  piVar4 = __errno_location();
  iVar3 = *piVar4;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  __buf = param_2 + 0x30;
  ecLog(2,1,"DEBUG","LS(%d): enqueue %d",*(undefined4 *)(param_1 + 0x10),
        *(undefined4 *)(param_2 + 8));
  *piVar4 = iVar3;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar4 = iVar3;
  *(apacket **)(param_2 + 0x10) = __buf;
  if (*(long *)(param_1 + 0x60) == 0) {
    uVar1 = *(uint *)(param_2 + 8);
    while (uVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x58);
      while (sVar6 = write(iVar3,__buf,(ulong)uVar1), sVar6 == -1) {
        iVar9 = *piVar4;
        if (iVar9 != 4) goto LAB_002cc968;
      }
      iVar3 = (int)sVar6;
      if (iVar3 < 1) {
        iVar9 = *piVar4;
        if (iVar3 != 0) {
LAB_002cc968:
          if (iVar9 == 0xb) {
            if (*(int *)(param_2 + 8) != 0) goto LAB_002cc8a0;
            break;
          }
        }
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        iVar3 = *piVar4;
        uVar2 = *(undefined4 *)(param_1 + 0x10);
        pcVar7 = strerror(iVar3);
        ecLog(2,1,"DEBUG","LS(%d): not ready, errno=%d: %s",uVar2,iVar3,pcVar7);
        *piVar4 = iVar9;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        pcVar8 = *(code **)(param_1 + 0x80);
        *piVar4 = iVar9;
        (*pcVar8)(param_1);
        return 1;
      }
      __buf = (apacket *)(*(long *)(param_2 + 0x10) + (long)iVar3);
      uVar1 = *(int *)(param_2 + 8) - iVar3;
      *(uint *)(param_2 + 8) = uVar1;
      *(apacket **)(param_2 + 0x10) = __buf;
    }
    put_apacket(param_2);
    uVar5 = 0;
  }
  else {
LAB_002cc8a0:
    *(undefined8 *)param_2 = 0;
    if (*(long *)(param_1 + 0x60) == 0) {
      *(apacket **)(param_1 + 0x60) = param_2;
    }
    else {
      **(undefined8 **)(param_1 + 0x68) = param_2;
    }
    *(apacket **)(param_1 + 0x68) = param_2;
    fdevent_add((fdevent *)(param_1 + 0x28),2);
    uVar5 = 1;
  }
  return uVar5;
}

