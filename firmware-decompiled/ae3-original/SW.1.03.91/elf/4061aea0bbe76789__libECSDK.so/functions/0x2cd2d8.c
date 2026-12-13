// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002cd2d8
// address: 0x2cd2d8
// body: available
// range: 0x2cd2d8-0x2cd657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cd654 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002cd2d8(asocket *param_1)

{
  undefined4 uVar1;
  int iVar2;
  apacket *paVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  apacket *paVar10;
  
  piVar6 = __errno_location();
  iVar9 = *piVar6;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","entered. LS(%d) fd=%d",*(undefined4 *)(param_1 + 0x10),
        *(undefined4 *)(param_1 + 0x58));
  *piVar6 = iVar9;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar6 = iVar9;
  if (*(int *)(param_1 + 0x10) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","LS(%d): already closed",*(undefined4 *)(param_1 + 0x10));
    *piVar6 = iVar9;
    uVar5 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar9;
    return (ulong)uVar5;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","LS(%d): closing peer. peer->id=%d peer->fd=%d",
          *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10),
          *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x58));
    *piVar6 = iVar9;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    lVar7 = *(long *)(param_1 + 0x20);
    *piVar6 = iVar9;
    *(undefined8 *)(lVar7 + 0x20) = 0;
    if (*(code **)(*(long *)(param_1 + 0x20) + 0x80) == FUN_002cd658) {
      FUN_002cd2d8();
    }
    else {
      (**(code **)(*(long *)(param_1 + 0x20) + 0x80))();
    }
    iVar9 = *piVar6;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if ((*(int *)(param_1 + 0x14) == 0) && (*(long *)(param_1 + 0x60) != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","LS(%d): closing",*(undefined4 *)(param_1 + 0x10));
    *piVar6 = iVar9;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar9;
    *(undefined4 *)(param_1 + 0x14) = 1;
    fdevent_del((fdevent *)(param_1 + 0x28),1);
    remove_socket(param_1);
    iVar9 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","LS(%d): put on socket_closing_list fd=%d",*(undefined4 *)(param_1 + 0x10),
          *(undefined4 *)(param_1 + 0x58));
    *piVar6 = iVar9;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar9;
    *(undefined8 **)param_1 = &DAT_005509c8;
    puVar4 = DAT_005509d0;
    *(undefined8 **)(param_1 + 8) = DAT_005509d0;
    *puVar4 = param_1;
    uVar8 = *(ulong *)param_1;
    *(asocket **)(uVar8 + 8) = param_1;
    return uVar8;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","LS(%d): destroying fde.fd=%d",*(undefined4 *)(param_1 + 0x10),
        *(undefined4 *)(param_1 + 0x38));
  *piVar6 = iVar9;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar6 = iVar9;
  fdevent_remove((fdevent *)(param_1 + 0x28));
  paVar3 = *(apacket **)(param_1 + 0x60);
  while (paVar3 != (apacket *)0x0) {
    iVar9 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","LS(%d): discarding %d bytes",*(undefined4 *)(param_1 + 0x10),
          *(undefined4 *)(paVar3 + 8));
    *piVar6 = iVar9;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar9;
    paVar10 = *(apacket **)paVar3;
    put_apacket(paVar3);
    paVar3 = paVar10;
  }
  remove_socket(param_1);
  free(param_1);
  iVar9 = *piVar6;
  if (iVar2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","local_socket_destroy: exiting");
    *piVar6 = iVar9;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar9;
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","LS(%d): closed",uVar1);
  *piVar6 = iVar9;
  uVar5 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar6 = iVar9;
  return (ulong)uVar5;
}

