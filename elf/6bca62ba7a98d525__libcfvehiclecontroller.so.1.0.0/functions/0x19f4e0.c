// 功能：功能未能确认；记录 VCManager 日志“getSpeedInfo response”。
// rea decompile_all
// name: FUN_0019f4e0
// address: 0x19f4e0
// body: available
// range: 0x19f4e0-0x19f7f7 inclusive
// range: 0x19f834-0x19f84f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19f7f4 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019f748) */
/* WARNING: Removing unreachable block (ram,0x0019f750) */
/* WARNING: Removing unreachable block (ram,0x0019f6e0) */

void FUN_0019f4e0(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  pthread_mutex_t *__mutex;
  undefined8 uVar8;
  void *pvVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  void *pvVar10;
  FutureHolder *local_10;
  undefined1 local_8;
  undefined7 uStack_7;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar5 = *(int *)p_Var1;
    if (iVar5 != 0) {
      iVar6 = *(int *)p_Var1;
      bVar4 = false;
      if (iVar6 == iVar5) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar4) {
          *(int *)p_Var1 = iVar5 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
        bVar4 = cVar3 == '\0';
      }
      while (!bVar4) {
        if (iVar6 == 0) goto LAB_0019f688;
        iVar5 = *(int *)p_Var1;
        bVar4 = false;
        if (iVar5 == iVar6) {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = iVar6 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar4 = cVar3 == '\0';
        }
        iVar6 = iVar5;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        if ((ulong)(param_2[1] - *param_2) < 8) {
                    /* try { // try from 0019f71c to 0019f71f has its CatchHandler @ 0019f824 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::SpeedInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::SpeedInfo> *)__mutex,0xffffffa6);
        }
        else {
          uVar8 = *(undefined8 *)*param_2;
                    /* try { // try from 0019f570 to 0019f573 has its CatchHandler @ 0019f824 */
          _mmi_vlog(6,"VCManager",0x7e,"getSpeedInfo response");
          iVar5 = pthread_mutex_lock(__mutex);
          if (iVar5 != 0) {
                    /* try { // try from 0019f83c to 0019f83f has its CatchHandler @ 0019f840 */
            uVar8 = std::__throw_system_error(iVar5);
                    /* catch() { ... } // from try @ 0019f83c with catch @ 0019f840 */
            pvVar9 = (void *)0x0;
            pvVar10 = (void *)0x0;
LAB_0019f788:
            for (pvVar7 = pvVar10; pvVar7 != pvVar9; pvVar7 = (void *)((long)pvVar7 + 0x20)) {
              if (*(code **)((long)pvVar7 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar7 + 0x10))(pvVar7,pvVar7,3);
              }
            }
            if (pvVar10 != (void *)0x0) {
              operator_delete(pvVar10);
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar8);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 0x6c) == '\0') {
              *(undefined8 *)((long)__mutex + 100) = uVar8;
              *(undefined1 *)((long)__mutex + 0x6c) = 1;
            }
            else {
              *(undefined8 *)((long)__mutex + 100) = uVar8;
            }
            pvVar10 = *(void **)((long)__mutex + 0x88);
            pvVar9 = *(void **)((long)__mutex + 0x90);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            *(undefined8 *)((long)__mutex + 0x90) = 0;
            *(undefined8 *)((long)__mutex + 0x98) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 0019f5d0 to 0019f61b has its CatchHandler @ 0019f780 */
            mmi::utils::Condition::notify_all();
            if (pvVar10 != pvVar9) {
              pvVar7 = pvVar10;
              do {
                local_8 = *(char *)((long)__mutex + 0x6c) != '\0';
                if ((bool)local_8) {
                  local_10 = *(FutureHolder **)((long)__mutex + 100);
                }
                if (*(long *)((long)pvVar7 + 0x10) == 0) {
                    /* try { // try from 0019f77c to 0019f77f has its CatchHandler @ 0019f780 */
                  uVar8 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0019f5d0 with catch @ 0019f780
                       catch() { ... } // from try @ 0019f77c with catch @ 0019f780 */
                  goto LAB_0019f788;
                }
                (**(code **)((long)pvVar7 + 0x18))(pvVar7,&local_10);
                pvVar7 = (void *)((long)pvVar7 + 0x20);
              } while (pvVar9 != pvVar7);
              pvVar7 = pvVar10;
              do {
                if (*(code **)((long)pvVar7 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar7 + 0x10))(pvVar7,pvVar7,3);
                }
                pvVar7 = (void *)((long)pvVar7 + 0x20);
              } while (pvVar9 != pvVar7);
            }
            if (pvVar10 != (void *)0x0) {
              operator_delete(pvVar10);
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
LAB_0019f688:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 0019f698 to 0019f69b has its CatchHandler @ 0019f7f8 */
  mmi::utils::FutureHolder::removeFuture(local_10,*(int *)(param_1 + 2));
  if (CONCAT71(uStack_7,local_8) != 0) {
    piVar2 = (int *)(CONCAT71(uStack_7,local_8) + 8);
    do {
      iVar5 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 == 1) {
      FUN_0019a000();
      return;
    }
  }
  return;
}

