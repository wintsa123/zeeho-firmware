// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00167b40
// address: 0x167b40
// body: available
// range: 0x167b40-0x167d03 inclusive
// range: 0x167d2c-0x167d37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167b40(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  CFSharedState<mmi::time::TimeCalibrationStatus> *pCVar7;
  type *ptVar8;
  undefined4 local_24;
  __shared_ptr a_Stack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  _mmi_vlog(6,PTR_s_TimeManager_001b0cb0,0x8f,"onRpcNotify - RPC_CMD_REQUEST_CALIBRATION_STATUS");
  std::weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
  puVar1 = PTR_s_TimeManager_001b0cb0;
  if (bVar2) {
    uVar4 = std::
            __shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2>
            ::get((__shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2>
                   *)a_Stack_20);
                    /* try { // try from 00167bd0 to 00167cc3 has its CatchHandler @ 00167d04 */
    _mmi_vlog(6,puVar1,0x91,"onRpcNotify - promise=%p",uVar4);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    puVar1 = PTR_s_TimeManager_001b0cb0;
    if (uVar5 < 4) {
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
      _mmi_vlog(3,puVar1,0x98,"Invalid calibration status data size: %zu",uVar4);
      pCVar7 = (CFSharedState<mmi::time::TimeCalibrationStatus> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_20);
      mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>::setError(pCVar7,0xffffffa6);
    }
    else {
      puVar6 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2)
      ;
      local_24 = *puVar6;
      _mmi_vlog(6,PTR_s_TimeManager_001b0cb0,0x95,"getCalibrationStatus - Status: %d",local_24);
      pCVar7 = (CFSharedState<mmi::time::TimeCalibrationStatus> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_20);
      ptVar8 = std::move<mmi::time::TimeCalibrationStatus&>((TimeCalibrationStatus *)&local_24);
      mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>::setValue
                (pCVar7,(TimeCalibrationStatus *)ptVar8);
    }
  }
  else {
    _mmi_vlog(4,PTR_s_TimeManager_001b0cb0,0x9c,"onRpcNotify - promise is expired");
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>> *)a_Stack_20);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00167cf4 to 00167cf7 has its CatchHandler @ 00167d18 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

