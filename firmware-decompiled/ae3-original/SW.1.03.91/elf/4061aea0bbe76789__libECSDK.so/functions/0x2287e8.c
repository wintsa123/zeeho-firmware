// 功能：P2CService：处理 AppTouchEvent。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAppTouchEvent
// address: 0x2287e8
// body: available
// range: 0x2287e8-0x228a17 inclusive
// range: 0x228a44-0x228a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x228a14 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x228a48 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00228924) */
/* WARNING: Removing unreachable block (ram,0x00228a10) */
/* CarbitECSDK::P2CService::handleAppTouchEvent(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAppTouchEvent
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  bool bVar2;
  int iVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  long *plVar5;
  undefined8 uVar6;
  long local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  __mutex = (pthread_mutex_t *)(this + 0x3e0);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  bVar2 = true;
  local_10 = 0;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 00228838 to 0022883b has its CatchHandler @ 00228a5c */
  p_Var4 = operator_new(0x20);
  *(long *)(p_Var4 + 8) = 0x100000001;
  *(undefined ***)p_Var4 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 00228860 to 00228863 has its CatchHandler @ 00228a4c */
  ABuffer::ABuffer((ABuffer *)(p_Var4 + 0x10),param_3);
  local_8 = p_Var4;
  local_10 = (**(code **)(*(long *)p_Var4 + 0x20))(p_Var4,&std::_Sp_make_shared_tag::typeinfo);
  if ((*(long *)(this + 0x210) - *(long *)(this + 0x218) >> 4) +
      ((*(long *)(this + 0x228) - *(long *)(this + 0x208) >> 3) + -1) * 0x20 +
      (*(long *)(this + 0x200) - *(long *)(this + 0x1f0) >> 4) == 200) {
    ecLog(1,4,"ERROR","[P2CService]handleAppTouchEvent: queue is oversized");
    uVar6 = 0xfffffffd;
  }
  else {
    if (*(void **)(local_10 + 8) != (void *)0x0) {
      memcpy(*(void **)(local_10 + 8),param_2,(ulong)param_3);
    }
                    /* try { // try from 002288f0 to 00228a17 has its CatchHandler @ 00228a18 */
    ecLog(1,4,"ERROR","[P2CService]handleAppTouchEvent: length : %d",param_3);
    plVar5 = *(long **)(this + 0x210);
    if (plVar5 == (long *)(*(long *)(this + 0x220) + -0x10)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
                ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                  *)(this + 0x1e0),(shared_ptr *)&local_10);
    }
    else {
      if (plVar5 != (long *)0x0) {
        *plVar5 = local_10;
        plVar5[1] = (long)local_8;
        if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var4 = local_8 + 8;
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar2) {
              *(int *)p_Var4 = *(int *)p_Var4 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          plVar5 = *(long **)(this + 0x210);
        }
      }
      *(long **)(this + 0x210) = plVar5 + 2;
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    bVar2 = __mutex == (pthread_mutex_t *)0x0;
    uVar6 = 0;
    std::condition_variable::notify_one((condition_variable *)(this + 0x2f0));
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  if ((bVar2) && (__mutex != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(__mutex);
    return uVar6;
  }
  return uVar6;
}

