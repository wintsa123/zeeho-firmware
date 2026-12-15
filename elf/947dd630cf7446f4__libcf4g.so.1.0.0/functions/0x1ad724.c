// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_001ad724
// address: 0x1ad724
// body: available
// range: 0x1ad724-0x1ad877 inclusive
// range: 0x1ad8b8-0x1ad8c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad724(undefined8 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  CFSharedState<mmi::four_g::BasicSimDateInfo> *pCVar3;
  type *ptVar4;
  string asStack_98 [32];
  BasicSimDateInfo aBStack_78 [80];
  __shared_ptr a_Stack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [20];
  int local_4;
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
  if (bVar1) {
    if (*(int *)(param_2 + 4) != 200) {
                    /* try { // try from 001ad798 to 001ad7ab has its CatchHandler @ 001ad890 */
      _mmi_vlog(3,PTR_DAT_002027d0,0x2bd,"getWeatherViaHttps: httpCode=%u",
                *(undefined4 *)(param_2 + 4));
      pCVar3 = (CFSharedState<mmi::four_g::BasicSimDateInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::setError(pCVar3,0xffffffea);
      bVar1 = false;
      goto LAB_001ad82c;
    }
    mmi::four_g::BasicSimDateInfo::BasicSimDateInfo(aBStack_78);
    std::__cxx11::string::string(asStack_98);
                    /* try { // try from 001ad7d0 to 001ad817 has its CatchHandler @ 001ad878 */
    local_4 = mmi::four_g::FourGManagerService::parseBasic((vector *)(param_2 + 8),aBStack_78);
    if (local_4 == 0) {
      pCVar3 = (CFSharedState<mmi::four_g::BasicSimDateInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      ptVar4 = std::move<mmi::four_g::BasicSimDateInfo&>(aBStack_78);
      mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::setValue
                (pCVar3,(BasicSimDateInfo *)ptVar4);
    }
    else {
      pCVar3 = (CFSharedState<mmi::four_g::BasicSimDateInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::setError(pCVar3,local_4);
    }
    std::__cxx11::string::~string(asStack_98);
    mmi::four_g::BasicSimDateInfo::~BasicSimDateInfo(aBStack_78);
  }
  bVar1 = true;
LAB_001ad82c:
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>> *)a_Stack_28);
  if (bVar1) {
    mmi::utils::defaultFutureHolder();
    iVar2 = std::
            __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_18);
                    /* try { // try from 001ad868 to 001ad86b has its CatchHandler @ 001ad8a4 */
    mmi::utils::FutureHolder::removeFuture(iVar2);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  }
  return;
}

