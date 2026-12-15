// 功能：_Function_handler：调用所包装的可调用对象。
// rea decompile_all
// name: std::_Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::EmergencyBrakeFlashSetting>(unsigned_int,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>::_M_invoke
// address: 0x1c9a88
// body: available
// range: 0x1c9a88-0x1c9f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c9ee0 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c9e00) */
/* WARNING: Removing unreachable block (ram,0x001c9e08) */
/* WARNING: Removing unreachable block (ram,0x001c9e40) */
/* WARNING: Removing unreachable block (ram,0x001c9c78) */
/* WARNING: Removing unreachable block (ram,0x001c9c88) */
/* std::_Function_handler<void (std::vector<unsigned char, std::allocator<unsigned char> > const&),
   mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::EmergencyBrakeFlashSetting>(unsigned
   int, unsigned int)::{lambda(std::vector<unsigned char, std::allocator<unsigned char> >
   const&)#1}>::_M_invoke(std::_Any_data const&, std::vector<unsigned char, std::allocator<unsigned
   char> > const&) */

void std::
     _Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::getSetting<mmi::vehicle_controller::EmergencyBrakeFlashSetting>(unsigned_int,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
     ::_M_invoke(_Any_data *param_1,vector *param_2)

{
  FutureHolder *pFVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  void *pvVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  FutureHolder *pFVar8;
  undefined8 uVar9;
  FutureHolder *pFVar10;
  int iVar11;
  undefined **unaff_x19;
  void *pvVar12;
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 *puVar13;
  void *unaff_x27;
  undefined4 local_1c;
  undefined8 local_18;
  FutureHolder *local_10;
  undefined8 local_8;
  
  puVar13 = *(undefined8 **)param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar13[1];
  if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001c9c18;
  p_Var2 = this + 8;
  iVar7 = *(int *)p_Var2;
  if (iVar7 == 0) goto LAB_001c9c18;
  iVar11 = *(int *)p_Var2;
  bVar6 = false;
  if (iVar11 == iVar7) {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
    if (bVar6) {
      *(int *)p_Var2 = iVar7 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
    bVar6 = cVar5 == '\0';
  }
  while (!bVar6) {
    if (iVar11 == 0) goto LAB_001c9c18;
    iVar7 = *(int *)p_Var2;
    bVar6 = false;
    if (iVar7 == iVar11) {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar6) {
        *(int *)p_Var2 = iVar11 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar6 = cVar5 == '\0';
    }
    iVar11 = iVar7;
  }
  if ((*(int *)p_Var2 != 0) &&
     (__mutex = (pthread_mutex_t *)*puVar13, __mutex != (pthread_mutex_t *)0x0)) {
    if ((ulong)(*(long *)(param_2 + 8) - (long)*(undefined4 **)param_2) < 4) {
      local_18 = (FutureHolder *)0x0;
      local_10 = (FutureHolder *)0x0;
      local_8 = 0;
      iVar7 = pthread_mutex_lock(__mutex);
      if (iVar7 != 0) {
                    /* try { // try from 001c9f08 to 001c9f0b has its CatchHandler @ 001c9ebc */
        iVar7 = std::__throw_system_error(iVar7);
        goto LAB_001c9f0c;
      }
      if (*(char *)((long)__mutex + 0x60) == '\0') {
        pFVar8 = *(FutureHolder **)((long)__mutex + 0x98);
        *(undefined1 *)((long)__mutex + 0x60) = 1;
        *(undefined4 *)((long)__mutex + 0x6c) = 0xffffffa6;
        *(FutureHolder **)((long)__mutex + 0x98) = local_18;
        pFVar10 = (FutureHolder *)__mutex[4].__align;
        __mutex[4].__align = (long)local_10;
        uVar9 = *(undefined8 *)((long)__mutex + 0xa8);
        *(undefined8 *)((long)__mutex + 0xa8) = local_8;
        local_18 = pFVar8;
        local_10 = pFVar10;
        local_8 = uVar9;
        pthread_mutex_unlock(__mutex);
                    /* try { // try from 001c9d20 to 001c9d63 has its CatchHandler @ 001c9ebc */
        mmi::utils::Condition::notify_all();
        pFVar8 = local_10;
        if (local_18 != local_10) {
          if (*(long *)(local_18 + 0x10) != 0) {
            pFVar10 = local_18;
            do {
              local_1c = 0xffffffa6;
              (**(code **)(pFVar10 + 0x18))(pFVar10,&local_1c);
              if (pFVar8 == pFVar10 + 0x20) goto LAB_001c9d70;
              pFVar1 = pFVar10 + 0x30;
              pFVar10 = pFVar10 + 0x20;
            } while (*(long *)pFVar1 != 0);
          }
          local_1c = 0xffffffa6;
                    /* try { // try from 001c9eb8 to 001c9ebb has its CatchHandler @ 001c9ebc */
          unaff_x19 = (undefined **)std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001c9d20 with catch @ 001c9ebc
                       catch() { ... } // from try @ 001c9eb8 with catch @ 001c9ebc
                       catch() { ... } // from try @ 001c9f08 with catch @ 001c9ebc */
          vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
          ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                     *)&local_18);
          goto LAB_001c9ed0;
        }
LAB_001c9d70:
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
    else {
      unaff_x19 = &PTR___Sp_counted_ptr_inplace_0024b000;
      uVar4 = **(undefined4 **)param_2;
      iVar7 = pthread_mutex_lock(__mutex);
      if (iVar7 != 0) {
LAB_001c9f0c:
                    /* try { // try from 001c9f14 to 001c9f17 has its CatchHandler @ 001c9f54 */
        std::__throw_system_error(iVar7);
LAB_001c9f18:
        if (unaff_x27 != (void *)0x0) {
          operator_delete(unaff_x27);
        }
LAB_001c9ed0:
        _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(unaff_x19);
      }
      if (*(char *)((long)__mutex + 0x60) == '\0') {
        if (*(char *)((long)__mutex + 0x68) == '\0') {
          *(undefined4 *)((long)__mutex + 100) = uVar4;
          *(undefined1 *)((long)__mutex + 0x68) = 1;
        }
        else {
          *(undefined4 *)((long)__mutex + 100) = uVar4;
        }
        unaff_x27 = *(void **)((long)__mutex + 0x80);
        pvVar3 = *(void **)((long)__mutex + 0x88);
        *(undefined1 *)((long)__mutex + 0x60) = 1;
        *(undefined8 *)((long)__mutex + 0x80) = 0;
        *(undefined8 *)((long)__mutex + 0x88) = 0;
        *(undefined8 *)((long)__mutex + 0x90) = 0;
        pthread_mutex_unlock(__mutex);
                    /* try { // try from 001c9b64 to 001c9baf has its CatchHandler @ 001c9e84 */
        mmi::utils::Condition::notify_all();
        if (unaff_x27 != pvVar3) {
          pvVar12 = unaff_x27;
          do {
            if (*(char *)((long)__mutex + 0x68) == '\0') {
              local_18._0_5_ = (uint5)(uint)local_18;
            }
            else {
              local_18._0_5_ = CONCAT14(1,*(undefined4 *)((long)__mutex + 100));
            }
            if (*(long *)((long)pvVar12 + 0x10) == 0) {
                    /* try { // try from 001c9e80 to 001c9e83 has its CatchHandler @ 001c9e84 */
              unaff_x19 = (undefined **)std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001c9b64 with catch @ 001c9e84
                       catch() { ... } // from try @ 001c9e80 with catch @ 001c9e84 */
              for (pvVar12 = unaff_x27; pvVar12 != pvVar3; pvVar12 = (void *)((long)pvVar12 + 0x20))
              {
                if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
                }
              }
              goto LAB_001c9f18;
            }
            (**(code **)((long)pvVar12 + 0x18))(pvVar12,&local_18);
            pvVar12 = (void *)((long)pvVar12 + 0x20);
          } while (pvVar3 != pvVar12);
          pvVar12 = unaff_x27;
          do {
            if (*(code **)((long)pvVar12 + 0x10) != (code *)0x0) {
              (**(code **)((long)pvVar12 + 0x10))(pvVar12,pvVar12,3);
            }
            pvVar12 = (void *)((long)pvVar12 + 0x20);
          } while (pvVar3 != pvVar12);
        }
        if (unaff_x27 != (void *)0x0) {
          operator_delete(unaff_x27);
        }
      }
      else {
        pthread_mutex_unlock(__mutex);
      }
    }
  }
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
LAB_001c9c18:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001c9c28 to 001c9c2b has its CatchHandler @ 001c9f28 */
  mmi::utils::FutureHolder::removeFuture(local_18,*(int *)(puVar13 + 2));
  pFVar8 = local_10;
  if (local_10 != (FutureHolder *)0x0) {
    pFVar10 = local_10 + 8;
    do {
      iVar7 = *(int *)pFVar10;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pFVar10,0x10);
      if (bVar6) {
        *(int *)pFVar10 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*(long *)local_10 + 0x10))(local_10);
      pFVar10 = pFVar8 + 0xc;
      do {
        iVar7 = *(int *)pFVar10;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pFVar10,0x10);
        if (bVar6) {
          *(int *)pFVar10 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*(long *)pFVar8 + 0x18))(pFVar8);
      }
    }
  }
  return;
}

