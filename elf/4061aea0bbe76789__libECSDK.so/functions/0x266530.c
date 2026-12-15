// 功能：功能未能确认；可见对 std::__throw_system_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::postOTANotify
// address: 0x266530
// body: available
// range: 0x266530-0x2667ab inclusive
// range: 0x2667d8-0x2667df inclusive
// range: 0x2667e8-0x2667ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2667a8 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2667dc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2667ec to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00266758) */
/* WARNING: Removing unreachable block (ram,0x002666d8) */
/* WARNING: Removing unreachable block (ram,0x002666e8) */
/* WARNING: Removing unreachable block (ram,0x002667d8) */
/* WARNING: Removing unreachable block (ram,0x00266798) */
/* CarbitECSDK::OTAManager::postOTANotify(int, std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>
   const&) */

undefined1 __thiscall
CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1,shared_ptr *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  _List_node_base *this_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 local_8;
  
  __mutex = (pthread_mutex_t *)(this + 0x238);
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  local_18 = (undefined8 *)0x0;
  puStack_10 = (undefined8 *)0x0;
  local_8 = 0;
                    /* try { // try from 00266594 to 002665a3 has its CatchHandler @ 002667e0 */
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
            ((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)&local_18,0,param_2);
  this_00 = operator_new(0x30);
  *(int *)(this_00 + 0x10) = param_1;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(undefined8 *)(this_00 + 0x28) = 0;
  uVar11 = (long)puStack_10 - (long)local_18;
  puVar7 = (undefined8 *)0x0;
  if ((long)uVar11 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar11 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 002665d8 to 002667ab has its CatchHandler @ 002667ac */
    puVar7 = operator_new(uVar11);
  }
  *(undefined8 **)(this_00 + 0x18) = puVar7;
  *(undefined8 **)(this_00 + 0x20) = puVar7;
  *(ulong *)(this_00 + 0x28) = (long)puVar7 + uVar11;
  if (puStack_10 != local_18) {
    puVar8 = local_18;
    puVar9 = puVar7;
    do {
      if (puVar9 != (undefined8 *)0x0) {
        lVar3 = puVar8[1];
        *puVar9 = *puVar8;
        puVar9[1] = lVar3;
        if (lVar3 != 0) {
          piVar1 = (int *)(lVar3 + 8);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    } while (puStack_10 != puVar8);
    puVar7 = (undefined8 *)
             ((long)puVar7 + ((long)puStack_10 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10)
    ;
  }
  *(undefined8 **)(this_00 + 0x20) = puVar7;
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x220));
  *(long *)(this + 0x230) = *(long *)(this + 0x230) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x268));
  puVar8 = puStack_10;
  puVar7 = local_18;
  if (local_18 != puStack_10) {
LAB_002666cc:
    do {
      plVar10 = (long *)puVar7[1];
      if (plVar10 != (long *)0x0) {
        plVar2 = plVar10 + 1;
        do {
          lVar3 = *plVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *(int *)plVar2 = (int)lVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar3 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar6 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 == 1) {
            puVar7 = puVar7 + 2;
            (**(code **)(*plVar10 + 0x18))(plVar10);
            if (puVar8 == puVar7) break;
            goto LAB_002666cc;
          }
        }
      }
      puVar7 = puVar7 + 2;
    } while (puVar8 != puVar7);
    puVar8 = local_18;
  }
  if (puVar8 != (undefined8 *)0x0) {
    operator_delete(puVar8);
  }
  return 0;
}

