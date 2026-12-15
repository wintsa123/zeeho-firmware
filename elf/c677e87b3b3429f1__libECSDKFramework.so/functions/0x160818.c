// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleInfo
// address: 0x160818
// body: available
// range: 0x160818-0x160b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x160b14 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00160a98) */
/* WARNING: Removing unreachable block (ram,0x00160aa8) */
/* WARNING: Removing unreachable block (ram,0x00160ac8) */
/* WARNING: Removing unreachable block (ram,0x00160a68) */
/* WARNING: Removing unreachable block (ram,0x00160a78) */
/* WARNING: Removing unreachable block (ram,0x00160a48) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleInfo(void const*, unsigned int) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleInfo
          (ECSDKCarInfoManagerImpl *this,void *param_1,uint param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  AEvent *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined1 local_c;
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:uploadVehicleInfo");
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  local_40 = (AEvent *)0x0;
  local_38 = (long *)0x0;
                    /* try { // try from 00160878 to 0016087b has its CatchHandler @ 00160b58 */
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001608a4 to 001608a7 has its CatchHandler @ 00160b18 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0x12,0);
  local_38 = plVar7;
  local_40 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_30 = 0;
  local_28 = (long *)0x0;
                    /* try { // try from 001608d4 to 001608d7 has its CatchHandler @ 00160b44 */
  plVar7 = operator_new(0x20);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd140;
                    /* try { // try from 001608f8 to 001608fb has its CatchHandler @ 00160ba0 */
  ABuffer::ABuffer((ABuffer *)(plVar7 + 2),param_2);
  local_28 = plVar7;
  local_30 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_30 + 8),param_1,(ulong)param_2);
  local_c = 0;
  local_20 = &local_10;
  uStack_18 = 4;
  local_10 = 0x61746164;
                    /* try { // try from 00160958 to 0016095b has its CatchHandler @ 00160b7c */
  AEvent::setABuffer(local_40,(string *)&local_20,(shared_ptr *)&local_30);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 00160980 to 00160983 has its CatchHandler @ 00160b68 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_40);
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
  plVar7 = local_38;
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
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
      (**(code **)(*local_38 + 0x10))(local_38);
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
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return 0;
}

