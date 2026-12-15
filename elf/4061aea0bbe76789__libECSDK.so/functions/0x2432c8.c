// 功能：功能未能确认；可见对 AEvent::AEvent、makeEvent 的调用。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::postSendCustomData
// address: 0x2432c8
// body: available
// range: 0x2432c8-0x2436fb inclusive
// range: 0x243730-0x243733 inclusive
// range: 0x243774-0x243777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x243628 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x243730 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x243774 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002434e0) */
/* WARNING: Removing unreachable block (ram,0x00243650) */
/* WARNING: Removing unreachable block (ram,0x00243660) */
/* WARNING: Removing unreachable block (ram,0x002435ac) */
/* WARNING: Removing unreachable block (ram,0x002435b4) */
/* WARNING: Removing unreachable block (ram,0x002435c4) */
/* CarbitECSDK::ECCustomManager::postSendCustomData(CarbitECSDK::ECCustomProtocol::ECCustomData&,
   int, CarbitECSDK::ECCustomProtocol::ICustomDataResponse*) */

undefined8 __thiscall
CarbitECSDK::ECCustomManager::postSendCustomData
          (ECCustomManager *this,ECCustomData *param_1,int param_2,ICustomDataResponse *param_3)

{
  int *piVar1;
  ulong uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  _Hash_node *p_Var12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  char local_8;
  
  local_20 = 0;
  local_18 = (long *)0x0;
  plVar8 = operator_new(0xd8);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 00243324 to 00243327 has its CatchHandler @ 00243758 */
  AEvent::AEvent((AEvent *)(plVar8 + 2),0x1d,(AEventListner *)0x0,0);
  local_18 = plVar8;
  local_20 = (**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0024335c to 0024335f has its CatchHandler @ 00243734 */
  makeEvent(this,param_1,(shared_ptr *)&local_20);
  if (param_3 != (ICustomDataResponse *)0x0) {
    local_10 = (pthread_mutex_t *)(this + 0x78);
    local_8 = 0;
    iVar7 = pthread_mutex_lock(local_10);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00243774 to 00243777 has its CatchHandler @ 00243734 */
      std::__throw_system_error(iVar7);
    }
    uVar2 = *(ulong *)(this + 0x48);
    uVar16 = (ulong)*(uint *)(param_1 + 4);
    local_8 = '\x01';
    uVar15 = 0;
    if (uVar2 != 0) {
      uVar15 = uVar16 / uVar2;
    }
    uVar15 = uVar16 - uVar15 * uVar2;
    plVar8 = *(long **)(*(long *)(this + 0x40) + uVar15 * 8);
    if (plVar8 != (long *)0x0) {
      uVar14 = *(uint *)((long *)*plVar8 + 1);
      plVar9 = (long *)*plVar8;
      do {
        plVar13 = plVar9;
        if (*(uint *)(param_1 + 4) == uVar14) {
          lVar10 = *plVar8;
          if (lVar10 != 0) goto LAB_002433f0;
          break;
        }
        plVar9 = (long *)*plVar13;
        if (plVar9 == (long *)0x0) break;
        uVar14 = *(uint *)(plVar9 + 1);
        uVar6 = 0;
        if (uVar2 != 0) {
          uVar6 = uVar14 / uVar2;
        }
        plVar8 = plVar13;
      } while (uVar15 == (ulong)uVar14 - uVar6 * uVar2);
    }
                    /* try { // try from 00243690 to 002436bb has its CatchHandler @ 00243740 */
    p_Var12 = operator_new(0x20);
    uVar3 = *(undefined4 *)(param_1 + 4);
    *(undefined8 *)p_Var12 = 0;
    *(undefined4 *)(p_Var12 + 8) = uVar3;
    *(undefined8 *)(p_Var12 + 0x10) = 0;
    *(undefined8 *)(p_Var12 + 0x18) = 0;
    lVar10 = std::
             _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             ::_M_insert_unique_node
                       ((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                         *)(this + 0x40),uVar15,uVar16,p_Var12);
LAB_002433f0:
                    /* try { // try from 002433f8 to 002433fb has its CatchHandler @ 00243740 */
    puVar11 = operator_new(0x20);
    *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(param_1 + 4);
    *(int *)((long)puVar11 + 0x14) = param_2;
    *puVar11 = &PTR___Sp_counted_ptr_inplace_004ad778;
    puVar11[1] = 0x100000001;
    puVar11[3] = param_3;
    plVar8 = *(long **)(lVar10 + 0x18);
    *(undefined8 **)(lVar10 + 0x10) = puVar11 + 2;
    *(undefined8 **)(lVar10 + 0x18) = puVar11;
    if (plVar8 != (long *)0x0) {
      plVar9 = plVar8 + 1;
      do {
        lVar10 = *plVar9;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar5) {
          *(int *)plVar9 = (int)lVar10 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar10 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar1 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    if ((local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_10);
    }
  }
  local_10 = (pthread_mutex_t *)(this + 0x1b0);
  local_8 = 0;
  iVar7 = pthread_mutex_lock(local_10);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00243730 to 00243733 has its CatchHandler @ 00243734 */
    std::__throw_system_error(iVar7);
  }
  puVar11 = *(undefined8 **)(this + 0xe0);
  local_8 = '\x01';
  if (puVar11 == (undefined8 *)(*(long *)(this + 0xf0) + -0x10)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
              ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                *)(this + 0xb0),(shared_ptr *)&local_20);
    if (local_8 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00243628 to 00243643 has its CatchHandler @ 002436fc */
      std::__throw_system_error(1);
    }
  }
  else if (puVar11 == (undefined8 *)0x0) {
    *(undefined8 *)(this + 0xe0) = 0x10;
  }
  else {
    *puVar11 = local_20;
    puVar11[1] = local_18;
    if (local_18 == (long *)0x0) {
      *(undefined8 **)(this + 0xe0) = puVar11 + 2;
    }
    else {
      plVar8 = local_18 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar5) {
          *(int *)plVar8 = (int)*plVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *(long *)(this + 0xe0) = *(long *)(this + 0xe0) + 0x10;
    }
  }
  if (local_10 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_10);
    local_8 = '\0';
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x150));
  plVar8 = local_18;
  if ((local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_10);
    plVar8 = local_18;
  }
  if (plVar8 != (long *)0x0) {
    plVar9 = plVar8 + 1;
    do {
      lVar10 = *plVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar5) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 == 1) {
      local_18 = plVar8;
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return 0;
}

