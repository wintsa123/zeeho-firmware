// 功能：Mirror：处理 MirrorDisconnected 事件。
// rea decompile_all
// name: CarbitECSDK::Mirror::onMirrorDisconnected
// address: 0x203818
// body: available
// range: 0x203818-0x203b13 inclusive
// range: 0x203b74-0x203b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x203b78 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00203aa4) */
/* WARNING: Removing unreachable block (ram,0x00203ab4) */
/* CarbitECSDK::Mirror::onMirrorDisconnected(int) */

ulong CarbitECSDK::Mirror::onMirrorDisconnected(int param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  RVMirror *this;
  undefined8 uVar9;
  ulong uVar10;
  AEvent *this_00;
  code *pcVar11;
  AEvent *local_10;
  long *local_8;
  
  this = (RVMirror *)(ulong)(uint)param_1;
  uVar9 = (**(code **)(*(long *)this + 0x48))();
  ecLog(1,2,&DAT_003e7610,"[%s]onMirrorDisconnected: begin",uVar9);
  if (this[9] != (RVMirror)0x0) {
    this[8] = (RVMirror)0x1;
    uVar9 = (**(code **)(*(long *)this + 0x48))(this);
    uVar10 = ecLog(1,2,&DAT_003e7610,"[%s]onMirrorDisconnected: end, mirror has reported",uVar9);
    return uVar10;
  }
  iVar7 = (**(code **)(*(long *)this + 0x50))(this);
  if (iVar7 != 1) {
    PXC::onAppDisconnect((int)*(undefined8 *)(this + 0x1e0));
    uVar9 = (**(code **)(*(long *)this + 0x48))(this);
    ecLog(1,2,&DAT_003e7610,"[%s]onMirrorDisconnected: end",uVar9);
    this[9] = (RVMirror)0x1;
    return 1;
  }
  Util::sleep(500);
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1a0));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (this[9] == (RVMirror)0x0) {
                    /* try { // try from 00203998 to 002039f3 has its CatchHandler @ 00203b7c */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    cVar6 = DeviceManager::checkDevice
                      (Singleton<CarbitECSDK::DeviceManager>::sInstance,
                       *(undefined4 *)(this + 0x1d0));
    pcVar11 = *(code **)(*(long *)this + 0x48);
    if (cVar6 != '\0') {
      uVar9 = (*pcVar11)(this);
      ecLog(1,2,&DAT_003e7610,"[%s]onMirrorDisconnected: post event ET_STATUS_MIRROR_DISCONNECTED",
            uVar9);
      RVMirror::quitRV(this);
      this_00 = operator_new(200);
                    /* try { // try from 00203a08 to 00203a0b has its CatchHandler @ 00203b58 */
      AEvent::AEvent(this_00,4,(AEventListner *)0x0,0);
      local_8 = (long *)0x0;
      local_10 = this_00;
                    /* try { // try from 00203a14 to 00203a17 has its CatchHandler @ 00203b40 */
      local_8 = operator_new(0x18);
      *local_8 = (long)&PTR___Sp_counted_ptr_004acd38;
      local_8[1] = 0x100000001;
      local_8[2] = (long)this_00;
                    /* try { // try from 00203a48 to 00203a5f has its CatchHandler @ 00203b14 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_10);
      plVar5 = local_8;
      this[9] = (RVMirror)0x1;
      if (local_8 != (long *)0x0) {
        plVar1 = local_8 + 1;
        do {
          lVar4 = *plVar1;
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *(int *)plVar1 = (int)lVar4 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar4 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar2 = (int *)((long)plVar5 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar6 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar3) {
              *piVar2 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar5 + 0x18))(plVar5);
          }
        }
      }
      pcVar11 = *(code **)(*(long *)this + 0x48);
    }
  }
  else {
    pcVar11 = *(code **)(*(long *)this + 0x48);
  }
                    /* try { // try from 00203908 to 00203927 has its CatchHandler @ 00203b7c */
  uVar9 = (*pcVar11)(this);
  ecLog(1,2,&DAT_003e7610,"[%s]onMirrorDisconnected: end",uVar9);
  uVar8 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1a0));
  return (ulong)uVar8;
}

