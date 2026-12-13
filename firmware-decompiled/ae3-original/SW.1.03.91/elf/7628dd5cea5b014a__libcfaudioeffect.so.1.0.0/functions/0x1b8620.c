// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_001b8620
// address: 0x1b8620
// body: available
// range: 0x1b8620-0x1b873b inclusive
// range: 0x1b8764-0x1b876f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b8620(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  CFSharedState<bool> *pCVar6;
  __shared_ptr a_Stack_28 [23];
  bool local_11;
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::CFSharedState<bool>>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
  if (bVar2) {
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (lVar4 == 0) {
      pCVar6 = (CFSharedState<bool> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      mmi::utils::CFSharedState<bool>::setError(pCVar6,0xffffffa6);
    }
    else {
      pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      cVar1 = *pcVar5;
      pCVar6 = (CFSharedState<bool> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      local_11 = cVar1 != '\0';
                    /* try { // try from 001b86b4 to 001b86fb has its CatchHandler @ 001b873c */
      mmi::utils::CFSharedState<bool>::setValue(pCVar6,&local_11);
      _mmi_vlog(6,PTR_s_AudioEffectManager_0023ec20,0x73,"Audio effect enable: %d",cVar1);
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<bool>> *)a_Stack_28);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 001b872c to 001b872f has its CatchHandler @ 001b8750 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

