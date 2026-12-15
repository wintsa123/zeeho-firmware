// 功能：SystemManager：设置 CloudEnv。
// rea decompile_all
// name: mmi::system::SystemManager::setCloudEnv
// address: 0x18bb14
// body: available
// range: 0x18bb14-0x18bdaf inclusive
// range: 0x18be5c-0x18be6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::setCloudEnv(mmi::system::SystemCloudEnvEnum) */

undefined8 mmi::system::SystemManager::setCloudEnv(undefined8 param_1,long param_2,int param_3)

{
  CFPromise<mmi::mmi_error_t> *pCVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  int *piVar2;
  long *plVar3;
  FutureHolder *pFVar4;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar5;
  code *pcVar6;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_108 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f8 [20];
  int local_e4;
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
  if ((param_3 < 0) || (2 < param_3)) {
                    /* try { // try from 0018bb7c to 0018bbc3 has its CatchHandler @ 0018be48 */
    _mmi_vlog(3,PTR_s_SystemManager_001f5f18,0x194,"Invalid cloud env %d",param_3);
    pCVar1 = (CFPromise<mmi::mmi_error_t> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e0);
    utils::CFPromise<mmi::mmi_error_t>::setError(pCVar1,0xffffffea);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e0);
    utils::CFPromise<mmi::mmi_error_t>::getFuturePtr();
  }
  else {
    local_d0 = 4;
    local_e4 = param_3;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_d0);
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_f8);
    piVar2 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
    *piVar2 = local_e4;
                    /* try { // try from 0018bc04 to 0018bc07 has its CatchHandler @ 0018be38 */
    _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x19d,"Set cloud env to %d",param_3);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(param_2 + 0x150));
    pcVar6 = *(code **)(*plVar3 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_c8,a_Stack_f8);
                    /* try { // try from 0018bc4c to 0018bc4f has its CatchHandler @ 0018bdb0 */
    (*pcVar6)(a_Stack_108,plVar3,5,asStack_c8,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_c8);
                    /* try { // try from 0018bc60 to 0018bc63 has its CatchHandler @ 0018be28 */
    mmi::utils::defaultFutureHolder();
    pFVar4 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_b8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_a8,a_Stack_108);
                    /* try { // try from 0018bc88 to 0018bc8b has its CatchHandler @ 0018bdc0 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar4,asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_a8);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_b8);
    pCVar5 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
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
                    /* try { // try from 0018bce4 to 0018bce7 has its CatchHandler @ 0018bde8 */
    FUN_0018d618(afStack_98,awStack_78);
                    /* try { // try from 0018bcf4 to 0018bcf7 has its CatchHandler @ 0018bdd8 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar5,afStack_98);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_98);
    FUN_0018b9f0(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_60);
    pCVar5 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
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
                    /* try { // try from 0018bd54 to 0018bd57 has its CatchHandler @ 0018be10 */
    FUN_0018d6a8(afStack_50,awStack_30);
                    /* try { // try from 0018bd64 to 0018bd67 has its CatchHandler @ 0018be00 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar5,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_0018baf4(awStack_30);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_18);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e0);
                    /* try { // try from 0018bd8c to 0018bd8f has its CatchHandler @ 0018be28 */
    utils::CFPromise<mmi::mmi_error_t>::getFuturePtr();
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_108);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_f8);
  }
  std::shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>> *)a_Stack_e0);
  return param_1;
}

