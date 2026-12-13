// 功能：_Function_handler：调用所包装的可调用对象。
// rea decompile_all
// name: std::_Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>::_M_invoke
// address: 0x1cb7a0
// body: available
// range: 0x1cb7a0-0x1cbb73 inclusive
// range: 0x1cbb88-0x1cbc07 inclusive
// range: 0x1cbc34-0x1cbc53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cbb98 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001cb9e8) */
/* WARNING: Removing unreachable block (ram,0x001cb9f0) */
/* WARNING: Removing unreachable block (ram,0x001cb8b0) */
/* WARNING: Removing unreachable block (ram,0x001cb8c0) */
/* WARNING: Removing unreachable block (ram,0x001cbb04) */
/* std::_Function_handler<void (std::vector<unsigned char, std::allocator<unsigned char> > const&),
   mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned
   int, unsigned int)::{lambda(std::vector<unsigned char, std::allocator<unsigned char> >
   const&)#1}>::_M_invoke(std::_Any_data const&, std::vector<unsigned char, std::allocator<unsigned
   char> > const&) */

void std::
     _Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
     ::_M_invoke(_Any_data *param_1,vector *param_2)

{
  FutureHolder *pFVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  FutureHolder *pFVar7;
  undefined8 uVar8;
  long lVar9;
  FutureHolder *pFVar10;
  int iVar11;
  FutureHolder *pFVar12;
  void *pvVar13;
  pthread_mutex_t *__mutex;
  void *pvVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 *puVar15;
  void *pvVar16;
  undefined4 local_1c;
  undefined8 local_18;
  FutureHolder *local_10;
  long local_8;
  
  puVar15 = *(undefined8 **)param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar15[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = this + 8;
    iVar6 = *(int *)p_Var2;
    if (iVar6 != 0) {
      iVar11 = *(int *)p_Var2;
      bVar5 = false;
      if (iVar11 == iVar6) {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar5) {
          *(int *)p_Var2 = iVar6 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar4 == '\0';
      }
      while (!bVar5) {
        if (iVar11 == 0) goto LAB_001cb850;
        iVar6 = *(int *)p_Var2;
        bVar5 = false;
        if (iVar6 == iVar11) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
          if (bVar5) {
            *(int *)p_Var2 = iVar11 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar4 == '\0';
        }
        iVar11 = iVar6;
      }
      if ((*(int *)p_Var2 != 0) &&
         (__mutex = (pthread_mutex_t *)*puVar15, __mutex != (pthread_mutex_t *)0x0)) {
        if (*(undefined1 **)(param_2 + 8) == *(undefined1 **)param_2) {
          local_18 = (FutureHolder *)0x0;
          local_10 = (FutureHolder *)0x0;
          local_8 = 0;
          iVar6 = pthread_mutex_lock(__mutex);
          if (iVar6 != 0) {
                    /* try { // try from 001cbc34 to 001cbc37 has its CatchHandler @ 001cbb74 */
            iVar6 = std::__throw_system_error(iVar6);
LAB_001cbc38:
                    /* try { // try from 001cbc40 to 001cbc43 has its CatchHandler @ 001cbc44 */
            uVar8 = std::__throw_system_error(iVar6);
                    /* catch() { ... } // from try @ 001cbc40 with catch @ 001cbc44 */
            pvVar14 = (void *)0x0;
            pvVar16 = (void *)0x0;
LAB_001cbba8:
            for (pvVar13 = pvVar16; pvVar13 != pvVar14; pvVar13 = (void *)((long)pvVar13 + 0x20)) {
              if (*(code **)((long)pvVar13 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar13 + 0x10))(pvVar13,pvVar13,3);
              }
            }
            if (pvVar16 != (void *)0x0) {
              operator_delete(pvVar16);
            }
            _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar8);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            pFVar7 = *(FutureHolder **)((long)__mutex + 0x90);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined4 *)((long)__mutex + 100) = 0xffffffa6;
            *(FutureHolder **)((long)__mutex + 0x90) = local_18;
            pFVar10 = *(FutureHolder **)((long)__mutex + 0x98);
            *(FutureHolder **)((long)__mutex + 0x98) = local_10;
            lVar9 = __mutex[4].__align;
            __mutex[4].__align = local_8;
            local_18 = pFVar7;
            local_10 = pFVar10;
            local_8 = lVar9;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001cba28 to 001cba7b has its CatchHandler @ 001cbb74 */
            mmi::utils::Condition::notify_all();
            pFVar7 = local_10;
            if (local_18 != local_10) {
              pFVar10 = local_18;
              if (*(long *)(local_18 + 0x10) != 0) {
                pFVar12 = local_18;
                do {
                  local_1c = 0xffffffa6;
                  (**(code **)(pFVar12 + 0x18))(pFVar12,&local_1c);
                  pFVar10 = pFVar12 + 0x20;
                  if (pFVar7 == pFVar10) goto LAB_001cb9cc;
                  pFVar1 = pFVar12 + 0x30;
                  pFVar12 = pFVar10;
                } while (*(long *)pFVar1 != 0);
              }
              local_1c = 0xffffffa6;
              std::__throw_bad_function_call();
              goto LAB_001cba7c;
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
          }
LAB_001cb9cc:
          vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
          ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                     *)&local_18);
        }
        else {
          uVar3 = **(undefined1 **)param_2;
          iVar6 = pthread_mutex_lock(__mutex);
          if (iVar6 != 0) goto LAB_001cbc38;
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 0x62) == '\0') {
              *(undefined1 *)((long)__mutex + 0x61) = uVar3;
              *(undefined1 *)((long)__mutex + 0x62) = 1;
            }
            else {
              *(undefined1 *)((long)__mutex + 0x61) = uVar3;
            }
            pvVar16 = *(void **)&__mutex[3].__data;
            pvVar14 = *(void **)((long)__mutex + 0x80);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            __mutex[3].__align = 0;
            *(undefined8 *)((long)__mutex + 0x80) = 0;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001cb92c to 001cb977 has its CatchHandler @ 001cbba0 */
            mmi::utils::Condition::notify_all();
            if (pvVar16 != pvVar14) {
              pvVar13 = pvVar16;
              do {
                if (*(char *)((long)__mutex + 0x62) == '\0') {
                  local_18._0_2_ = (ushort)(byte)local_18._0_1_;
                }
                else {
                  local_18._0_2_ = CONCAT11(1,*(undefined1 *)((long)__mutex + 0x61));
                }
                if (*(long *)((long)pvVar13 + 0x10) == 0) {
                    /* try { // try from 001cbb9c to 001cbb9f has its CatchHandler @ 001cbba0 */
                  uVar8 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001cb92c with catch @ 001cbba0
                       catch() { ... } // from try @ 001cbb9c with catch @ 001cbba0 */
                  goto LAB_001cbba8;
                }
                (**(code **)((long)pvVar13 + 0x18))(pvVar13,&local_18);
                pvVar13 = (void *)((long)pvVar13 + 0x20);
              } while (pvVar14 != pvVar13);
              pvVar13 = pvVar16;
              do {
                if (*(code **)((long)pvVar13 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar13 + 0x10))(pvVar13,pvVar13,3);
                }
                pvVar13 = (void *)((long)pvVar13 + 0x20);
              } while (pvVar14 != pvVar13);
            }
            if (pvVar16 != (void *)0x0) {
              operator_delete(pvVar16);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
          }
        }
      }
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
  }
LAB_001cb850:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001cb860 to 001cb863 has its CatchHandler @ 001cbc08 */
  mmi::utils::FutureHolder::removeFuture(local_18,*(int *)(puVar15 + 2));
  if (local_10 == (FutureHolder *)0x0) {
    return;
  }
  pFVar7 = local_10 + 8;
  do {
    iVar6 = *(int *)pFVar7;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pFVar7,0x10);
    if (bVar5) {
      *(int *)pFVar7 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  pFVar10 = local_10;
  if (iVar6 != 1) {
    return;
  }
LAB_001cba7c:
  (**(code **)(*(long *)pFVar10 + 0x10))(pFVar10);
  pFVar7 = pFVar10 + 0xc;
  do {
    iVar6 = *(int *)pFVar7;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pFVar7,0x10);
    if (bVar5) {
      *(int *)pFVar7 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar6 == 1) {
    (**(code **)(*(long *)pFVar10 + 0x18))(pFVar10);
  }
  return;
}

