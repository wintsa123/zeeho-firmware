// 功能：功能未能确认；可见对 imux_log、poll 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxTcp::loopEvent
// address: 0x1a5458
// body: available
// range: 0x1a5458-0x1a573f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a573c to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxTcp::loopEvent() */

undefined4 __thiscall CarbitECSDK::imuxTcp::loopEvent(imuxTcp *this)

{
  pthread_mutex_t *__mutex;
  imuxTcp iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  
  if (*(int *)(this + 0x1cc) < 1) {
    imux_log(6,"%s fd < 0",*(undefined8 *)(this + 0x18));
    return 0xffffffff;
  }
  iVar4 = poll((pollfd *)(this + 0x1cc),1,10);
  if (iVar4 == -1) {
    imux_log(6,"[%s]line = %d occur error","loopEvent",0xb8);
    return 0xffffffff;
  }
  if (iVar4 == 0) {
    checkAckTimeout(this);
    return 0;
  }
  if (((long)*(short *)(this + 0x1d2) & 0xfffffffeU) != 0) {
    imux_log(6,"[TCP OUT] sport=%u dport=%u unexpected poll revent=%d",*(undefined2 *)(this + 0x5c),
             *(undefined2 *)(this + 0x5e));
    return 0xffffffff;
  }
  if (*(short *)(this + 0x1d2) == 0) {
    imux_log(5,"[TCP OUT] sport=%u dport=%u poll returned, but no data to read",
             *(undefined2 *)(this + 0x5c),*(undefined2 *)(this + 0x5e));
    return 0;
  }
  __mutex = (pthread_mutex_t *)(this + 0x80);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  uVar8 = *(uint *)(this + 0x1d8);
  if (uVar8 == 0) {
                    /* try { // try from 001a55d4 to 001a5657 has its CatchHandler @ 001a5740 */
    imux_log(4,
             "[TCP OUT] sport=%u dport=%u wait tx_win overflow,tx_seq = %u, rx_ack = %u, rx_win = %u tx_win = %u"
             ,*(undefined2 *)(this + 0x5c),*(undefined2 *)(this + 0x5e),*(undefined4 *)(this + 0x3c)
             ,*(undefined4 *)(this + 0x54),*(undefined4 *)(this + 0x58),0);
    iVar1 = this[0x1d4];
    iVar4 = *(int *)(this + 0x1d8);
    while ((iVar1 != (imuxTcp)0x0 && (iVar4 == 0))) {
      std::condition_variable::wait((unique_lock *)(this + 400));
      iVar1 = this[0x1d4];
      iVar4 = *(int *)(this + 0x1d8);
    }
    imux_log(4,
             "[TCP OUT] sport=%u dport=%u wait tx_seq = %u, rx_ack = %u, rx_win = %u, tx_win = %u end"
             ,*(undefined2 *)(this + 0x5c),*(undefined2 *)(this + 0x5e),*(undefined4 *)(this + 0x3c)
             ,*(undefined4 *)(this + 0x54),*(undefined4 *)(this + 0x58));
    uVar8 = *(uint *)(this + 0x1d8);
    if (uVar8 == 0) {
      imux_log(6,"[%s]line = %d occur error","loopEvent",0xd2);
      goto LAB_001a56cc;
    }
  }
                    /* try { // try from 001a54ec to 001a5527 has its CatchHandler @ 001a5740 */
  uVar5 = recv(*(int *)(this + 0x1cc),*(void **)(this + 0x1c0),(ulong)uVar8,0);
  uVar2 = *(undefined2 *)(this + 0x5c);
  uVar3 = *(undefined2 *)(this + 0x5e);
  if ((int)uVar5 < 1) {
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    pcVar7 = strerror(iVar4);
                    /* try { // try from 001a5710 to 001a5737 has its CatchHandler @ 001a5740 */
    imux_log(6,"[TCP OUT] sport=%u dport=%u recv failed on client %d with error=%d (%s)",uVar2,uVar3
             ,iVar4,pcVar7);
  }
  else {
    imux_log(3,"[TCP OUT] sport=%u dport=%u got packet of size %zd",uVar2,uVar3,uVar5 & 0xffffffff);
    iVar4 = send_data(this,*(void **)(this + 0x1c0),(long)(int)uVar5);
    if (-1 < iVar4) {
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      return 0;
    }
    imux_log(6,"[%s]line = %d occur error","loopEvent",0xd7);
  }
LAB_001a56cc:
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return 0xffffffff;
}

