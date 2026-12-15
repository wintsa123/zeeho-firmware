// 功能：imuxTcp：处理 input。
// rea decompile_all
// name: CarbitECSDK::imuxTcp::handle_input
// address: 0x1a5760
// body: available
// range: 0x1a5760-0x1a5a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a5a94 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5a98 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxTcp::handle_input(tcphdr*, unsigned char*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::imuxTcp::handle_input(imuxTcp *this,tcphdr *param_1,uchar *param_2,uint param_3)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  function<void()> afStack_120 [16];
  code *local_110;
  code *local_108;
  imuxTcp *local_100 [2];
  code *local_f0;
  undefined1 *puStack_e8;
  
  local_f0 = FUN_001a3f70;
  puStack_e8 = &LAB_001a3fe8;
  local_100[0] = this;
                    /* try { // try from 001a57b4 to 001a57b7 has its CatchHandler @ 001a5ac8 */
  std::function<void()>::function(afStack_120,(function *)local_100);
  if (local_f0 != (code *)0x0) {
    (*local_f0)((function *)local_100,(function *)local_100,3);
  }
  __mutex = (pthread_mutex_t *)(this + 0x80);
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5a98 to 001a5a9b has its CatchHandler @ 001a5a9c */
    std::__throw_system_error(iVar5);
  }
  uVar3 = (uint)(*(ushort *)(param_1 + 0xe) >> 8) | (*(ushort *)(param_1 + 0xe) & 0xff00ff) << 8;
  uVar1 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
  uVar2 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
                    /* try { // try from 001a5838 to 001a58a7 has its CatchHandler @ 001a5ab0 */
  imux_log(3,"[TCP IN] sport=%u dport=%u seq=%u ack=%u flags=0x%x window=%u[%u] len=%u",
           *(undefined2 *)(this + 0x5c),*(undefined2 *)(this + 0x5e),uVar2 >> 0x10 | uVar2 << 0x10,
           uVar1 >> 0x10 | uVar1 << 0x10,param_1[0xd],uVar3 << 8,uVar3,param_3);
  uVar1 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
  *(uint *)(this + 0x4c) = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar1 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
  *(uint *)(this + 0x54) = uVar1 >> 0x10 | uVar1 << 0x10;
  *(uint *)(this + 0x58) =
       ((uint)(*(ushort *)(param_1 + 0xe) >> 8) | (*(ushort *)(param_1 + 0xe) & 0xff00ff) << 8) << 8
  ;
  if (*(int *)(this + 0x38) == 0) {
    if (param_1[0xd] == (tcphdr)0x12) {
      imux_log(3,"Received SYN/ACK during device handshake");
      *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
      *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x4c);
      iVar5 = send_ack(this);
      if (iVar5 != 0) {
        imux_log(6,"[%s]line = %d occur error","handle_input",0x4e);
        uVar6 = 0xffffffff;
        goto LAB_001a58ac;
      }
      *(undefined4 *)(this + 0x38) = 1;
      tihmstar::Event::notifyAll((Event *)(this + 0xb0));
      tihmstar::Event::wait((Event *)(this + 0x120));
    }
    else {
      *(undefined4 *)(this + 0x38) = 2;
      tihmstar::Event::notifyAll((Event *)(this + 0xb0));
      imux_log(4,"Connection refused by device (%d->%d)",*(undefined2 *)(this + 0x5c),
               *(undefined2 *)(this + 0x5e));
LAB_001a58a0:
      kill(this);
    }
  }
  else if (*(int *)(this + 0x38) == 1) {
    if (param_1[0xd] != (tcphdr)0x10) {
      if (param_1[0xd] == (tcphdr)0x4) {
        memset((function *)local_100,0,0x100);
        uVar1 = 0x100;
        if (param_3 < 0x101) {
          uVar1 = param_3;
        }
        snprintf((char *)local_100,(ulong)uVar1,"%s",(char *)param_2);
                    /* try { // try from 001a596c to 001a5a8f has its CatchHandler @ 001a5ab0 */
        imux_log(4,"Connection reset by device, flags: %u sport=%u dport=%u, reason=%s",param_1[0xd]
                 ,*(undefined2 *)(this + 0x5c),*(undefined2 *)(this + 0x5e),(function *)local_100);
      }
      goto LAB_001a58a0;
    }
    iVar5 = send_ack(this);
    if (iVar5 != 0) {
      imux_log(6,"[%s]line = %d occur error","handle_input",0x5e);
      uVar6 = 0xffffffff;
      goto LAB_001a58ac;
    }
    if (param_3 == 0) {
      imux_log(3,"discarding packet");
    }
    else {
      cVar4 = tihmstar::writeSocket(*(int *)(this + 0x1cc),(char *)param_2,param_3);
      if (cVar4 == '\0') goto LAB_001a58a0;
      *(uint *)(this + 0x40) = *(int *)(this + 0x40) + param_3;
    }
    updateSendWinSize(this);
  }
  else {
    imux_log(4,"Data for unexpected connection state:");
  }
  uVar6 = 0;
LAB_001a58ac:
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  if (local_110 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_108)(afStack_120);
  if (local_110 != (code *)0x0) {
    (*local_110)(afStack_120,afStack_120,3);
  }
  return uVar6;
}

