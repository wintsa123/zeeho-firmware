// 功能：Mirror：处理 MirrorRequestReconnect 事件。
// rea decompile_all
// name: CarbitECSDK::Mirror::onMirrorRequestReconnect
// address: 0x203b88
// body: available
// range: 0x203b88-0x203e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x203e18 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00203de4) */
/* WARNING: Removing unreachable block (ram,0x00203df4) */
/* CarbitECSDK::Mirror::onMirrorRequestReconnect() */

int __thiscall CarbitECSDK::Mirror::onMirrorRequestReconnect(Mirror *this)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  AEvent *this_00;
  code *pcVar10;
  AEvent *local_10;
  long *local_8;
  
  uVar9 = (**(code **)(*(long *)this + 0x48))();
  ecLog(1,2,&DAT_003e7610,"[%s]onMirrorRequestReconnect: begin",uVar9);
  Util::sleep(500);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1a0));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
                    /* try { // try from 00203c04 to 00203d07 has its CatchHandler @ 00203e70 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  uVar6 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar9 = (**(code **)(*(long *)this + 0x48))(this);
  ecLog(1,2,&DAT_003e7610,"[%s]onMirrorRequestReconnect: mMirrorReported=%d, getTransportLoop=%d\n",
        uVar9,this[9],uVar6);
  if (this[9] == (Mirror)0x0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    pcVar10 = *(code **)(*(long *)this + 0x48);
    if (cVar7 == '\0') goto LAB_00203c60;
    uVar9 = (*pcVar10)(this);
    ecLog(1,2,&DAT_003e7610,"[%s]onMirrorRequestReconnect: post event ET_STATUS_MIRROR_RECONNECT",
          uVar9);
    this[8] = (Mirror)0x1;
    this_00 = operator_new(200);
                    /* try { // try from 00203d18 to 00203d1b has its CatchHandler @ 00203e60 */
    AEvent::AEvent(this_00,0x17,(AEventListner *)0x0,0);
    local_8 = (long *)0x0;
    local_10 = this_00;
                    /* try { // try from 00203d24 to 00203d27 has its CatchHandler @ 00203e48 */
    local_8 = operator_new(0x18);
    *local_8 = (long)&PTR___Sp_counted_ptr_004acd38;
    local_8[1] = 0x100000001;
    local_8[2] = (long)this_00;
                    /* try { // try from 00203d58 to 00203d6f has its CatchHandler @ 00203e1c */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_10)
    ;
    plVar5 = local_8;
    this[9] = (Mirror)0x1;
    if (local_8 != (long *)0x0) {
      plVar1 = local_8 + 1;
      do {
        lVar4 = *plVar1;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*local_8 + 0x10))(local_8);
        piVar2 = (int *)((long)plVar5 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar8 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
    }
  }
  pcVar10 = *(code **)(*(long *)this + 0x48);
LAB_00203c60:
  uVar9 = (*pcVar10)(this);
  ecLog(1,2,&DAT_003e7610,"[%s]onMirrorRequestReconnect: end",uVar9);
  iVar8 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1a0));
  return iVar8;
}

