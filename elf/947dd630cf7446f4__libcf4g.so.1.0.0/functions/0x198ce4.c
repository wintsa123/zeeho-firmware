// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00198ce4
// address: 0x198ce4
// body: available
// range: 0x198ce4-0x198dc3 inclusive
// range: 0x198dec-0x198df7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00198ce4(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  FourGInfo *pFVar4;
  CFSharedState<mmi::four_g::FourGInfo> *pCVar5;
  type *ptVar6;
  FourGInfo local_28 [8];
  __shared_ptr a_Stack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
  if (bVar1) {
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (lVar3 == 0) {
      pCVar5 = (CFSharedState<mmi::four_g::FourGInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_20);
      mmi::utils::CFSharedState<mmi::four_g::FourGInfo>::setError(pCVar5,0xffffffa6);
    }
    else {
      mmi::four_g::FourGInfo::FourGInfo(local_28);
      pFVar4 = (FourGInfo *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      local_28[0] = *pFVar4;
      pCVar5 = (CFSharedState<mmi::four_g::FourGInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_20);
      ptVar6 = std::move<mmi::four_g::FourGInfo&>(local_28);
                    /* try { // try from 00198d6c to 00198d83 has its CatchHandler @ 00198dc4 */
      mmi::utils::CFSharedState<mmi::four_g::FourGInfo>::setValue(pCVar5,(FourGInfo *)ptVar6);
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::four_g::FourGInfo>> *)a_Stack_20);
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00198db4 to 00198db7 has its CatchHandler @ 00198dd8 */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

