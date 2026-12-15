// 功能：ECSDKAPPManagerImpl：查询 PageIcon。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::queryPageIcon
// address: 0x1531f0
// body: available
// range: 0x1531f0-0x15349b inclusive
// range: 0x1534e0-0x1534eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x153498 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1534e8 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015341c) */
/* WARNING: Removing unreachable block (ram,0x0015342c) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::queryPageIcon(std::vector<int, std::allocator<int> > const&)
    */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::queryPageIcon(ECSDKAPPManagerImpl *this,vector *param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  AEvent *this_00;
  void *__dest;
  void *__src;
  void *pvVar8;
  undefined8 uVar9;
  size_t __n;
  ulong uVar10;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (this[0x108] == (ECSDKAPPManagerImpl)0x0) {
                    /* try { // try from 001533e8 to 001533eb has its CatchHandler @ 0015350c */
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:queryPageIcon no initialized");
    uVar9 = 0xffffffff;
  }
  else {
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
                    /* try { // try from 0015323c to 0015323f has its CatchHandler @ 0015350c */
    plVar7 = operator_new(0x50);
    plVar7[1] = 0x100000001;
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00153268 to 0015326b has its CatchHandler @ 0015351c */
    AEvent::AEvent((AEvent *)(plVar7 + 2),0x1100,0);
    local_28 = plVar7;
    this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_30 = this_00;
                    /* try { // try from 001532b8 to 001532bb has its CatchHandler @ 00153534 */
    FUN_0014d108((string *)local_20,"pages","");
                    /* try { // try from 001532c0 to 001532c3 has its CatchHandler @ 0015353c */
    plVar7 = operator_new(0x20);
    __src = *(void **)param_1;
    pvVar8 = *(void **)(param_1 + 8);
    *plVar7 = (long)&PTR__Content_001cd9a8;
    plVar7[1] = 0;
    uVar10 = (long)pvVar8 - (long)__src;
    plVar7[2] = 0;
    plVar7[3] = 0;
    if ((long)uVar10 >> 2 == 0) {
      __dest = (void *)0x0;
      __n = uVar10;
    }
    else {
      if (0x3fffffffffffffff < (ulong)((long)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00153498 to 0015349b has its CatchHandler @ 0015349c */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00153304 to 00153307 has its CatchHandler @ 0015349c */
      __dest = operator_new(uVar10);
      __src = *(void **)param_1;
      pvVar8 = *(void **)(param_1 + 8);
      __n = (long)pvVar8 - (long)__src;
    }
    plVar7[1] = (long)__dest;
    plVar7[2] = (long)__dest;
    plVar7[3] = (long)__dest + uVar10;
    if (pvVar8 != __src) {
      __dest = memmove(__dest,__src,__n);
    }
    plVar7[2] = (long)__dest + __n;
    local_38 = plVar7;
                    /* try { // try from 00153350 to 00153353 has its CatchHandler @ 001534ec */
    AEvent::setVariant(this_00,(string *)local_20,(ECVariant *)&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 0015338c to 0015338f has its CatchHandler @ 00153534 */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
    plVar7 = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        lVar5 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)plVar7 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    uVar9 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar9;
}

