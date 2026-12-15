// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGpsSatelliteStatus
// address: 0x15fff8
// body: available
// range: 0x15fff8-0x1604e7 inclusive
// range: 0x16054c-0x16054f inclusive
// range: 0x160558-0x16055b inclusive
// range: 0x160564-0x160567 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1604e4 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16054c to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x160558 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x160564 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an an
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016045c) */
/* WARNING: Removing unreachable block (ram,0x0016046c) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGpsSatelliteStatus(int, int, std::vector<int,
   std::allocator<int> > const&, std::vector<int, std::allocator<int> > const&, std::vector<unsigned
   char, std::allocator<unsigned char> > const&, std::vector<float, std::allocator<float> > const&,
   std::vector<float, std::allocator<float> >&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGpsSatelliteStatus
          (ECSDKCarInfoManagerImpl *this,int param_1,int param_2,vector *param_3,vector *param_4,
          vector *param_5,vector *param_6,vector *param_7)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *this_00;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  size_t __n;
  long *local_b8;
  AEvent *local_b0;
  long *local_a8;
  long *local_a0;
  long local_98;
  long local_90 [2];
  int local_80;
  int iStack_7c;
  void *local_78;
  void *pvStack_70;
  undefined8 local_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  void *local_48;
  long local_40;
  undefined8 local_38;
  void *local_30;
  void *local_28;
  undefined8 uStack_20;
  void *local_18;
  void *pvStack_10;
  undefined8 local_8;
  
  local_78 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  local_68 = 0;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = (void *)0x0;
  uStack_20 = 0;
  local_18 = (void *)0x0;
  pvStack_10 = (void *)0x0;
  local_8 = 0;
  local_80 = param_1;
  iStack_7c = param_2;
                    /* try { // try from 00160054 to 00160093 has its CatchHandler @ 001605a0 */
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)&local_78,param_3);
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)&local_60,param_4);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_48,param_5);
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)&local_30,param_6);
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)&local_18,param_7);
  local_b0 = (AEvent *)0x0;
  local_a8 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001600b8 to 001600bb has its CatchHandler @ 001605bc */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0x10,0);
  local_a8 = plVar7;
  this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_b8 = (long *)0x14;
  local_a0 = local_90;
  local_b0 = this_00;
                    /* try { // try from 00160108 to 0016010b has its CatchHandler @ 001605d4 */
  local_a0 = (long *)std::__cxx11::string::_M_create((ulong *)&local_a0,(ulong)&local_b8);
  local_90[0] = (long)local_b8;
  *local_a0 = 0x7461537370474345;
  local_a0[1] = 0x74536574696c6c65;
  *(undefined4 *)(local_a0 + 2) = 0x73757461;
  local_98 = (long)local_b8;
  *(char *)((long)local_a0 + (long)local_b8) = '\0';
                    /* try { // try from 00160148 to 0016014b has its CatchHandler @ 001605b4 */
  plVar7 = operator_new(0x88);
  *plVar7 = (long)&PTR__Content_001ce570;
  *(int *)(plVar7 + 1) = local_80;
  *(int *)((long)plVar7 + 0xc) = iStack_7c;
  plVar7[2] = 0;
  pvVar8 = (void *)0x0;
  uVar9 = (long)pvStack_70 - (long)local_78;
  plVar7[3] = 0;
  plVar7[4] = 0;
  uVar10 = uVar9;
  if ((long)uVar9 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00160558 to 0016055b has its CatchHandler @ 0016055c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 001601a4 to 001601a7 has its CatchHandler @ 0016055c */
    pvVar8 = operator_new(uVar9);
    uVar10 = (long)pvStack_70 - (long)local_78;
  }
  plVar7[2] = (long)pvVar8;
  plVar7[3] = (long)pvVar8;
  plVar7[4] = (long)pvVar8 + uVar9;
  if (pvStack_70 != local_78) {
    pvVar8 = memmove(pvVar8,local_78,uVar10);
  }
  plVar7[3] = (long)pvVar8 + uVar10;
  plVar7[5] = 0;
  pvVar8 = (void *)0x0;
  uVar9 = (long)local_58 - (long)local_60;
  plVar7[6] = 0;
  plVar7[7] = 0;
  uVar10 = uVar9;
  if ((long)uVar9 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016054c to 0016054f has its CatchHandler @ 00160550 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00160214 to 00160217 has its CatchHandler @ 00160550 */
    pvVar8 = operator_new(uVar9);
    uVar10 = (long)local_58 - (long)local_60;
  }
  plVar7[5] = (long)pvVar8;
  plVar7[6] = (long)pvVar8;
  plVar7[7] = (long)pvVar8 + uVar9;
  if (local_58 != local_60) {
    pvVar8 = memmove(pvVar8,local_60,uVar10);
  }
  plVar7[6] = (long)pvVar8 + uVar10;
  __n = 0;
  pvVar8 = (void *)0x0;
  plVar7[8] = 0;
  plVar7[9] = 0;
  plVar7[10] = 0;
  uVar10 = local_40 - (long)local_48;
  if (uVar10 != 0) {
                    /* try { // try from 0016048c to 0016048f has its CatchHandler @ 001605ac */
    pvVar8 = operator_new(uVar10);
    __n = local_40 - (long)local_48;
  }
  plVar7[8] = (long)pvVar8;
  plVar7[9] = (long)pvVar8;
  plVar7[10] = (long)pvVar8 + uVar10;
  if (__n != 0) {
    pvVar8 = memmove(pvVar8,local_48,__n);
  }
  plVar7[9] = (long)pvVar8 + __n;
  plVar7[0xb] = 0;
  pvVar8 = (void *)0x0;
  uVar9 = (long)local_28 - (long)local_30;
  plVar7[0xc] = 0;
  plVar7[0xd] = 0;
  uVar10 = uVar9;
  if ((long)uVar9 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001604e4 to 001604e7 has its CatchHandler @ 001604e8 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 001602d4 to 001602d7 has its CatchHandler @ 001604e8 */
    pvVar8 = operator_new(uVar9);
    uVar10 = (long)local_28 - (long)local_30;
  }
  plVar7[0xb] = (long)pvVar8;
  plVar7[0xc] = (long)pvVar8;
  plVar7[0xd] = (long)pvVar8 + uVar9;
  if (local_28 != local_30) {
    pvVar8 = memmove(pvVar8,local_30,uVar10);
  }
  plVar7[0xc] = (long)pvVar8 + uVar10;
  plVar7[0xe] = 0;
  pvVar8 = (void *)0x0;
  uVar9 = (long)pvStack_10 - (long)local_18;
  plVar7[0xf] = 0;
  plVar7[0x10] = 0;
  uVar10 = uVar9;
  if ((long)uVar9 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00160564 to 00160567 has its CatchHandler @ 00160568 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00160344 to 00160347 has its CatchHandler @ 00160568 */
    pvVar8 = operator_new(uVar9);
    uVar10 = (long)pvStack_10 - (long)local_18;
  }
  plVar7[0xe] = (long)pvVar8;
  plVar7[0xf] = (long)pvVar8;
  plVar7[0x10] = (long)pvVar8 + uVar9;
  if (pvStack_10 != local_18) {
    pvVar8 = memmove(pvVar8,local_18,uVar10);
  }
  plVar7[0xf] = (long)pvVar8 + uVar10;
  local_b8 = plVar7;
                    /* try { // try from 00160390 to 00160393 has its CatchHandler @ 00160580 */
  AEvent::setVariant(this_00,(string *)&local_a0,(ECVariant *)&local_b8);
  if (local_b8 != (long *)0x0) {
    (**(code **)(*local_b8 + 8))();
  }
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
                    /* try { // try from 001603cc to 001603cf has its CatchHandler @ 001605d4 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_b0);
  plVar7 = local_a8;
  if (local_a8 != (long *)0x0) {
    plVar1 = local_a8 + 1;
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
      (**(code **)(*local_a8 + 0x10))(local_a8);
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
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  return 0;
}

