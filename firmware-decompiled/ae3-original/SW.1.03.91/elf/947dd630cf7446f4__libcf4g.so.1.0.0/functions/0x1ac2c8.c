// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_001ac2c8
// address: 0x1ac2c8
// body: available
// range: 0x1ac2c8-0x1ac41b inclusive
// range: 0x1ac45c-0x1ac467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac2c8(undefined8 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  CFSharedState<mmi::four_g::MaintainInfo> *pCVar3;
  type *ptVar4;
  string asStack_98 [32];
  MaintainInfo aMStack_78 [80];
  __shared_ptr a_Stack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [20];
  int local_4;
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
  if (bVar1) {
    if (*(int *)(param_2 + 4) != 200) {
                    /* try { // try from 001ac33c to 001ac34f has its CatchHandler @ 001ac434 */
      _mmi_vlog(3,PTR_DAT_002027d0,0x21b,"getMaintainHttps: httpCode=%u",
                *(undefined4 *)(param_2 + 4));
      pCVar3 = (CFSharedState<mmi::four_g::MaintainInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>::setError(pCVar3,0xffffffea);
      bVar1 = false;
      goto LAB_001ac3d0;
    }
    mmi::four_g::MaintainInfo::MaintainInfo(aMStack_78);
    std::__cxx11::string::string(asStack_98);
                    /* try { // try from 001ac374 to 001ac3bb has its CatchHandler @ 001ac41c */
    local_4 = mmi::four_g::FourGManagerService::parseMaintain((vector *)(param_2 + 8),aMStack_78);
    if (local_4 == 0) {
      pCVar3 = (CFSharedState<mmi::four_g::MaintainInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      ptVar4 = std::move<mmi::four_g::MaintainInfo&>(aMStack_78);
      mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>::setValue(pCVar3,(MaintainInfo *)ptVar4);
    }
    else {
      pCVar3 = (CFSharedState<mmi::four_g::MaintainInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>::setError(pCVar3,local_4);
    }
    std::__cxx11::string::~string(asStack_98);
    mmi::four_g::MaintainInfo::~MaintainInfo(aMStack_78);
  }
  bVar1 = true;
LAB_001ac3d0:
  std::shared_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::four_g::MaintainInfo>> *)a_Stack_28);
  if (bVar1) {
    mmi::utils::defaultFutureHolder();
    iVar2 = std::
            __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_18);
                    /* try { // try from 001ac40c to 001ac40f has its CatchHandler @ 001ac448 */
    mmi::utils::FutureHolder::removeFuture(iVar2);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  }
  return;
}

