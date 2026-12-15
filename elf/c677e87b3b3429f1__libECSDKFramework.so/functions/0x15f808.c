// 功能：功能未能确认；可见对 AEvent::AEvent、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadTirePressure
// address: 0x15f808
// body: available
// range: 0x15f808-0x15fa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15fa50 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015f9d4) */
/* WARNING: Removing unreachable block (ram,0x0015f9e4) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadTirePressure(std::vector<float,
   std::allocator<float> > const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadTirePressure
          (ECSDKCarInfoManagerImpl *this,vector *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *this_00;
  void *__dest;
  void *__src;
  void *pvVar8;
  size_t __n;
  ulong uVar9;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined5 *local_20;
  undefined8 uStack_18;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  undefined1 local_3;
  
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0015f850 to 0015f853 has its CatchHandler @ 0015faa4 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0xd,0);
  local_28 = plVar7;
  this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_20 = &local_10;
  local_10 = 0x5065726974;
  uStack_b = 0x736572;
  uStack_8 = 0x7365727573;
  uStack_18 = 0xd;
  local_3 = 0;
  local_30 = this_00;
                    /* try { // try from 0015f8b0 to 0015f8b3 has its CatchHandler @ 0015fac0 */
  plVar7 = operator_new(0x20);
  __src = *(void **)param_1;
  pvVar8 = *(void **)(param_1 + 8);
  uVar9 = (long)pvVar8 - (long)__src;
  *plVar7 = (long)&PTR__Content_001ce4e0;
  plVar7[1] = 0;
  plVar7[2] = 0;
  plVar7[3] = 0;
  if ((long)uVar9 >> 2 == 0) {
    __dest = (void *)0x0;
    __n = uVar9;
  }
  else {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015fa50 to 0015fa53 has its CatchHandler @ 0015fa54 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 0015f8fc to 0015f8ff has its CatchHandler @ 0015fa54 */
    __dest = operator_new(uVar9);
    __src = *(void **)param_1;
    pvVar8 = *(void **)(param_1 + 8);
    __n = (long)pvVar8 - (long)__src;
  }
  plVar7[1] = (long)__dest;
  plVar7[2] = (long)__dest;
  plVar7[3] = (long)__dest + uVar9;
  if (__src != pvVar8) {
    __dest = memmove(__dest,__src,__n);
  }
  plVar7[2] = (long)__dest + __n;
  local_38 = plVar7;
                    /* try { // try from 0015f948 to 0015f94b has its CatchHandler @ 0015fac8 */
  AEvent::setVariant(this_00,(string *)&local_20,(ECVariant *)&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0015f984 to 0015f987 has its CatchHandler @ 0015faf0 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_30);
  plVar7 = local_28;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return 0;
}

