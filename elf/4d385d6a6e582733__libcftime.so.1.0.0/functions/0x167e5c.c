// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、shared_ptr 的调用。
// rea decompile_all
// name: mmi::time::TimeManager::getCalibrationStatus
// address: 0x167e5c
// body: available
// range: 0x167e5c-0x16804b inclusive
// range: 0x1680e8-0x1680fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManager::getCalibrationStatus(unsigned int) const */

void mmi::time::TimeManager::getCalibrationStatus(uint param_1)

{
  bool bVar1;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<mmi::time::TimeCalibrationStatus> *pCVar5;
  undefined4 in_w1;
  code *pcVar6;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>> asStack_18 [20];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>>();
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)((ulong)param_1 + 0x18));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)((ulong)param_1 + 0x18));
    pcVar6 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_c8);
                    /* try { // try from 00167edc to 00167edf has its CatchHandler @ 0016804c */
    (*pcVar6)(a_Stack_e8,plVar2,2,asStack_c8,in_w1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_c8);
                    /* try { // try from 00167ef0 to 00167ef3 has its CatchHandler @ 001680c4 */
    mmi::utils::defaultFutureHolder();
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_b8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_a8,a_Stack_e8);
                    /* try { // try from 00167f18 to 00167f1b has its CatchHandler @ 0016805c */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_a8);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_b8);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_d8);
    utils::CFPromise<mmi::time::TimeCalibrationStatus>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,void>
              (awStack_78,asStack_60);
    local_68 = local_4;
                    /* try { // try from 00167f74 to 00167f77 has its CatchHandler @ 00168084 */
    FUN_001681ec(afStack_98,awStack_78);
                    /* try { // try from 00167f84 to 00167f87 has its CatchHandler @ 00168074 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_98);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_98);
    FUN_00167d38(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::~shared_ptr
              (asStack_60);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_d8);
    utils::CFPromise<mmi::time::TimeCalibrationStatus>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>,void>
              (awStack_30,asStack_18);
    local_20 = local_4;
                    /* try { // try from 00167fe4 to 00167fe7 has its CatchHandler @ 001680ac */
    FUN_0016827c(afStack_50,awStack_30);
                    /* try { // try from 00167ff4 to 00167ff7 has its CatchHandler @ 0016809c */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_00167e3c(awStack_30);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::time::TimeCalibrationStatus>>::~shared_ptr
              (asStack_18);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_e8);
  }
  else {
    pCVar5 = (CFPromise<mmi::time::TimeCalibrationStatus> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d8);
                    /* try { // try from 00168028 to 0016803b has its CatchHandler @ 001680d4 */
    utils::CFPromise<mmi::time::TimeCalibrationStatus>::setValue(pCVar5,0);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_d8);
  utils::CFPromise<mmi::time::TimeCalibrationStatus>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::time::TimeCalibrationStatus>> *)a_Stack_d8);
  return;
}

