// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::begin 的调用。
// rea decompile_all
// name: mmi::log::LogManagerClient::excStartLogUpload
// address: 0x189f40
// body: available
// range: 0x189f40-0x18a1af inclusive
// range: 0x18a254-0x18a267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogManagerClient::excStartLogUpload(std::__cxx11::string const&) */

void mmi::log::LogManagerClient::excStartLogUpload(string *param_1)

{
  char cVar1;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  string *in_x1;
  code *pcVar5;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_108 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e8 [16];
  undefined8 local_d8;
  undefined8 local_d0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> asStack_18 [20];
  int local_4;
  
  _mmi_vlog(6,PTR_s_log_manager_client_001cd520,0x35,"excStartLogUpload called");
  std::make_shared<mmi::utils::CFPromise<mmi::mmi_error_t>>();
  local_118 = 0;
  uStack_110 = 0;
  cVar1 = std::__cxx11::string::empty(in_x1);
  if (cVar1 == '\0') {
    local_d8 = std::__cxx11::string::begin(in_x1);
    local_d0 = std::__cxx11::string::end(in_x1);
                    /* try { // try from 00189fec to 00189fef has its CatchHandler @ 0018a238 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
              ((__normal_iterator *)&local_d8,(__normal_iterator *)&local_d0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_118,
               asStack_e8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_e8);
  }
  else {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_f8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_118,
               asStack_f8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f8);
  }
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_1 + 0x18));
  pcVar5 = *(code **)(*plVar2 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_c8,(shared_ptr *)&local_118);
                    /* try { // try from 0018a04c to 0018a04f has its CatchHandler @ 0018a1b0 */
  (*pcVar5)(a_Stack_128,plVar2,2,asStack_c8,300000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_c8)
  ;
                    /* try { // try from 0018a060 to 0018a063 has its CatchHandler @ 0018a228 */
  mmi::utils::defaultFutureHolder();
  pFVar3 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_a8,a_Stack_128);
                    /* try { // try from 0018a088 to 0018a08b has its CatchHandler @ 0018a1c0 */
  local_4 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar3,asStack_a8)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_a8);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_b8);
  pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_128);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_108);
  utils::CFPromise<mmi::mmi_error_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>(awStack_78,asStack_60);
  local_68 = local_4;
                    /* try { // try from 0018a0e4 to 0018a0e7 has its CatchHandler @ 0018a1e8 */
  FUN_0018a834(afStack_98,awStack_78);
                    /* try { // try from 0018a0f4 to 0018a0f7 has its CatchHandler @ 0018a1d8 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar4,afStack_98);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_98);
  FUN_00189e20(awStack_78);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_60);
  pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_128);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_108);
  utils::CFPromise<mmi::mmi_error_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>(awStack_30,asStack_18);
  local_20 = local_4;
                    /* try { // try from 0018a154 to 0018a157 has its CatchHandler @ 0018a210 */
  FUN_0018a8c4(afStack_50,awStack_30);
                    /* try { // try from 0018a164 to 0018a167 has its CatchHandler @ 0018a200 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar4,afStack_50);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
  FUN_00189f20(awStack_30);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_18);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_108);
                    /* try { // try from 0018a18c to 0018a18f has its CatchHandler @ 0018a228 */
  utils::CFPromise<mmi::mmi_error_t>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_128);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_118);
  std::shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>> *)a_Stack_108);
  return;
}

