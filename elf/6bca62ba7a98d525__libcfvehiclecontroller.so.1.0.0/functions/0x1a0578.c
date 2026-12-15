// 功能：功能未能确认；记录 VCManager 日志“getCrsTakeOverReqInfo response”。
// rea decompile_all
// name: FUN_001a0578
// address: 0x1a0578
// body: available
// range: 0x1a0578-0x1a083b inclusive
// range: 0x1a0868-0x1a0883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0838 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a067c) */

void FUN_001a0578(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  void *pvVar2;
  void *pvVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  void *pvVar10;
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined6 uStack_e;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar7 = *(int *)p_Var1;
    if (iVar7 != 0) {
      iVar9 = *(int *)p_Var1;
      bVar6 = false;
      if (iVar9 == iVar7) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = iVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar5 == '\0';
      }
      while (!bVar6) {
        if (iVar9 == 0) goto LAB_001a0648;
        iVar7 = *(int *)p_Var1;
        bVar6 = false;
        if (iVar7 == iVar9) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar6) {
            *(int *)p_Var1 = iVar9 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar5 == '\0';
        }
        iVar9 = iVar7;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        if ((undefined1 *)param_2[1] == (undefined1 *)*param_2) {
                    /* try { // try from 001a0744 to 001a0747 has its CatchHandler @ 001a0874 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo> *)__mutex,
                     0xffffffa6);
        }
        else {
          uVar4 = *(undefined1 *)*param_2;
                    /* try { // try from 001a0604 to 001a0607 has its CatchHandler @ 001a0874 */
          _mmi_vlog(6,"VCManager",0xeb,"getCrsTakeOverReqInfo response");
          iVar7 = pthread_mutex_lock(__mutex);
          if (iVar7 != 0) {
                    /* try { // try from 001a0870 to 001a0873 has its CatchHandler @ 001a0884 */
            uVar8 = std::__throw_system_error(iVar7);
                    /* catch() { ... } // from try @ 001a0604 with catch @ 001a0874
                       catch() { ... } // from try @ 001a0744 with catch @ 001a0874 */
LAB_001a0828:
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar8);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 0x62) == '\0') {
              *(undefined1 *)((long)__mutex + 0x61) = uVar4;
              *(undefined1 *)((long)__mutex + 0x62) = 1;
            }
            else {
              *(undefined1 *)((long)__mutex + 0x61) = uVar4;
            }
            pvVar2 = *(void **)&__mutex[3].__data;
            pvVar3 = *(void **)((long)__mutex + 0x80);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            __mutex[3].__align = 0;
            *(undefined8 *)((long)__mutex + 0x80) = 0;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001a06cc to 001a0717 has its CatchHandler @ 001a07c4 */
            mmi::utils::Condition::notify_all();
            if (pvVar2 != pvVar3) {
              pvVar10 = pvVar2;
              do {
                uStack_f = *(char *)((long)__mutex + 0x62) != '\0';
                if ((bool)uStack_f) {
                  local_10 = *(undefined1 *)((long)__mutex + 0x61);
                }
                if (*(long *)((long)pvVar10 + 0x10) == 0) {
                    /* try { // try from 001a07c0 to 001a07c3 has its CatchHandler @ 001a07c4 */
                  uVar8 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a06cc with catch @ 001a07c4
                       catch() { ... } // from try @ 001a07c0 with catch @ 001a07c4 */
                  for (pvVar10 = pvVar2; pvVar10 != pvVar3; pvVar10 = (void *)((long)pvVar10 + 0x20)
                      ) {
                    if (*(code **)((long)pvVar10 + 0x10) != (code *)0x0) {
                      (**(code **)((long)pvVar10 + 0x10))(pvVar10,pvVar10,3);
                    }
                  }
                  if (pvVar2 != (void *)0x0) {
                    operator_delete(pvVar2);
                  }
                  goto LAB_001a0828;
                }
                (**(code **)((long)pvVar10 + 0x18))(pvVar10,&local_10);
                pvVar10 = (void *)((long)pvVar10 + 0x20);
              } while (pvVar3 != pvVar10);
              pvVar10 = pvVar2;
              do {
                if (*(code **)((long)pvVar10 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar10 + 0x10))(pvVar10,pvVar10,3);
                }
                pvVar10 = (void *)((long)pvVar10 + 0x20);
              } while (pvVar3 != pvVar10);
            }
            if (pvVar2 != (void *)0x0) {
              operator_delete(pvVar2);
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
LAB_001a0648:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001a0658 to 001a065b has its CatchHandler @ 001a083c */
  mmi::utils::FutureHolder::removeFuture
            ((FutureHolder *)CONCAT62(uStack_e,CONCAT11(uStack_f,local_10)),*(int *)(param_1 + 2));
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  return;
}

