// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0025c404
// address: 0x25c404
// body: available
// range: 0x25c404-0x25c49f inclusive
// range: 0x25c4b4-0x25c4bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c404(undefined8 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  CFSharedState<mmi::bt::CallState> *pCVar3;
  __shared_ptr a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::CallState>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_10);
  if (bVar1) {
    pCVar3 = (CFSharedState<mmi::bt::CallState> *)
             std::
             __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::CallState>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::CallState>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_10);
                    /* try { // try from 0025c448 to 0025c46f has its CatchHandler @ 0025c4a0 */
    mmi::utils::CFSharedState<mmi::bt::CallState>::setError(pCVar3,param_2);
    _mmi_vlog(3,"BtPhoneClient",0x171,"getCallState error(RPC)");
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::CallState>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::bt::CallState>> *)a_Stack_10);
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_003025c0);
  mmi::utils::FutureHolder::removeFuture(iVar2);
  return;
}

