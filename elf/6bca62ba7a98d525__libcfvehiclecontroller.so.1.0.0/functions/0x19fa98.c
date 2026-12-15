// 功能：功能未能确认；记录 VCManager 日志“getEcuDrvInfo response”。
// rea decompile_all
// name: FUN_0019fa98
// address: 0x19fa98
// body: available
// range: 0x19fa98-0x19fd77 inclusive
// range: 0x19fdac-0x19fdc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19fd74 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019fcc4) */
/* WARNING: Removing unreachable block (ram,0x0019fccc) */

void FUN_0019fa98(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  _Optional_payload *p_Var2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  pthread_mutex_t *__mutex;
  void *pvVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  void *pvVar15;
  void *pvVar16;
  FutureHolder *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar10 = *(int *)p_Var1;
    if (iVar10 != 0) {
      iVar12 = *(int *)p_Var1;
      bVar9 = false;
      if (iVar12 == iVar10) {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar9) {
          *(int *)p_Var1 = iVar10 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
        bVar9 = cVar8 == '\0';
      }
      while (!bVar9) {
        if (iVar12 == 0) goto LAB_0019fc60;
        iVar10 = *(int *)p_Var1;
        bVar9 = false;
        if (iVar10 == iVar12) {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar9) {
            *(int *)p_Var1 = iVar12 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
          bVar9 = cVar8 == '\0';
        }
        iVar12 = iVar10;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        puVar3 = (undefined8 *)*param_2;
        if ((ulong)(param_2[1] - (long)puVar3) < 0x2c) {
                    /* try { // try from 0019fca0 to 0019fca3 has its CatchHandler @ 0019fda0 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::EcuDrvInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::EcuDrvInfo> *)__mutex,0xffffffa6);
        }
        else {
          uVar11 = *puVar3;
          uVar5 = puVar3[1];
          uVar4 = puVar3[2];
          uVar6 = puVar3[3];
          uVar13 = puVar3[4];
          uVar7 = *(undefined4 *)(puVar3 + 5);
                    /* try { // try from 0019fb3c to 0019fb3f has its CatchHandler @ 0019fda0 */
          _mmi_vlog(6,"VCManager",0xa3,"getEcuDrvInfo response");
          iVar10 = pthread_mutex_lock(__mutex);
          if (iVar10 != 0) {
                    /* try { // try from 0019fdb0 to 0019fdb3 has its CatchHandler @ 0019fdb4 */
            uVar11 = std::__throw_system_error(iVar10);
                    /* catch() { ... } // from try @ 0019fdb0 with catch @ 0019fdb4 */
            pvVar16 = (void *)0x0;
            pvVar15 = (void *)0x0;
LAB_0019fd08:
            for (pvVar14 = pvVar15; pvVar14 != pvVar16; pvVar14 = (void *)((long)pvVar14 + 0x20)) {
              if (*(code **)((long)pvVar14 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar14 + 0x10))(pvVar14,pvVar14,3);
              }
            }
            if (pvVar15 != (void *)0x0) {
              operator_delete(pvVar15);
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar11);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            p_Var2 = (_Optional_payload *)((long)__mutex + 100);
            if (*(char *)((long)__mutex + 0x90) == '\0') {
              *(undefined8 *)p_Var2 = uVar11;
              *(undefined8 *)((long)__mutex + 0x6c) = uVar5;
              *(undefined8 *)((long)__mutex + 0x74) = uVar4;
              *(undefined8 *)((long)__mutex + 0x7c) = uVar6;
              *(undefined8 *)((long)__mutex + 0x84) = uVar13;
              *(undefined4 *)((long)__mutex + 0x8c) = uVar7;
              *(undefined1 *)((long)__mutex + 0x90) = 1;
            }
            else {
              *(undefined8 *)p_Var2 = uVar11;
              *(undefined8 *)((long)__mutex + 0x6c) = uVar5;
              *(undefined8 *)((long)__mutex + 0x74) = uVar4;
              *(undefined8 *)((long)__mutex + 0x7c) = uVar6;
              *(undefined8 *)((long)__mutex + 0x84) = uVar13;
              *(undefined4 *)((long)__mutex + 0x8c) = uVar7;
            }
            pvVar15 = *(void **)((long)__mutex + 0xa8);
            pvVar16 = *(void **)((long)__mutex + 0xb0);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0xa8) = 0;
            *(undefined8 *)((long)__mutex + 0xb0) = 0;
            *(undefined8 *)((long)__mutex + 0xb8) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 0019fbc4 to 0019fc07 has its CatchHandler @ 0019fd00 */
            mmi::utils::Condition::notify_all();
            if (pvVar15 != pvVar16) {
              pvVar14 = pvVar15;
              do {
                std::_Optional_payload<mmi::vehicle_controller::EcuDrvInfo,true,true>::
                _Optional_payload((_Optional_payload<mmi::vehicle_controller::EcuDrvInfo,true,true>
                                   *)&local_30,*(bool *)((long)__mutex + 0x90),p_Var2);
                if (*(long *)((long)pvVar14 + 0x10) == 0) {
                    /* try { // try from 0019fcfc to 0019fcff has its CatchHandler @ 0019fd00 */
                  uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0019fbc4 with catch @ 0019fd00
                       catch() { ... } // from try @ 0019fcfc with catch @ 0019fd00 */
                  goto LAB_0019fd08;
                }
                (**(code **)((long)pvVar14 + 0x18))
                          (pvVar14,(_Optional_payload<mmi::vehicle_controller::EcuDrvInfo,true,true>
                                    *)&local_30);
                pvVar14 = (void *)((long)pvVar14 + 0x20);
              } while (pvVar16 != pvVar14);
              pvVar16 = pvVar15;
              do {
                if (*(code **)((long)pvVar16 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar16 + 0x10))(pvVar16,pvVar16,3);
                }
                pvVar16 = (void *)((long)pvVar16 + 0x20);
              } while (pvVar14 != pvVar16);
            }
            if (pvVar15 != (void *)0x0) {
              operator_delete(pvVar15);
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
LAB_0019fc60:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 0019fc70 to 0019fc73 has its CatchHandler @ 0019fd78 */
  mmi::utils::FutureHolder::removeFuture(local_30,*(int *)(param_1 + 2));
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return;
}

