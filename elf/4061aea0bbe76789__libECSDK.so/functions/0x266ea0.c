// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::otaNotifyLoop
// address: 0x266ea0
// body: available
// range: 0x266ea0-0x267a17 inclusive
// range: 0x267a84-0x267a8f inclusive
// range: 0x267a98-0x267a9f inclusive
// range: 0x267aa8-0x267aab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x267a10 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x267a14 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x267a84 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x267a88 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x267a8c to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x267a98 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x267a9c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fa
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00267884) */
/* WARNING: Removing unreachable block (ram,0x00267894) */
/* WARNING: Removing unreachable block (ram,0x002673e0) */
/* WARNING: Removing unreachable block (ram,0x002679d8) */
/* WARNING: Removing unreachable block (ram,0x0026780c) */
/* CarbitECSDK::OTAManager::otaNotifyLoop(void*) */

void CarbitECSDK::OTAManager::otaNotifyLoop(void *param_1)

{
  undefined8 __mutex;
  char *pcVar1;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar18;
  long *plVar17;
  ulong uVar19;
  char *pcVar20;
  undefined8 uVar21;
  code *pcVar22;
  int iVar23;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var24;
  _List_node_base *p_Var25;
  ulong uVar26;
  _List_node_base *p_Var27;
  void *pvVar28;
  void *pvVar29;
  undefined1 local_50 [24];
  long local_38;
  _List_node_base *local_30;
  _List_node_base *p_Stack_28;
  long local_20;
  unique_lock<std::mutex> local_18 [8];
  char local_10 [16];
  
  ecLog(1,1,"DEBUG",0x3fe000);
  if (*(long *)((long)param_1 + 0x120) == 0) {
    ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: mListener is null, end");
    return;
  }
  __mutex = (long)param_1 + 0x238;
  pcVar1 = (char *)((long)param_1 + 0x128);
  cVar4 = *pcVar1;
joined_r0x00266f0c:
  if (cVar4 != '\0') {
    local_50[8] = 0;
    local_20 = 0;
    local_50._0_8_ = __mutex;
    local_30 = (_List_node_base *)&local_30;
    p_Stack_28 = (_List_node_base *)&local_30;
    iVar8 = pthread_mutex_lock((pthread_mutex_t *)__mutex);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00267a84 to 00267a8b has its CatchHandler @ 00267aa0 */
      std::__throw_system_error(iVar8);
    }
    local_50[8] = '\x01';
    while ((*pcVar1 != '\0' &&
           (*(long **)((long)param_1 + 0x220) == (long *)((long)param_1 + 0x220)))) {
      lVar13 = std::chrono::_V2::system_clock::now();
      local_50._16_8_ = (lVar13 + 1000000000) / 1000000000;
      local_38 = (lVar13 + 1000000000) % 1000000000;
                    /* try { // try from 00266fa8 to 0026700b has its CatchHandler @ 00267a54 */
      pthread_cond_timedwait
                ((pthread_cond_t *)((long)param_1 + 0x268),(pthread_mutex_t *)local_50._0_8_,
                 (timespec *)(local_50 + 0x10));
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 != '\0') {
      p_Var2 = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                *)((long)param_1 + 0x220);
      p_Var24 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                  **)((long)param_1 + 0x220);
      for (p_Var25 = local_30; p_Var25 != (_List_node_base *)&local_30;
          p_Var25 = *(_List_node_base **)p_Var25) {
        if (p_Var24 == p_Var2) goto LAB_00267820;
        *(undefined4 *)(p_Var25 + 0x10) = *(undefined4 *)(p_Var24 + 0x10);
        std::
        vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        ::operator=((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     *)(p_Var25 + 0x18),(vector *)(p_Var24 + 0x18));
        p_Var24 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                    **)p_Var24;
      }
      if (p_Var24 != p_Var2) {
        local_10[8] = '\0';
        local_10[9] = '\0';
        local_10[10] = '\0';
        local_10[0xb] = '\0';
        local_10[0xc] = '\0';
        local_10[0xd] = '\0';
        local_10[0xe] = '\0';
        local_10[0xf] = '\0';
        local_18 = (unique_lock<std::mutex>  [8])local_18;
        local_10._0_8_ = local_18;
        do {
                    /* try { // try from 00267044 to 00267047 has its CatchHandler @ 00267a90 */
          p_Var25 = operator_new(0x30);
          lVar13 = *(long *)(p_Var24 + 0x18);
          lVar14 = *(long *)(p_Var24 + 0x20);
          *(undefined4 *)(p_Var25 + 0x10) = *(undefined4 *)(p_Var24 + 0x10);
          uVar19 = lVar14 - lVar13;
          *(undefined8 *)(p_Var25 + 0x18) = 0;
          *(undefined8 *)(p_Var25 + 0x20) = 0;
          *(undefined8 *)(p_Var25 + 0x28) = 0;
          puVar10 = (undefined8 *)0x0;
          if ((long)uVar19 >> 4 != 0) {
            if (0xfffffffffffffff < (ulong)((long)uVar19 >> 4)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00267a8c to 00267a8f has its CatchHandler @ 00267a6c */
              std::__throw_bad_alloc();
            }
                    /* try { // try from 0026707c to 0026707f has its CatchHandler @ 00267a6c */
            puVar10 = operator_new(uVar19);
          }
          *(undefined8 **)(p_Var25 + 0x18) = puVar10;
          *(undefined8 **)(p_Var25 + 0x20) = puVar10;
          *(ulong *)(p_Var25 + 0x28) = (long)puVar10 + uVar19;
          puVar9 = *(undefined8 **)(p_Var24 + 0x18);
          puVar11 = *(undefined8 **)(p_Var24 + 0x20);
          if (puVar9 != puVar11) {
            puVar12 = puVar9;
            puVar15 = puVar10;
            do {
              if (puVar15 != (undefined8 *)0x0) {
                lVar13 = puVar12[1];
                *puVar15 = *puVar12;
                puVar15[1] = lVar13;
                if (lVar13 != 0) {
                  piVar3 = (int *)(lVar13 + 8);
                  do {
                    cVar4 = '\x01';
                    bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                    if (bVar7) {
                      *piVar3 = *piVar3 + 1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                }
              }
              puVar12 = puVar12 + 2;
              puVar15 = puVar15 + 2;
            } while (puVar11 != puVar12);
            puVar10 = (undefined8 *)
                      ((long)puVar10 +
                      ((long)puVar11 - (long)(puVar9 + 2) & 0xfffffffffffffff0U) + 0x10);
          }
          *(undefined8 **)(p_Var25 + 0x20) = puVar10;
          std::__detail::_List_node_base::_M_hook(p_Var25,(_List_node_base *)local_18);
          p_Var24 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                      **)p_Var24;
          local_10._8_8_ = local_10._8_8_ + 1;
        } while (p_Var2 != p_Var24);
        if (local_18 != (unique_lock<std::mutex>  [8])local_18) {
          std::__detail::_List_node_base::_M_transfer
                    ((_List_node_base *)&local_30,(_List_node_base *)local_18,
                     (_List_node_base *)local_18);
          uVar21 = local_10._8_8_;
          local_10[8] = '\0';
          local_10[9] = '\0';
          local_10[10] = '\0';
          local_10[0xb] = '\0';
          local_10[0xc] = '\0';
          local_10[0xd] = '\0';
          local_10[0xe] = '\0';
          local_10[0xf] = '\0';
          local_20 = local_20 + uVar21;
        }
        std::__cxx11::
        _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                    *)local_18);
      }
      std::__cxx11::
      _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      ::_M_clear(p_Var2);
      *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        **)((long)param_1 + 0x220) = p_Var2;
      *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        **)((long)param_1 + 0x228) = p_Var2;
      *(undefined8 *)((long)param_1 + 0x230) = 0;
      goto joined_r0x00267160;
    }
    if (local_50[8] != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)local_50);
    }
    std::__cxx11::
    _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                *)&local_30);
  }
  local_10._0_8_ = local_10._0_8_ & 0xffffffffffffff00;
  local_18 = (unique_lock<std::mutex>  [8])__mutex;
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)__mutex);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  p_Var2 = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
            *)((long)param_1 + 0x220);
  local_10[0] = '\x01';
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear(p_Var2);
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)((long)param_1 + 0x220) = p_Var2;
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)((long)param_1 + 0x228) = p_Var2;
  *(undefined8 *)((long)param_1 + 0x230) = 0;
  if (local_10[0] != '\0') {
    std::unique_lock<std::mutex>::unlock(local_18);
  }
  ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: end");
  return;
LAB_00267820:
  do {
    p_Var27 = *(_List_node_base **)p_Var25;
    local_20 = local_20 + -1;
    std::__detail::_List_node_base::_M_unhook(p_Var25);
    pvVar28 = *(void **)(p_Var25 + 0x18);
    pvVar29 = *(void **)(p_Var25 + 0x20);
    if (pvVar28 != pvVar29) {
      do {
        while (plVar16 = *(long **)((long)pvVar28 + 8), plVar16 == (long *)0x0) {
LAB_0026786c:
          pvVar28 = (void *)((long)pvVar28 + 0x10);
          if (pvVar29 == pvVar28) goto LAB_002678d8;
        }
        plVar17 = plVar16 + 1;
        do {
          lVar13 = *plVar17;
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar7) {
            *(int *)plVar17 = (int)lVar13 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar13 != 1) goto LAB_0026786c;
        (**(code **)(*plVar16 + 0x10))(plVar16);
        piVar3 = (int *)((long)plVar16 + 0xc);
        do {
          iVar8 = *piVar3;
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar7) {
            *piVar3 = iVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar8 != 1) goto LAB_0026786c;
        pvVar28 = (void *)((long)pvVar28 + 0x10);
        (**(code **)(*plVar16 + 0x18))(plVar16);
      } while (pvVar29 != pvVar28);
LAB_002678d8:
      pvVar29 = *(void **)(p_Var25 + 0x18);
    }
    if (pvVar29 != (void *)0x0) {
      operator_delete(pvVar29);
    }
    operator_delete(p_Var25);
    p_Var25 = p_Var27;
  } while (p_Var27 != (_List_node_base *)&local_30);
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear(p_Var2);
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)((long)param_1 + 0x220) = p_Var2;
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)((long)param_1 + 0x228) = p_Var2;
  *(undefined8 *)((long)param_1 + 0x230) = 0;
joined_r0x00267160:
  p_Var25 = local_30;
  if ((local_50[8] != '\0') && ((pthread_mutex_t *)local_50._0_8_ != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)local_50._0_8_);
    p_Var25 = local_30;
  }
joined_r0x00267174:
  if (p_Var25 != (_List_node_base *)&local_30) {
    do {
      iVar8 = *(int *)(p_Var25 + 0x10);
      uVar19 = *(long *)(p_Var25 + 0x20) - *(long *)(p_Var25 + 0x18) >> 4;
      if (*(long *)(p_Var25 + 0x20) - *(long *)(p_Var25 + 0x18) == 0) {
        ecLog(1,4,"ERROR","[OTAManager]otaNotifyLoop:  result size = %d < 1");
      }
      else {
        if (iVar8 == 0) goto code_r0x002671c0;
        if (iVar8 == 3) {
                    /* try { // try from 00267558 to 0026799f has its CatchHandler @ 00267aa0 */
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCompleted begin");
          pcVar22 = *(code **)(**(long **)((long)param_1 + 0x120) + 0xf0);
          if (pcVar22 != IECCallback::onOTAUpdateCompleted) {
            lVar13 = **(long **)(p_Var25 + 0x18);
            (*pcVar22)(*(long **)((long)param_1 + 0x120),*(undefined8 *)(lVar13 + 0x18),
                       *(undefined8 *)(lVar13 + 0x130),*(undefined8 *)(lVar13 + 0x110),
                       *(undefined8 *)(lVar13 + 0x150),*(undefined4 *)(lVar13 + 0x188));
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCompleted end");
        }
        else if (iVar8 == 2) {
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateProgress begin");
          pcVar22 = *(code **)(**(long **)((long)param_1 + 0x120) + 0xe8);
          if (pcVar22 != IECCallback::onOTAUpdateProgress) {
            lVar13 = **(long **)(p_Var25 + 0x18);
            (*pcVar22)(*(undefined4 *)(lVar13 + 0x170),*(long **)((long)param_1 + 0x120),
                       *(undefined8 *)(lVar13 + 0x18),*(undefined4 *)(lVar13 + 0x174),
                       *(undefined4 *)(lVar13 + 0x178));
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateProgress end");
        }
        else if (iVar8 == 4) {
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateError begin");
          pcVar22 = *(code **)(**(long **)((long)param_1 + 0x120) + 0xf8);
          if (pcVar22 != IECCallback::onOTAUpdateError) {
            (*pcVar22)(*(long **)((long)param_1 + 0x120),
                       *(undefined4 *)(**(long **)(p_Var25 + 0x18) + 400),
                       *(undefined8 *)(**(long **)(p_Var25 + 0x18) + 0x18));
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateError end");
        }
        else if (iVar8 == 1) {
          if (0x124924924924924 < uVar19) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          puVar10 = operator_new__(uVar19 * 0x70);
          plVar16 = *(long **)(p_Var25 + 0x18);
          lVar13 = *(long *)(p_Var25 + 0x20);
          if ((ulong)(lVar13 - (long)plVar16) >> 4 != 0) {
            puVar9 = puVar10;
            plVar17 = plVar16;
            do {
              plVar18 = plVar17 + 2;
              lVar14 = *plVar17;
              uVar21 = *(undefined8 *)(lVar14 + 0x58);
              *puVar9 = *(undefined8 *)(lVar14 + 0x18);
              uVar5 = *(undefined4 *)(lVar14 + 0x60);
              puVar9[1] = *(undefined8 *)(lVar14 + 0x38);
              puVar9[2] = uVar21;
              *(undefined4 *)(puVar9 + 3) = uVar5;
              puVar9[4] = *(undefined8 *)(lVar14 + 0x68);
              puVar9[5] = *(undefined8 *)(lVar14 + 0x88);
              puVar9[6] = *(undefined8 *)(lVar14 + 0xa8);
              puVar9[7] = *(undefined8 *)(lVar14 + 200);
              puVar9[8] = *(undefined8 *)(lVar14 + 0xe8);
              *(undefined1 *)(puVar9 + 9) = *(undefined1 *)(lVar14 + 0x108);
              puVar9[10] = "";
              puVar9[0xb] = "";
              puVar9[0xc] = "";
              *(undefined1 *)(puVar9 + 0xd) = 0;
              puVar9 = puVar9 + 0xe;
              plVar17 = plVar18;
            } while ((long *)((long)plVar16 + (lVar13 - (long)plVar16)) != plVar18);
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateRequestDownload begin");
          pcVar22 = *(code **)(**(long **)((long)param_1 + 0x120) + 0xe0);
          if (pcVar22 != IECCallback::onOTAUpdateRequestDownload) {
            (*pcVar22)(*(long **)((long)param_1 + 0x120),puVar10,
                       (ulong)(*(long *)(p_Var25 + 0x20) - *(long *)(p_Var25 + 0x18)) >> 4 &
                       0xffffffff);
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateRequestDownload end");
          operator_delete__(puVar10);
        }
      }
      p_Var25 = *(_List_node_base **)p_Var25;
      if (p_Var25 == (_List_node_base *)&local_30) break;
    } while( true );
  }
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
              *)&local_30);
  cVar4 = *pcVar1;
  goto joined_r0x00266f0c;
code_r0x002671c0:
  local_10._0_8_ = local_10._0_8_ & 0xffffffffffffff00;
  local_18 = (unique_lock<std::mutex>  [8])((long)param_1 + 0x3a0);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)local_18);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00267a98 to 00267a9f has its CatchHandler @ 00267aa0 */
    std::__throw_system_error(iVar8);
  }
  local_10[0] = '\x01';
  uVar19 = *(ulong *)((long)param_1 + 0x398);
  if (0x124924924924924 < (ulong)(long)(int)uVar19) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00267a10 to 00267a13 has its CatchHandler @ 00267a18 */
    __cxa_throw_bad_array_new_length();
  }
  uVar26 = (long)(int)uVar19 * 0x70;
                    /* try { // try from 00267210 to 00267213 has its CatchHandler @ 00267a18 */
  puVar9 = operator_new__(uVar26);
  memset(puVar9,0,uVar26);
  plVar16 = *(long **)((long)param_1 + 0x388);
  puVar10 = puVar9;
  while ((long *)((long)param_1 + 0x388) != plVar16) {
    lVar13 = plVar16[2];
    uVar21 = *(undefined8 *)(lVar13 + 0x58);
    *puVar10 = *(undefined8 *)(lVar13 + 0x18);
    uVar5 = *(undefined4 *)(lVar13 + 0x60);
    puVar10[1] = *(undefined8 *)(lVar13 + 0x38);
    puVar10[2] = uVar21;
    *(undefined4 *)(puVar10 + 3) = uVar5;
    puVar10[4] = *(undefined8 *)(lVar13 + 0x68);
    puVar10[5] = *(undefined8 *)(lVar13 + 0x88);
    puVar10[6] = *(undefined8 *)(lVar13 + 0xa8);
    puVar10[7] = *(undefined8 *)(lVar13 + 200);
    puVar10[8] = *(undefined8 *)(lVar13 + 0xe8);
    *(undefined1 *)(puVar10 + 9) = *(undefined1 *)(lVar13 + 0x108);
    plVar16 = (long *)*plVar16;
    puVar10[10] = *(undefined8 *)(lVar13 + 0x110);
    puVar10[0xb] = *(undefined8 *)(lVar13 + 0x130);
    puVar10[0xc] = *(undefined8 *)(lVar13 + 0x150);
    *(undefined1 *)(puVar10 + 0xd) = 0;
    puVar10 = puVar10 + 0xe;
  }
  if ((local_10[0] != '\0') && (local_18 != (unique_lock<std::mutex>  [8])0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)local_18);
  }
  local_10[0] = '\0';
  local_18 = (unique_lock<std::mutex>  [8])((long)param_1 + 0x178);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)local_18);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  local_10[0] = 1;
  uVar26 = *(ulong *)((long)param_1 + 0x170);
  iVar8 = (int)uVar26;
  if (0x124924924924924 < (ulong)(long)iVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00267a14 to 00267a17 has its CatchHandler @ 00267a3c */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00267310 to 00267313 has its CatchHandler @ 00267a3c */
  puVar10 = operator_new__((long)iVar8 * 0x70);
  memset(puVar10,0,(long)iVar8 * 0x70);
  plVar16 = *(long **)((long)param_1 + 0x160);
  if ((long *)((long)param_1 + 0x160) != plVar16) {
    iVar23 = 0;
    puVar11 = puVar10;
    do {
      if (iVar23 < iVar8) {
        lVar13 = plVar16[2];
        uVar21 = *(undefined8 *)(lVar13 + 0x58);
        *puVar11 = *(undefined8 *)(lVar13 + 0x18);
        uVar5 = *(undefined4 *)(lVar13 + 0x60);
        puVar11[1] = *(undefined8 *)(lVar13 + 0x38);
        puVar11[2] = uVar21;
        *(undefined4 *)(puVar11 + 3) = uVar5;
        puVar11[4] = *(undefined8 *)(lVar13 + 0x68);
        puVar11[5] = *(undefined8 *)(lVar13 + 0x88);
        puVar11[6] = *(undefined8 *)(lVar13 + 0xa8);
        puVar11[7] = *(undefined8 *)(lVar13 + 200);
        puVar11[8] = *(undefined8 *)(lVar13 + 0xe8);
        *(undefined1 *)(puVar11 + 9) = *(undefined1 *)(lVar13 + 0x108);
        if (*(int *)(lVar13 + 0x10) == 2) {
          puVar11[10] = *(undefined8 *)(lVar13 + 0x110);
          puVar11[0xb] = *(undefined8 *)(lVar13 + 0x130);
          pcVar20 = *(char **)(lVar13 + 0x150);
        }
        else {
          pcVar20 = "";
          puVar11[10] = "";
          puVar11[0xb] = "";
        }
        uVar6 = *(undefined1 *)(lVar13 + 0x18d);
        puVar11[0xc] = pcVar20;
        *(undefined1 *)(puVar11 + 0xd) = uVar6;
      }
      plVar16 = (long *)*plVar16;
      iVar23 = iVar23 + 1;
      puVar11 = puVar11 + 0xe;
    } while (plVar16 != (long *)((long)param_1 + 0x160));
  }
  if ((local_10[0] != '\0') && (local_18 != (unique_lock<std::mutex>  [8])0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)local_18);
  }
                    /* try { // try from 00267424 to 00267483 has its CatchHandler @ 00267aa0 */
  ecLog(1,2,&DAT_003e7610,
        "[OTAManager]otaNotifyLoop: downloadableLength=%d, downloadedLength=%d, errCode = %d",
        uVar26 & 0xffffffff,uVar19 & 0xffffffff,*(undefined4 *)(**(long **)(p_Var25 + 0x18) + 400));
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCheckResult begin");
  plVar16 = *(long **)((long)param_1 + 0x120);
  iVar8 = *(int *)(**(long **)(p_Var25 + 0x18) + 400);
  if (iVar8 == 0) {
    pcVar22 = *(code **)(*plVar16 + 0xd8);
    if (pcVar22 != IECCallback::onOTAUpdateCheckResult) {
      (*pcVar22)(plVar16,puVar10,uVar26 & 0xffffffff,puVar9,uVar19 & 0xffffffff);
    }
  }
  else {
    pcVar22 = *(code **)(*plVar16 + 0xf8);
    if (pcVar22 != IECCallback::onOTAUpdateError) {
      (*pcVar22)(plVar16,iVar8,*(undefined8 *)(**(long **)(p_Var25 + 0x18) + 0x18));
    }
  }
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCheckResult end");
  operator_delete__(puVar9);
  operator_delete__(puVar10);
  p_Var25 = *(_List_node_base **)p_Var25;
  goto joined_r0x00267174;
}

