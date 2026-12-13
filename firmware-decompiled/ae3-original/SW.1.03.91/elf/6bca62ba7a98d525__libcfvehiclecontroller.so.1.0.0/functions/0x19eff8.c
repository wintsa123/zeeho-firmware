// 功能：功能未能确认；记录 VCManager 日志“getSeatInfo response”。
// rea decompile_all
// name: FUN_0019eff8
// address: 0x19eff8
// body: available
// range: 0x19eff8-0x19f343 inclusive
// range: 0x19f36c-0x19f387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19f340 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019f154) */
/* WARNING: Removing unreachable block (ram,0x0019f124) */
/* WARNING: Removing unreachable block (ram,0x0019f134) */

void FUN_0019eff8(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  undefined2 uVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  void *pvVar13;
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined2 local_10;
  undefined1 uStack_e;
  undefined5 uStack_d;
  long *local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar10 = *(int *)p_Var1;
    if (iVar10 != 0) {
      iVar12 = *(int *)p_Var1;
      bVar9 = false;
      if (iVar12 == iVar10) {
        cVar7 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar9) {
          *(int *)p_Var1 = iVar10 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
        bVar9 = cVar7 == '\0';
      }
      while (!bVar9) {
        if (iVar12 == 0) goto LAB_0019f0c8;
        iVar10 = *(int *)p_Var1;
        bVar9 = false;
        if (iVar10 == iVar12) {
          cVar7 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar9) {
            *(int *)p_Var1 = iVar12 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
          bVar9 = cVar7 == '\0';
        }
        iVar12 = iVar10;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        if ((ulong)(param_2[1] - *param_2) < 2) {
                    /* try { // try from 0019f21c to 0019f21f has its CatchHandler @ 0019f378 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::SeatInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::SeatInfo> *)__mutex,0xffffffa6);
        }
        else {
          uVar6 = *(undefined2 *)*param_2;
                    /* try { // try from 0019f088 to 0019f08b has its CatchHandler @ 0019f378 */
          _mmi_vlog(6,"VCManager",0x5c,"getSeatInfo response");
          iVar10 = pthread_mutex_lock(__mutex);
          if (iVar10 != 0) {
                    /* try { // try from 0019f374 to 0019f377 has its CatchHandler @ 0019f388 */
            uVar11 = std::__throw_system_error(iVar10);
                    /* catch() { ... } // from try @ 0019f088 with catch @ 0019f378
                       catch() { ... } // from try @ 0019f21c with catch @ 0019f378 */
LAB_0019f330:
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar11);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 99) == '\0') {
              *(undefined2 *)((long)__mutex + 0x61) = uVar6;
              *(undefined1 *)((long)__mutex + 99) = 1;
            }
            else {
              *(undefined2 *)((long)__mutex + 0x61) = uVar6;
            }
            pvVar4 = *(void **)&__mutex[3].__data;
            pvVar5 = *(void **)((long)__mutex + 0x80);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            __mutex[3].__align = 0;
            *(undefined8 *)((long)__mutex + 0x80) = 0;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 0019f1a4 to 0019f1ef has its CatchHandler @ 0019f2cc */
            mmi::utils::Condition::notify_all();
            if (pvVar4 != pvVar5) {
              pvVar13 = pvVar4;
              do {
                uStack_e = *(char *)((long)__mutex + 99) != '\0';
                if ((bool)uStack_e) {
                  local_10 = *(undefined2 *)((long)__mutex + 0x61);
                }
                if (*(long *)((long)pvVar13 + 0x10) == 0) {
                    /* try { // try from 0019f2c8 to 0019f2cb has its CatchHandler @ 0019f2cc */
                  uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0019f1a4 with catch @ 0019f2cc
                       catch() { ... } // from try @ 0019f2c8 with catch @ 0019f2cc */
                  for (pvVar13 = pvVar4; pvVar13 != pvVar5; pvVar13 = (void *)((long)pvVar13 + 0x20)
                      ) {
                    if (*(code **)((long)pvVar13 + 0x10) != (code *)0x0) {
                      (**(code **)((long)pvVar13 + 0x10))(pvVar13,pvVar13,3);
                    }
                  }
                  if (pvVar4 != (void *)0x0) {
                    operator_delete(pvVar4);
                  }
                  goto LAB_0019f330;
                }
                (**(code **)((long)pvVar13 + 0x18))(pvVar13,&local_10);
                pvVar13 = (void *)((long)pvVar13 + 0x20);
              } while (pvVar5 != pvVar13);
              pvVar13 = pvVar4;
              do {
                if (*(code **)((long)pvVar13 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar13 + 0x10))(pvVar13,pvVar13,3);
                }
                pvVar13 = (void *)((long)pvVar13 + 0x20);
              } while (pvVar5 != pvVar13);
            }
            if (pvVar4 != (void *)0x0) {
              operator_delete(pvVar4);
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
LAB_0019f0c8:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 0019f0d8 to 0019f0db has its CatchHandler @ 0019f344 */
  mmi::utils::FutureHolder::removeFuture
            ((FutureHolder *)CONCAT53(uStack_d,CONCAT12(uStack_e,local_10)),*(int *)(param_1 + 2));
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar8 = *plVar2;
      cVar7 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar9) {
        *(int *)plVar2 = (int)lVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)local_8 + 0xc);
      do {
        iVar10 = *piVar3;
        cVar7 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar9) {
          *piVar3 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return;
}

