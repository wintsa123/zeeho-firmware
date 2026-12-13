// 功能：功能未能确认；可见对 std::__throw_system_error、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::postPXCNotify
// address: 0x263110
// body: available
// range: 0x263110-0x263273 inclusive
// range: 0x263290-0x263297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x263270 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x263294 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002631c8) */
/* WARNING: Removing unreachable block (ram,0x0026323c) */
/* WARNING: Removing unreachable block (ram,0x0026326c) */
/* WARNING: Removing unreachable block (ram,0x00263254) */
/* CarbitECSDK::OTAManager::postPXCNotify(std::__cxx11::list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > >&) */

OTAManager * __thiscall CarbitECSDK::OTAManager::postPXCNotify(OTAManager *this,list *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  _List_node_base *this_00;
  list *plVar6;
  bool local_8;
  
  if (param_1 != *(list **)param_1) {
    __mutex = (pthread_mutex_t *)(this + 0x328);
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar5);
    }
    plVar6 = *(list **)param_1;
    if (plVar6 != param_1) {
      do {
                    /* try { // try from 002631b4 to 00263273 has its CatchHandler @ 00263274 */
        this_00 = operator_new(0x20);
        lVar2 = *(long *)(plVar6 + 0x18);
        *(undefined8 *)(this_00 + 0x10) = *(undefined8 *)(plVar6 + 0x10);
        *(long *)(this_00 + 0x18) = lVar2;
        if (lVar2 != 0) {
          piVar1 = (int *)(lVar2 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x310));
        plVar6 = *(list **)plVar6;
        *(long *)(this + 800) = *(long *)(this + 800) + 1;
      } while (param_1 != plVar6);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    local_8 = __mutex == (pthread_mutex_t *)0x0;
    std::condition_variable::notify_all((condition_variable *)(this + 0x358));
    this = (OTAManager *)(ulong)local_8;
    if (local_8) {
      this = (OTAManager *)0x0;
    }
  }
  return this;
}

