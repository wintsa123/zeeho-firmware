// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: mmi::settings::SettingsManagerClient::getAmbientLightLux
// address: 0x199aa0
// body: available
// range: 0x199aa0-0x199c67 inclusive
// range: 0x199cfc-0x199d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerClient::getAmbientLightLux(unsigned int) */

void mmi::settings::SettingsManagerClient::getAmbientLightLux(uint param_1)

{
  long *plVar1;
  FutureHolder *pFVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  undefined4 in_w1;
  code *pcVar4;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<unsigned_int>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<unsigned_int>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<unsigned_int>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<unsigned_int>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<unsigned_int>> asStack_18 [20];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<unsigned_int>>();
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)((ulong)param_1 + 0x18));
  pcVar4 = *(code **)(*plVar1 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_c8);
                    /* try { // try from 00199b0c to 00199b0f has its CatchHandler @ 00199c68 */
  (*pcVar4)(a_Stack_e8,plVar1,0xd,asStack_c8,in_w1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_c8)
  ;
                    /* try { // try from 00199b20 to 00199b23 has its CatchHandler @ 00199ce0 */
  mmi::utils::defaultFutureHolder();
  pFVar2 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_a8,a_Stack_e8);
                    /* try { // try from 00199b48 to 00199b4b has its CatchHandler @ 00199c78 */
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
           ::operator->(a_Stack_e8);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<unsigned_int>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d8);
  utils::CFPromise<unsigned_int>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<unsigned_int>>::
  weak_ptr<mmi::utils::CFSharedState<unsigned_int>,void>(awStack_78,asStack_60);
  local_68 = local_4;
                    /* try { // try from 00199ba4 to 00199ba7 has its CatchHandler @ 00199ca0 */
  FUN_0019ded4(afStack_98,awStack_78);
                    /* try { // try from 00199bb4 to 00199bb7 has its CatchHandler @ 00199c90 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar3,afStack_98);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_98);
  FUN_001999a4(awStack_78);
  std::shared_ptr<mmi::utils::CFSharedState<unsigned_int>>::~shared_ptr(asStack_60);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_e8);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<unsigned_int>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d8);
  utils::CFPromise<unsigned_int>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<unsigned_int>>::
  weak_ptr<mmi::utils::CFSharedState<unsigned_int>,void>(awStack_30,asStack_18);
  local_20 = local_4;
                    /* try { // try from 00199c14 to 00199c17 has its CatchHandler @ 00199cc8 */
  FUN_0019df64(afStack_50,awStack_30);
                    /* try { // try from 00199c24 to 00199c27 has its CatchHandler @ 00199cb8 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar3,afStack_50);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
  FUN_00199a80(awStack_30);
  std::shared_ptr<mmi::utils::CFSharedState<unsigned_int>>::~shared_ptr(asStack_18);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<unsigned_int>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d8);
                    /* try { // try from 00199c4c to 00199c4f has its CatchHandler @ 00199ce0 */
  utils::CFPromise<unsigned_int>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_e8);
  std::shared_ptr<mmi::utils::CFPromise<unsigned_int>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<unsigned_int>> *)a_Stack_d8);
  return;
}

