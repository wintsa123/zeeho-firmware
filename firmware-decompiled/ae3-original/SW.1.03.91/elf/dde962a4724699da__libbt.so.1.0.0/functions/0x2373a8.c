// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、shared_ptr 的调用。
// rea decompile_all
// name: mmi::bt::ClassicBtMusicManagerClient::getPlayMode
// address: 0x2373a8
// body: available
// range: 0x2373a8-0x237583 inclusive
// range: 0x237610-0x237623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtMusicManagerClient::getPlayMode() */

void mmi::bt::ClassicBtMusicManagerClient::getPlayMode(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<mmi::bt::PlayMode> *pCVar5;
  code *pcVar6;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::PlayMode>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>> asStack_18 [20];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::bt::PlayMode>>();
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar6 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_b8);
                    /* try { // try from 00237424 to 00237427 has its CatchHandler @ 00237584 */
    (*pcVar6)(a_Stack_d8,plVar2,0x21,asStack_b8,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b8);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_00302528);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_a8,a_Stack_d8);
                    /* try { // try from 00237458 to 0023745b has its CatchHandler @ 00237594 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_a8);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::PlayMode>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_c8);
    utils::CFPromise<mmi::bt::PlayMode>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>,void>(awStack_78,asStack_60);
    local_68 = local_4;
                    /* try { // try from 002374ac to 002374af has its CatchHandler @ 002375b4 */
    FUN_00239764(afStack_98,awStack_78);
                    /* try { // try from 002374bc to 002374bf has its CatchHandler @ 002375a4 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_98);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_98);
    FUN_002372d0(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>>::~shared_ptr(asStack_60);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::PlayMode>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_c8);
    utils::CFPromise<mmi::bt::PlayMode>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>,void>(awStack_30,asStack_18);
    local_20 = local_4;
                    /* try { // try from 0023751c to 0023751f has its CatchHandler @ 002375dc */
    FUN_002397f4(afStack_50,awStack_30);
                    /* try { // try from 0023752c to 0023752f has its CatchHandler @ 002375cc */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_00237388(awStack_30);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::PlayMode>>::~shared_ptr(asStack_18);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_d8);
  }
  else {
    pCVar5 = (CFPromise<mmi::bt::PlayMode> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::PlayMode>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_c8);
                    /* try { // try from 00237560 to 00237573 has its CatchHandler @ 002375fc */
    utils::CFPromise<mmi::bt::PlayMode>::setValue(pCVar5,0);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::PlayMode>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_c8);
  utils::CFPromise<mmi::bt::PlayMode>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::bt::PlayMode>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::bt::PlayMode>> *)a_Stack_c8);
  return;
}

