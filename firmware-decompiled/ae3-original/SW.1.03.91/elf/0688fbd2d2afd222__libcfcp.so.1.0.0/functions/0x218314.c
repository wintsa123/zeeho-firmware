// 功能：CpManager：读取 Property。
// rea decompile_all
// name: mmi::cp::CpManager::getProperty
// address: 0x218314
// body: available
// range: 0x218314-0x218547 inclusive
// range: 0x2185ec-0x2185ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::getProperty(cfcp_adv_channel_t, unsigned int, unsigned int) */

undefined8
mmi::cp::CpManager::getProperty
          (undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  long *plVar1;
  FutureHolder *pFVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  code *pcVar4;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_108 [16];
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f8 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  ulong local_d8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c0 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_b0 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_a0 [32];
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  awStack_80 [16];
  int local_70;
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_68 [16];
  function<void(mmi::mmi_error_t)> afStack_58 [32];
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  awStack_38 [16];
  int local_28;
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_20 [20];
  int local_c;
  undefined4 *local_8;
  
  local_d8 = 0x14;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_d8);
  this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
         std::
         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(a_Stack_e8);
  local_8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
  *local_8 = param_3;
  local_8[1] = param_4;
  local_8[2] = param_5;
  local_8[3] = 0;
  local_8[4] = 0;
                    /* try { // try from 0021839c to 0021839f has its CatchHandler @ 002185d8 */
  std::make_shared<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ();
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_2 + 0x18));
  pcVar4 = *(code **)(*plVar1 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_d0,a_Stack_e8);
                    /* try { // try from 002183e4 to 002183e7 has its CatchHandler @ 00218548 */
  (*pcVar4)(a_Stack_108,plVar1,9,asStack_d0,param_5);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_d0)
  ;
                    /* try { // try from 002183f8 to 002183fb has its CatchHandler @ 002185c0 */
  mmi::utils::defaultFutureHolder();
  pFVar2 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_c0);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_b0,a_Stack_108);
                    /* try { // try from 00218420 to 00218423 has its CatchHandler @ 00218558 */
  local_c = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar2,asStack_b0)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_b0);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_c0);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_108);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_f8);
  utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  ::
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (awStack_80,asStack_68);
  local_70 = local_c;
                    /* try { // try from 0021847c to 0021847f has its CatchHandler @ 00218580 */
  FUN_00219520(afStack_a0,awStack_80);
                    /* try { // try from 0021848c to 0021848f has its CatchHandler @ 00218570 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar3,afStack_a0);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_a0);
  FUN_00218218(awStack_80);
  std::
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_68);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_108);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_f8);
  utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  ::
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (awStack_38,asStack_20);
  local_28 = local_c;
                    /* try { // try from 002184ec to 002184ef has its CatchHandler @ 002185a8 */
  FUN_002195b0(afStack_58,awStack_38);
                    /* try { // try from 002184fc to 002184ff has its CatchHandler @ 00218598 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar3,afStack_58);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_58);
  FUN_002182f4(awStack_38);
  std::
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_20);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_f8);
                    /* try { // try from 00218524 to 00218527 has its CatchHandler @ 002185c0 */
  utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_108);
  std::shared_ptr<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_f8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_e8);
  return param_1;
}

