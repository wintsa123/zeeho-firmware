// 功能：SettingsManagerClient：设置 InstrumentUnit。
// rea decompile_all
// name: mmi::settings::SettingsManagerClient::setInstrumentUnit
// address: 0x1995d4
// body: available
// range: 0x1995d4-0x1997df inclusive
// range: 0x199884-0x199897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerClient::setInstrumentUnit(mmi::settings::InstrumentUnitSetting,
   unsigned int) */

undefined8
mmi::settings::SettingsManagerClient::setInstrumentUnit
          (undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  undefined8 *puVar1;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  code *pcVar5;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_108 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f8 [16];
  undefined8 local_e8;
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  ulong local_d0;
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
  
  std::make_shared<mmi::utils::CFPromise<mmi::mmi_error_t>>();
  local_d0 = 8;
  local_e8 = param_3;
                    /* try { // try from 0019961c to 0019961f has its CatchHandler @ 00199870 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_d0);
  this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
         std::
         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(a_Stack_f8);
  puVar1 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
  *puVar1 = local_e8;
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_2 + 0x18));
  pcVar5 = *(code **)(*plVar2 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_c8,a_Stack_f8);
                    /* try { // try from 0019967c to 0019967f has its CatchHandler @ 001997e0 */
  (*pcVar5)(a_Stack_108,plVar2,0x16,asStack_c8,param_4);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_c8)
  ;
                    /* try { // try from 00199690 to 00199693 has its CatchHandler @ 00199858 */
  mmi::utils::defaultFutureHolder();
  pFVar3 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_a8,a_Stack_108);
                    /* try { // try from 001996b8 to 001996bb has its CatchHandler @ 001997f0 */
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
           ::operator->(a_Stack_108);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e0);
  utils::CFPromise<mmi::mmi_error_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>(awStack_78,asStack_60);
  local_68 = local_4;
                    /* try { // try from 00199714 to 00199717 has its CatchHandler @ 00199818 */
  FUN_0019ddb4(afStack_98,awStack_78);
                    /* try { // try from 00199724 to 00199727 has its CatchHandler @ 00199808 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar4,afStack_98);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_98);
  FUN_001994d8(awStack_78);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_60);
  pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_108);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e0);
  utils::CFPromise<mmi::mmi_error_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>(awStack_30,asStack_18);
  local_20 = local_4;
                    /* try { // try from 00199784 to 00199787 has its CatchHandler @ 00199840 */
  FUN_0019de44(afStack_50,awStack_30);
                    /* try { // try from 00199794 to 00199797 has its CatchHandler @ 00199830 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar4,afStack_50);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
  FUN_001995b4(awStack_30);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_18);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e0);
                    /* try { // try from 001997bc to 001997bf has its CatchHandler @ 00199858 */
  utils::CFPromise<mmi::mmi_error_t>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_108);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_f8);
  std::shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>> *)a_Stack_e0);
  return param_1;
}

