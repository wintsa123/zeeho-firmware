// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: mmi::audio::AudioEffectManager::isAudioEffectEnabledAsync
// address: 0x1b88a4
// body: available
// range: 0x1b88a4-0x1b8a7b inclusive
// range: 0x1b8b20-0x1b8b33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectManager::isAudioEffectEnabledAsync() */

void mmi::audio::AudioEffectManager::isAudioEffectEnabledAsync(void)

{
  long in_x0;
  long *plVar1;
  FutureHolder *pFVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  code *pcVar4;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<bool>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<bool>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<bool>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<bool>> asStack_18 [20];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<bool>>();
                    /* try { // try from 001b88d0 to 001b88d3 has its CatchHandler @ 001b8b0c */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(in_x0 + 8));
  pcVar4 = *(code **)(*plVar1 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_c8,asStack_e8);
                    /* try { // try from 001b8918 to 001b891b has its CatchHandler @ 001b8a7c */
  (*pcVar4)(a_Stack_f8,plVar1,4,asStack_c8,2000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_c8)
  ;
                    /* try { // try from 001b892c to 001b892f has its CatchHandler @ 001b8af4 */
  mmi::utils::defaultFutureHolder();
  pFVar2 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_a8,a_Stack_f8);
                    /* try { // try from 001b8954 to 001b8957 has its CatchHandler @ 001b8a8c */
  local_4 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar2,asStack_a8)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_a8);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_b8);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_f8);
  std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d8);
  utils::CFPromise<bool>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
            (awStack_78,asStack_60);
  local_68 = local_4;
                    /* try { // try from 001b89b0 to 001b89b3 has its CatchHandler @ 001b8ab4 */
  FUN_001b8f24(afStack_98,awStack_78);
                    /* try { // try from 001b89c0 to 001b89c3 has its CatchHandler @ 001b8aa4 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar3,afStack_98);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_98);
  FUN_001b8770(awStack_78);
  std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_60);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_f8);
  std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d8);
  utils::CFPromise<bool>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
            (awStack_30,asStack_18);
  local_20 = local_4;
                    /* try { // try from 001b8a20 to 001b8a23 has its CatchHandler @ 001b8adc */
  FUN_001b8fb4(afStack_50,awStack_30);
                    /* try { // try from 001b8a30 to 001b8a33 has its CatchHandler @ 001b8acc */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar3,afStack_50);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
  FUN_001b8884(awStack_30);
  std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_18);
  std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d8);
                    /* try { // try from 001b8a58 to 001b8a5b has its CatchHandler @ 001b8af4 */
  utils::CFPromise<bool>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_f8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_e8)
  ;
  std::shared_ptr<mmi::utils::CFPromise<bool>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<bool>> *)a_Stack_d8);
  return;
}

