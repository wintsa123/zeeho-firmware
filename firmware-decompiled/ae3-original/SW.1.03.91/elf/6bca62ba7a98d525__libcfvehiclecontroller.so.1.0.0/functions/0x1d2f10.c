// 功能：_Function_handler：调用所包装的可调用对象。
// rea decompile_all
// name: std::_Function_handler<void(mmi::mmi_error_t),mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,unsigned_int)::{lambda(mmi::mmi_error_t)#2}>::_M_invoke
// address: 0x1d2f10
// body: available
// range: 0x1d2f10-0x1d3133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d30ec to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d3130 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d307c) */
/* WARNING: Removing unreachable block (ram,0x001d3084) */
/* std::_Function_handler<void (mmi::mmi_error_t),
   mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned
   int, unsigned int)::{lambda(mmi::mmi_error_t)#2}>::_M_invoke(std::_Any_data const&,
   mmi::mmi_error_t&&) */

void std::
     _Function_handler<void(mmi::mmi_error_t),mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,unsigned_int)::{lambda(mmi::mmi_error_t)#2}>
     ::_M_invoke(_Any_data *param_1,mmi_error_t *param_2)

{
  FutureHolder *pFVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  FutureHolder *pFVar10;
  FutureHolder *pFVar11;
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 *puVar12;
  undefined4 local_1c;
  FutureHolder *local_18;
  FutureHolder *local_10;
  long local_8;
  
  puVar12 = *(undefined8 **)param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar12[1];
  uVar3 = *(undefined4 *)param_2;
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = this + 8;
    iVar6 = *(int *)p_Var2;
    if (iVar6 != 0) {
      iVar9 = *(int *)p_Var2;
      bVar5 = false;
      if (iVar9 == iVar6) {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar5) {
          *(int *)p_Var2 = iVar6 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar4 == '\0';
      }
      while (!bVar5) {
        if (iVar9 == 0) goto LAB_001d3040;
        iVar6 = *(int *)p_Var2;
        bVar5 = false;
        if (iVar6 == iVar9) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
          if (bVar5) {
            *(int *)p_Var2 = iVar9 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar4 == '\0';
        }
        iVar9 = iVar6;
      }
      if ((*(int *)p_Var2 != 0) &&
         (__mutex = (pthread_mutex_t *)*puVar12, __mutex != (pthread_mutex_t *)0x0)) {
        local_18 = (FutureHolder *)0x0;
        local_10 = (FutureHolder *)0x0;
        local_8 = 0;
        iVar6 = pthread_mutex_lock(__mutex);
        if (iVar6 != 0) {
                    /* try { // try from 001d3114 to 001d3117 has its CatchHandler @ 001d30d4 */
          uVar7 = std::__throw_system_error(iVar6);
                    /* catch() { ... } // from try @ 001d3050 with catch @ 001d3118 */
          if (local_10 != (FutureHolder *)0x0) {
            _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                      ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10);
          }
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar7);
        }
        if (*(char *)((long)__mutex + 0x60) == '\0') {
          pFVar11 = *(FutureHolder **)((long)__mutex + 0x90);
          *(undefined1 *)((long)__mutex + 0x60) = 1;
          *(undefined4 *)((long)__mutex + 100) = uVar3;
          *(FutureHolder **)((long)__mutex + 0x90) = local_18;
          pFVar10 = *(FutureHolder **)((long)__mutex + 0x98);
          *(FutureHolder **)((long)__mutex + 0x98) = local_10;
          lVar8 = __mutex[4].__align;
          __mutex[4].__align = local_8;
          local_18 = pFVar11;
          local_10 = pFVar10;
          local_8 = lVar8;
          pthread_mutex_unlock(__mutex);
                    /* try { // try from 001d2fd8 to 001d3017 has its CatchHandler @ 001d30d4 */
          mmi::utils::Condition::notify_all();
          pFVar10 = local_10;
          if (local_18 != local_10) {
            if (*(long *)(local_18 + 0x10) != 0) {
              pFVar11 = local_18;
              do {
                local_1c = uVar3;
                (**(code **)(pFVar11 + 0x18))(pFVar11,&local_1c);
                if (pFVar10 == pFVar11 + 0x20) goto LAB_001d3024;
                pFVar1 = pFVar11 + 0x30;
                pFVar11 = pFVar11 + 0x20;
              } while (*(long *)pFVar1 != 0);
            }
            local_1c = uVar3;
                    /* try { // try from 001d30d0 to 001d30d3 has its CatchHandler @ 001d30d4 */
            uVar7 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001d2fd8 with catch @ 001d30d4
                       catch() { ... } // from try @ 001d30d0 with catch @ 001d30d4
                       catch() { ... } // from try @ 001d3114 with catch @ 001d30d4 */
            vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
            ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                       *)&local_18);
            _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar7);
          }
LAB_001d3024:
          vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
          ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                     *)&local_18);
        }
        else {
          pthread_mutex_unlock(__mutex);
          vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
          ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                     *)&local_18);
        }
      }
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
  }
LAB_001d3040:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001d3050 to 001d3053 has its CatchHandler @ 001d3118 */
  mmi::utils::FutureHolder::removeFuture(local_18,*(int *)(puVar12 + 2));
  if (local_10 != (FutureHolder *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10);
  }
  return;
}

