// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00167d58
// address: 0x167d58
// body: available
// range: 0x167d58-0x167e07 inclusive
// range: 0x167e30-0x167e3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167d58(undefined8 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  CFSharedState<mmi::time::TimeCalibrationStatus> *pCVar3;
  __shared_ptr a_Stack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  _mmi_vlog(3,PTR_s_TimeManager_001b0cb0,0xa2,"Failed to get calibration status: %d",param_2);
  std::weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
  if (bVar1) {
    pCVar3 = (CFSharedState<mmi::time::TimeCalibrationStatus> *)
             std::
             __shared_ptr_access<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_20);
                    /* try { // try from 00167dc4 to 00167dc7 has its CatchHandler @ 00167e08 */
    mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>::setError(pCVar3,param_2);
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>> *)a_Stack_20);
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00167df8 to 00167dfb has its CatchHandler @ 00167e1c */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

