// 功能：发送 packet2。
// rea decompile_all
// name: send_packet2
// address: 0x2d0cd8
// body: available
// range: 0x2d0cd8-0x2d0f4b inclusive
// range: 0x2d0f68-0x2d0f6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d0f48 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d0f68 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* send_packet2(apacket*, atransport*, bool) */

uint send_packet2(apacket *param_1,atransport *param_2,bool param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  apacket *paVar5;
  apacket *paVar4;
  int *piVar6;
  int iVar7;
  apacket *local_18;
  pthread_mutex_t *local_10;
  byte local_8;
  
  iVar2 = *(int *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x2c) = ~*(uint *)(param_1 + 0x18);
  local_18 = param_1;
  cVar1 = isNewAdbVersion();
  if (cVar1 == '\0') {
    iVar7 = 0;
    if (iVar2 != 0) {
      iVar7 = 0;
      paVar5 = param_1 + 0x30;
      do {
        paVar4 = paVar5 + 1;
        iVar7 = iVar7 + (uint)(byte)*paVar5;
        paVar5 = paVar4;
      } while (param_1 + 0x30 + (ulong)(iVar2 - 1) + 1 != paVar4);
    }
    *(int *)(local_18 + 0x28) = iVar7;
  }
  else {
    *(undefined4 *)(local_18 + 0x28) = 0;
  }
  if (param_2 == (atransport *)0x0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","Transport is null ");
    *piVar6 = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = 0;
    fatal_errno("Transport is null");
  }
  local_8 = 0;
  local_10 = (pthread_mutex_t *)&DAT_00550d10;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00550d10);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_8 = 1;
  if ((param_3) ||
     ((int)((long)DAT_00550d70 - DAT_00550d78 >> 3) +
      ((int)(DAT_00550d88 - DAT_00550d68 >> 3) + -1) * 0x40 +
      (int)(DAT_00550d60 - DAT_00550d50 >> 3) < 0x14)) {
    if (DAT_00550d70 == (undefined8 *)(DAT_00550d80 + -8)) {
      std::deque<apacket*,std::allocator<apacket*>>::_M_push_back_aux<apacket*const&>
                ((deque<apacket*,std::allocator<apacket*>> *)&DAT_00550d40,&local_18);
      if (local_8 == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
    }
    else {
      if (DAT_00550d70 != (undefined8 *)0x0) {
        *DAT_00550d70 = local_18;
      }
      DAT_00550d70 = DAT_00550d70 + 1;
    }
    if (local_10 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_10);
      local_8 = 0;
    }
    std::condition_variable::notify_one((condition_variable *)&DAT_00550d90);
  }
  else {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar2;
                    /* try { // try from 002d0ee0 to 002d0f4b has its CatchHandler @ 002d0f4c */
    ecLog(2,2,&DAT_003e7610,
          "cannot enqueue packet on transport socket, maybe the usb write is blocked, cmd=%08x",
          *(undefined4 *)(local_18 + 0x18));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar2;
    put_apacket(local_18);
    std::condition_variable::notify_one((condition_variable *)&DAT_00550d90);
  }
  uVar3 = (uint)local_8;
  if ((local_8 == 0) || (uVar3 = 0, local_10 == (pthread_mutex_t *)0x0)) {
    return uVar3;
  }
  uVar3 = pthread_mutex_unlock(local_10);
  return uVar3;
}

