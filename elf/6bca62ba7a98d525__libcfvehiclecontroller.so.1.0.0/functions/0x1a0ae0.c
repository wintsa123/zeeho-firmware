// 功能：功能未能确认；记录 VCManager 日志“getAccDisplayInfo response”。
// rea decompile_all
// name: FUN_001a0ae0
// address: 0x1a0ae0
// body: available
// range: 0x1a0ae0-0x1a0e4f inclusive
// range: 0x1a0e80-0x1a0e93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0e4c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a0da8) */
/* WARNING: Removing unreachable block (ram,0x001a0db0) */
/* WARNING: Removing unreachable block (ram,0x001a0cf4) */
/* WARNING: Removing unreachable block (ram,0x001a0d04) */

void FUN_001a0ae0(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  void *pvVar14;
  pthread_mutex_t *__mutex;
  void *pvVar15;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  void *pvVar16;
  undefined2 local_10;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  long *local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar11 = *(int *)p_Var1;
    if (iVar11 != 0) {
      iVar13 = *(int *)p_Var1;
      bVar10 = false;
      if (iVar13 == iVar11) {
        cVar8 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar10) {
          *(int *)p_Var1 = iVar11 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
        bVar10 = cVar8 == '\0';
      }
      while (!bVar10) {
        if (iVar13 == 0) goto LAB_001a0c98;
        iVar11 = *(int *)p_Var1;
        bVar10 = false;
        if (iVar11 == iVar13) {
          cVar8 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar10) {
            *(int *)p_Var1 = iVar13 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
          bVar10 = cVar8 == '\0';
        }
        iVar13 = iVar11;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        puVar4 = (undefined1 *)*param_2;
        if ((ulong)(param_2[1] - (long)puVar4) < 3) {
                    /* try { // try from 001a0d34 to 001a0d37 has its CatchHandler @ 001a0e78 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::AccDisplayInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::AccDisplayInfo> *)__mutex,0xffffffa6);
        }
        else {
          uVar5 = *puVar4;
          uVar6 = puVar4[1];
          uVar7 = puVar4[2];
                    /* try { // try from 001a0b80 to 001a0b83 has its CatchHandler @ 001a0e78 */
          _mmi_vlog(6,"VCManager",0x110,"getAccDisplayInfo response");
          iVar11 = pthread_mutex_lock(__mutex);
          if (iVar11 != 0) {
                    /* try { // try from 001a0e80 to 001a0e83 has its CatchHandler @ 001a0e84 */
            uVar12 = std::__throw_system_error(iVar11);
                    /* catch() { ... } // from try @ 001a0e80 with catch @ 001a0e84 */
            pvVar15 = (void *)0x0;
            pvVar16 = (void *)0x0;
LAB_001a0de4:
            for (pvVar14 = pvVar16; pvVar14 != pvVar15; pvVar14 = (void *)((long)pvVar14 + 0x20)) {
              if (*(code **)((long)pvVar14 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar14 + 0x10))(pvVar14,pvVar14,3);
              }
            }
            if (pvVar16 != (void *)0x0) {
              operator_delete(pvVar16);
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar12);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 100) == '\0') {
              *(undefined1 *)((long)__mutex + 0x61) = uVar5;
              *(undefined1 *)((long)__mutex + 0x62) = uVar6;
              *(undefined1 *)((long)__mutex + 99) = uVar7;
              *(undefined1 *)((long)__mutex + 100) = 1;
            }
            else {
              *(undefined1 *)((long)__mutex + 0x61) = uVar5;
              *(undefined1 *)((long)__mutex + 0x62) = uVar6;
              *(undefined1 *)((long)__mutex + 99) = uVar7;
            }
            pvVar16 = *(void **)((long)__mutex + 0x80);
            pvVar15 = *(void **)((long)__mutex + 0x88);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0x80) = 0;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            *(undefined8 *)((long)__mutex + 0x90) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001a0be0 to 001a0c2f has its CatchHandler @ 001a0de0 */
            mmi::utils::Condition::notify_all();
            if (pvVar16 != pvVar15) {
              pvVar14 = pvVar16;
              do {
                uStack_d = *(char *)((long)__mutex + 100) != '\0';
                if ((bool)uStack_d) {
                  local_10 = *(undefined2 *)((long)__mutex + 0x61);
                  uStack_e = *(undefined1 *)((long)__mutex + 99);
                }
                if (*(long *)((long)pvVar14 + 0x10) == 0) {
                    /* try { // try from 001a0ddc to 001a0ddf has its CatchHandler @ 001a0de0 */
                  uVar12 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a0be0 with catch @ 001a0de0
                       catch() { ... } // from try @ 001a0ddc with catch @ 001a0de0 */
                  goto LAB_001a0de4;
                }
                (**(code **)((long)pvVar14 + 0x18))(pvVar14,&local_10);
                pvVar14 = (void *)((long)pvVar14 + 0x20);
              } while (pvVar15 != pvVar14);
              pvVar14 = pvVar16;
              do {
                if (*(code **)((long)pvVar14 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar14 + 0x10))(pvVar14,pvVar14,3);
                }
                pvVar14 = (void *)((long)pvVar14 + 0x20);
              } while (pvVar15 != pvVar14);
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
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
  }
LAB_001a0c98:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001a0ca8 to 001a0cab has its CatchHandler @ 001a0e50 */
  mmi::utils::FutureHolder::removeFuture
            ((FutureHolder *)CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,local_10))),
             *(int *)(param_1 + 2));
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar9 = *plVar2;
      cVar8 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar10) {
        *(int *)plVar2 = (int)lVar9 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)local_8 + 0xc);
      do {
        iVar11 = *piVar3;
        cVar8 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar10) {
          *piVar3 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return;
}

