// 功能：功能未能确认；记录 VCManager 日志“getAccStsInfo error, rpcClient request error”。
// rea decompile_all
// name: FUN_001a1400
// address: 0x1a1400
// body: available
// range: 0x1a1400-0x1a14cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a1400(undefined8 *param_1,undefined4 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  FutureHolder *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  param_1 = (undefined8 *)*param_1;
  uVar2 = *param_2;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar3 = *(int *)p_Var1;
    if (iVar3 != 0) {
      iVar6 = *(int *)p_Var1;
      bVar5 = false;
      if (iVar6 == iVar3) {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = iVar3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar4 == '\0';
      }
      while (!bVar5) {
        if (iVar6 == 0) goto LAB_001a1460;
        iVar3 = *(int *)p_Var1;
        bVar5 = false;
        if (iVar3 == iVar6) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar5) {
            *(int *)p_Var1 = iVar6 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar4 == '\0';
        }
        iVar6 = iVar3;
      }
      if ((*(int *)p_Var1 != 0) &&
         ((CFSharedState<mmi::vehicle_controller::AccStsInfo> *)*param_1 !=
          (CFSharedState<mmi::vehicle_controller::AccStsInfo> *)0x0)) {
                    /* try { // try from 001a1454 to 001a1457 has its CatchHandler @ 001a14e8 */
        mmi::utils::CFSharedState<mmi::vehicle_controller::AccStsInfo>::setError
                  ((CFSharedState<mmi::vehicle_controller::AccStsInfo> *)*param_1,uVar2);
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
  }
LAB_001a1460:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001a1470 to 001a1473 has its CatchHandler @ 001a14cc */
  mmi::utils::FutureHolder::removeFuture(local_10,*(int *)(param_1 + 2));
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  _mmi_vlog(6,"VCManager",0x142,"getAccStsInfo error, rpcClient request error");
  return;
}

