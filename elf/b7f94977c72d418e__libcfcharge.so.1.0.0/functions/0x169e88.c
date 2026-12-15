// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00169e88
// address: 0x169e88
// body: available
// range: 0x169e88-0x169f47 inclusive
// range: 0x169f70-0x169f7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00169e88(undefined8 param_1,mmi *param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  CFSharedState<int> *pCVar4;
  undefined8 uVar5;
  __shared_ptr a_Stack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::CFSharedState<int>>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
  if (bVar2) {
    pCVar4 = (CFSharedState<int> *)
             std::
             __shared_ptr_access<mmi::utils::CFSharedState<int>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<int>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_20);
                    /* try { // try from 00169ecc to 00169ecf has its CatchHandler @ 00169f48 */
    mmi::utils::CFSharedState<int>::setError(pCVar4,(undefined4)param_2._0_4_);
  }
  std::shared_ptr<mmi::utils::CFSharedState<int>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<int>> *)a_Stack_20);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00169f00 to 00169f03 has its CatchHandler @ 00169f5c */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  puVar1 = PTR_s_ChargeManager_001b7e28;
  uVar5 = mmi::mmi_strerror(param_2._0_4_);
  _mmi_vlog(6,puVar1,99,"getChargeState error %s",uVar5);
  return;
}

