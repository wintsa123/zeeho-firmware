// 功能：功能未能确认；记录 VCManager 日志“getAccStsInfo response”。
// rea decompile_all
// name: FUN_001a10e0
// address: 0x1a10e0
// body: available
// range: 0x1a10e0-0x1a13a7 inclusive
// range: 0x1a13e4-0x1a13ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a13a4 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a12f8) */
/* WARNING: Removing unreachable block (ram,0x001a1300) */

void FUN_001a10e0(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  pthread_mutex_t *__mutex;
  undefined8 uVar7;
  void *pvVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  void *pvVar9;
  FutureHolder *local_10;
  undefined1 local_8;
  undefined7 uStack_7;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar4 = *(int *)p_Var1;
    if (iVar4 != 0) {
      iVar5 = *(int *)p_Var1;
      bVar3 = false;
      if (iVar5 == iVar4) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar3) {
          *(int *)p_Var1 = iVar4 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
        bVar3 = cVar2 == '\0';
      }
      while (!bVar3) {
        if (iVar5 == 0) goto LAB_001a1288;
        iVar4 = *(int *)p_Var1;
        bVar3 = false;
        if (iVar4 == iVar5) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar3) {
            *(int *)p_Var1 = iVar5 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar3 = cVar2 == '\0';
        }
        iVar5 = iVar4;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        if ((ulong)(param_2[1] - *param_2) < 8) {
                    /* try { // try from 001a12cc to 001a12cf has its CatchHandler @ 001a13d4 */
          mmi::utils::CFSharedState<mmi::vehicle_controller::AccStsInfo>::setError
                    ((CFSharedState<mmi::vehicle_controller::AccStsInfo> *)__mutex,0xffffffa6);
        }
        else {
          uVar7 = *(undefined8 *)*param_2;
                    /* try { // try from 001a1170 to 001a1173 has its CatchHandler @ 001a13d4 */
          _mmi_vlog(6,"VCManager",0x134,"getAccStsInfo response");
          iVar4 = pthread_mutex_lock(__mutex);
          if (iVar4 != 0) {
                    /* try { // try from 001a13ec to 001a13ef has its CatchHandler @ 001a13f0 */
            uVar7 = std::__throw_system_error(iVar4);
                    /* catch() { ... } // from try @ 001a13ec with catch @ 001a13f0 */
            pvVar8 = (void *)0x0;
            pvVar9 = (void *)0x0;
LAB_001a1338:
            for (pvVar6 = pvVar9; pvVar6 != pvVar8; pvVar6 = (void *)((long)pvVar6 + 0x20)) {
              if (*(code **)((long)pvVar6 + 0x10) != (code *)0x0) {
                (**(code **)((long)pvVar6 + 0x10))(pvVar6,pvVar6,3);
              }
            }
            if (pvVar9 != (void *)0x0) {
              operator_delete(pvVar9);
            }
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar7);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 0x6a) == '\0') {
              *(undefined8 *)((long)__mutex + 0x62) = uVar7;
              *(undefined1 *)((long)__mutex + 0x6a) = 1;
            }
            else {
              *(undefined8 *)((long)__mutex + 0x62) = uVar7;
            }
            pvVar9 = *(void **)((long)__mutex + 0x80);
            pvVar8 = *(void **)((long)__mutex + 0x88);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0x80) = 0;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            *(undefined8 *)((long)__mutex + 0x90) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001a11d0 to 001a121b has its CatchHandler @ 001a1330 */
            mmi::utils::Condition::notify_all();
            if (pvVar9 != pvVar8) {
              pvVar6 = pvVar9;
              do {
                local_8 = *(char *)((long)__mutex + 0x6a) != '\0';
                if ((bool)local_8) {
                  local_10 = *(FutureHolder **)((long)__mutex + 0x62);
                }
                if (*(long *)((long)pvVar6 + 0x10) == 0) {
                    /* try { // try from 001a132c to 001a132f has its CatchHandler @ 001a1330 */
                  uVar7 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a11d0 with catch @ 001a1330
                       catch() { ... } // from try @ 001a132c with catch @ 001a1330 */
                  goto LAB_001a1338;
                }
                (**(code **)((long)pvVar6 + 0x18))(pvVar6,&local_10);
                pvVar6 = (void *)((long)pvVar6 + 0x20);
              } while (pvVar8 != pvVar6);
              pvVar6 = pvVar9;
              do {
                if (*(code **)((long)pvVar6 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar6 + 0x10))(pvVar6,pvVar6,3);
                }
                pvVar6 = (void *)((long)pvVar6 + 0x20);
              } while (pvVar8 != pvVar6);
            }
            if (pvVar9 != (void *)0x0) {
              operator_delete(pvVar9);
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
LAB_001a1288:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001a1298 to 001a129b has its CatchHandler @ 001a13a8 */
  mmi::utils::FutureHolder::removeFuture(local_10,*(int *)(param_1 + 2));
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_7,local_8));
  }
  return;
}

