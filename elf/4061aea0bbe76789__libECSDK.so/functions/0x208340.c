// 功能：CtrlService：发送 Start。
// rea decompile_all
// name: CarbitECSDK::CtrlService::sendStart
// address: 0x208340
// body: available
// range: 0x208340-0x2086bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2086bc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::CtrlService::sendStart() */

undefined8 __thiscall CarbitECSDK::CtrlService::sendStart(CtrlService *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 local_50;
  undefined4 local_4c;
  short local_48;
  ushort local_46;
  pthread_mutex_t *local_40;
  char local_38;
  ABuffer aAStack_30 [8];
  long local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_40 = (pthread_mutex_t *)(this + 0x88);
  local_38 = 0;
  iVar2 = pthread_mutex_lock(local_40);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_4c = *(undefined4 *)(this + 0x38);
  iVar2 = 0;
  local_50 = 0x70;
  local_38 = '\x01';
  while( true ) {
    uVar1 = *(undefined4 *)(*(long *)(this + 0x30) + 0x2c);
    *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = 0;
                    /* try { // try from 002083dc to 0020841b has its CatchHandler @ 00208704 */
    iVar3 = (**(code **)(**(long **)(this + 0x30) + 0x38))(*(long **)(this + 0x30),&local_50,8,1);
    if (iVar3 != 8) {
                    /* try { // try from 002085a0 to 002085c7 has its CatchHandler @ 00208704 */
      ecLog(1,4,"ERROR","[CtrlService]sendStart: failed to send start req");
      uVar7 = 0xfffffffd;
      goto LAB_002084bc;
    }
    iVar3 = (**(code **)(**(long **)(this + 0x30) + 0x30))(*(long **)(this + 0x30),&local_48,8,1);
    if (iVar3 != 8) {
      ecLog(1,4,"ERROR","[CtrlService]sendStart: failed to recv rly");
      uVar7 = 0xfffffffd;
      goto LAB_002084bc;
    }
    ABuffer::ABuffer(aAStack_30,(uint)local_46);
    uVar6 = (ulong)local_46;
    plVar5 = *(long **)(this + 0x30);
    if (local_46 != 0) break;
LAB_00208428:
    *(undefined4 *)((long)plVar5 + 0x2c) = uVar1;
    if (local_48 == 0x71) {
      uVar7 = 0;
      goto LAB_002084b4;
    }
    if (local_48 == 0x7f03) {
      uVar7 = 0xfffffff9;
      if ((int)uVar6 != 0) {
        local_20[0] = auStack_10;
                    /* try { // try from 002085fc to 002085ff has its CatchHandler @ 0020870c */
        FUN_00206b98((string *)local_20,local_28,local_28 + uVar6);
                    /* try { // try from 00208624 to 00208627 has its CatchHandler @ 002086c0 */
        ecLog(1,1,"DEBUG","[CtrlService]sendStart: rly cmdType 0x%X, length %d, rlyMsg %s",local_48,
              local_46,local_20[0]);
        iVar2 = std::__cxx11::string::compare((string *)local_20,"cancel");
        if ((iVar2 == 0) ||
           (iVar2 = std::__cxx11::string::compare((string *)local_20,"VerifyFail"), iVar2 == 0)) {
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
          uVar7 = 0xfffffffa;
        }
        else {
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
          uVar7 = 0xfffffff9;
        }
      }
      goto LAB_002084b4;
    }
    if (local_48 != 0x7f05) {
      if ((int)uVar6 == 0) {
                    /* try { // try from 00208500 to 0020856b has its CatchHandler @ 0020870c */
        ecLog(1,1,"DEBUG","[CtrlService]sendStart: fail,invalid cmdType 0x%X");
      }
      else {
        local_20[0] = auStack_10;
                    /* try { // try from 00208470 to 00208473 has its CatchHandler @ 0020870c */
        FUN_00206b98(local_20,local_28,local_28 + uVar6);
                    /* try { // try from 00208498 to 0020849b has its CatchHandler @ 00208700 */
        ecLog(1,1,"DEBUG","[CtrlService]sendStart: rly cmdType 0x%X, length %d, rlyMsg %s",local_48,
              local_46,local_20[0]);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
      }
      goto LAB_002084b0;
    }
    ecLog(1,1,"DEBUG","[CtrlService]sendStart: rly cmdType RLY_INITFAILED,reTry=%d",iVar2);
    Util::sleep(100);
    iVar2 = iVar2 + 1;
    ABuffer::~ABuffer(aAStack_30);
    if (iVar2 == 3) {
      uVar7 = 0xfffffffd;
LAB_002084bc:
      if ((local_38 != '\0') && (local_40 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_40);
      }
      return uVar7;
    }
  }
  uVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,local_28,uVar6,1);
  uVar6 = (ulong)local_46;
  if (local_46 == uVar4) {
    plVar5 = *(long **)(this + 0x30);
    goto LAB_00208428;
  }
                    /* try { // try from 00208674 to 00208677 has its CatchHandler @ 0020870c */
  ecLog(1,4,"ERROR","[CtrlService]sendStart: failed to recv rly msg, length %d",(uint)local_46);
LAB_002084b0:
  uVar7 = 0xfffffffd;
LAB_002084b4:
  ABuffer::~ABuffer(aAStack_30);
  goto LAB_002084bc;
}

