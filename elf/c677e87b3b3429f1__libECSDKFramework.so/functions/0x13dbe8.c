// 功能：功能未能确认；可见对 ABuffer::ABuffer、memcpy 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioDataArray::push
// address: 0x13dbe8
// body: available
// range: 0x13dbe8-0x13dda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13dda0 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013dca4) */
/* WARNING: Removing unreachable block (ram,0x0013dd00) */
/* WARNING: Removing unreachable block (ram,0x0013dd08) */
/* WARNING: Removing unreachable block (ram,0x0013dd18) */
/* ECSDKFrameWork::ECAudioDataArray::push(char const*, int) */

undefined8 __thiscall
ECSDKFrameWork::ECAudioDataArray::push(ECAudioDataArray *this,char *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long local_10;
  long *local_8;
  
  local_10 = 0;
  local_8 = (long *)0x0;
  plVar7 = operator_new(0x20);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd140;
                    /* try { // try from 0013dc30 to 0013dc33 has its CatchHandler @ 0013ddd4 */
  ABuffer::ABuffer((ABuffer *)(plVar7 + 2),param_2);
  local_8 = plVar7;
  local_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_10 + 8),param_1,(long)param_2);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0013dda0 to 0013dda3 has its CatchHandler @ 0013dda4 */
    std::__throw_system_error(iVar6);
  }
  plVar7 = *(long **)(this + 0x38);
  if (plVar7 == *(long **)(this + 0x40)) {
                    /* try { // try from 0013dd98 to 0013dd9b has its CatchHandler @ 0013ddbc */
    std::vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>>::
    _M_realloc_insert<std::shared_ptr<ABuffer>const&>
              ((vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>> *)
               (this + 0x30),plVar7,&local_10);
  }
  else {
    if (plVar7 != (long *)0x0) {
      *plVar7 = local_10;
      plVar7[1] = (long)local_8;
      if (local_8 != (long *)0x0) {
        plVar7 = local_8 + 1;
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar3) {
            *(int *)plVar7 = (int)*plVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        plVar7 = *(long **)(this + 0x38);
      }
    }
    *(long **)(this + 0x38) = plVar7 + 2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  plVar5 = local_8;
  plVar7 = local_8 + 1;
  if (local_8 != (long *)0x0) {
    do {
      lVar4 = *plVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar3) {
        *(int *)plVar7 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar6 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  return 1;
}

