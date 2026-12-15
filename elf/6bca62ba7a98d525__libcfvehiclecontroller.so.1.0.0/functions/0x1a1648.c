// 功能：功能未能确认；记录 VCManager 日志“getControllerInfo response”。
// rea decompile_all
// name: FUN_001a1648
// address: 0x1a1648
// body: available
// range: 0x1a1648-0x1a190f inclusive
// range: 0x1a1944-0x1a195b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a190c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a1864) */
/* WARNING: Removing unreachable block (ram,0x001a186c) */

void FUN_001a1648(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  _Optional_payload *p_Var2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  pthread_mutex_t *__mutex;
  void *pvVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  void *pvVar14;
  void *pvVar15;
  FutureHolder *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar9 = *(int *)p_Var1;
    if (iVar9 != 0) {
      iVar12 = *(int *)p_Var1;
      bVar8 = false;
      if (iVar12 == iVar9) {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = iVar9 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
        bVar8 = cVar7 == '\0';
      }
      while (!bVar8) {
        if (iVar12 == 0) goto LAB_001a1800;
        iVar9 = *(int *)p_Var1;
        bVar8 = false;
        if (iVar9 == iVar12) {
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar12 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
          bVar8 = cVar7 == '\0';
        }
        iVar12 = iVar9;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        puVar3 = (undefined8 *)*param_2;
        if ((ulong)(param_2[1] - (long)puVar3) < 0x28) {
                    /* try { // try from 001a1840 to 001a1843 has its CatchHandler @ 001a1938 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::ControllerInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::ControllerInfo> *)__mutex,0xffffffa6);
        }
        else {
          uVar11 = *puVar3;
          uVar5 = puVar3[1];
          uVar4 = puVar3[2];
          uVar6 = puVar3[3];
          uVar10 = puVar3[4];
                    /* try { // try from 001a16e4 to 001a16e7 has its CatchHandler @ 001a1938 */
          _mmi_vlog(6,"VCManager",0x15a,"getControllerInfo response");
          iVar9 = pthread_mutex_lock(__mutex);
          if (iVar9 != 0) {
                    /* try { // try from 001a1948 to 001a194b has its CatchHandler @ 001a194c */
            uVar11 = std::__throw_system_error(iVar9);
                    /* catch() { ... } // from try @ 001a1948 with catch @ 001a194c */
            pvVar15 = (void *)0x0;
            pvVar14 = (void *)0x0;
LAB_001a18a0:
            for (pvVar13 = pvVar14; pvVar13 != pvVar15; pvVar13 = (void *)((long)pvVar13 + 0x20)) {
              if (*(code **)((long)pvVar13 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar13 + 0x10))(pvVar13,pvVar13,3);
              }
            }
            if (pvVar14 != (void *)0x0) {
              operator_delete(pvVar14);
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar11);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            p_Var2 = (_Optional_payload *)((long)__mutex + 100);
            if (*(char *)((long)__mutex + 0x8c) == '\0') {
              *(undefined8 *)p_Var2 = uVar11;
              *(undefined8 *)((long)__mutex + 0x6c) = uVar5;
              *(undefined8 *)((long)__mutex + 0x74) = uVar4;
              *(undefined8 *)((long)__mutex + 0x7c) = uVar6;
              *(undefined8 *)((long)__mutex + 0x84) = uVar10;
              *(undefined1 *)((long)__mutex + 0x8c) = 1;
            }
            else {
              *(undefined8 *)p_Var2 = uVar11;
              *(undefined8 *)((long)__mutex + 0x6c) = uVar5;
              *(undefined8 *)((long)__mutex + 0x74) = uVar4;
              *(undefined8 *)((long)__mutex + 0x7c) = uVar6;
              *(undefined8 *)((long)__mutex + 0x84) = uVar10;
            }
            pvVar14 = *(void **)((long)__mutex + 0xa8);
            pvVar15 = *(void **)((long)__mutex + 0xb0);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0xa8) = 0;
            *(undefined8 *)((long)__mutex + 0xb0) = 0;
            *(undefined8 *)((long)__mutex + 0xb8) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001a1764 to 001a17a7 has its CatchHandler @ 001a1898 */
            mmi::utils::Condition::notify_all();
            if (pvVar14 != pvVar15) {
              pvVar13 = pvVar14;
              do {
                std::_Optional_payload<mmi::vehicle_controller::ControllerInfo,true,true>::
                _Optional_payload((_Optional_payload<mmi::vehicle_controller::ControllerInfo,true,true>
                                   *)&local_30,*(bool *)((long)__mutex + 0x8c),p_Var2);
                if (*(long *)((long)pvVar13 + 0x10) == 0) {
                    /* try { // try from 001a1894 to 001a1897 has its CatchHandler @ 001a1898 */
                  uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a1764 with catch @ 001a1898
                       catch() { ... } // from try @ 001a1894 with catch @ 001a1898 */
                  goto LAB_001a18a0;
                }
                (**(code **)((long)pvVar13 + 0x18))
                          (pvVar13,(_Optional_payload<mmi::vehicle_controller::ControllerInfo,true,true>
                                    *)&local_30);
                pvVar13 = (void *)((long)pvVar13 + 0x20);
              } while (pvVar15 != pvVar13);
              pvVar15 = pvVar14;
              do {
                if (*(code **)((long)pvVar15 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar15 + 0x10))(pvVar15,pvVar15,3);
                }
                pvVar15 = (void *)((long)pvVar15 + 0x20);
              } while (pvVar13 != pvVar15);
            }
            if (pvVar14 != (void *)0x0) {
              operator_delete(pvVar14);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
          }
        }
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
  }
LAB_001a1800:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001a1810 to 001a1813 has its CatchHandler @ 001a1910 */
  mmi::utils::FutureHolder::removeFuture(local_30,*(int *)(param_1 + 2));
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return;
}

