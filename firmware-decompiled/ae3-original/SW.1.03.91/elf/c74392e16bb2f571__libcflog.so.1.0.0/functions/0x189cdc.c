// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00189cdc
// address: 0x189cdc
// body: available
// range: 0x189cdc-0x189deb inclusive
// range: 0x189e14-0x189e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00189cdc(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  CFSharedState<mmi::mmi_error_t> *this;
  type *ptVar6;
  undefined4 local_24;
  __shared_ptr a_Stack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  _mmi_vlog(6,PTR_s_log_manager_client_001cd520,0x41,"excStartLogUpload called onSuccess");
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
  if (bVar1) {
    local_24 = 0;
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(param_2);
    if ((cVar2 == '\x01') ||
       (uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2), uVar4 < 4))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2)
      ;
      local_24 = *puVar5;
    }
    this = (CFSharedState<mmi::mmi_error_t> *)
           std::
           __shared_ptr_access<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)a_Stack_20);
    ptVar6 = std::move<mmi::mmi_error_t&>((mmi_error_t *)&local_24);
                    /* try { // try from 00189da8 to 00189dab has its CatchHandler @ 00189dec */
    mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue(this,(mmi_error_t *)ptVar6);
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> *)a_Stack_20);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00189ddc to 00189ddf has its CatchHandler @ 00189e00 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

