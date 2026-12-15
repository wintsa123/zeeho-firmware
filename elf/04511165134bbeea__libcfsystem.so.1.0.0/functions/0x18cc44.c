// 功能：SystemManager：设置 SystemPersistSettings。
// rea decompile_all
// name: mmi::system::SystemManager::setSystemPersistSettings
// address: 0x18cc44
// body: available
// range: 0x18cc44-0x18cefb inclusive
// range: 0x18cfa0-0x18cfb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::setSystemPersistSettings(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void mmi::system::SystemManager::setSystemPersistSettings(string *param_1,string *param_2)

{
  byte *pbVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong *puVar3;
  void *pvVar4;
  long *plVar5;
  FutureHolder *pFVar6;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar7;
  string *in_x2;
  code *pcVar8;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_120 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_110 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_100 [16];
  ulong local_f0 [3];
  ulong local_d8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c0 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_b0 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_a0 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> awStack_80 [16];
  int local_70;
  shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> asStack_68 [16];
  function<void(mmi::mmi_error_t)> afStack_58 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> awStack_38 [16];
  int local_28;
  shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>> asStack_20 [20];
  int local_c;
  byte *local_8;
  
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_100);
                    /* try { // try from 0018cc7c to 0018cd53 has its CatchHandler @ 0018cf8c */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar2,0x301);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_100);
  local_8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  local_f0[0] = std::__cxx11::string::length(param_2);
  local_f0[1] = 0xff;
  puVar3 = std::min<unsigned_long>(local_f0,local_f0 + 1);
  *local_8 = (byte)*puVar3;
  pbVar1 = local_8 + 1;
  pvVar4 = (void *)std::__cxx11::string::c_str(param_2);
  memcpy(pbVar1,pvVar4,(ulong)*local_8);
  local_f0[2] = std::__cxx11::string::length(in_x2);
  local_d8 = 0x200;
  puVar3 = std::min<unsigned_long>(local_f0 + 2,&local_d8);
  local_8[0x100] = (byte)*puVar3;
  pbVar1 = local_8 + 0x101;
  pvVar4 = (void *)std::__cxx11::string::c_str(in_x2);
  memcpy(pbVar1,pvVar4,(ulong)local_8[0x100]);
  std::make_shared<mmi::utils::CFPromise<mmi::mmi_error_t>>();
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(param_1 + 0x150));
  pcVar8 = *(code **)(*plVar5 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_d0,a_Stack_100);
                    /* try { // try from 0018cd98 to 0018cd9b has its CatchHandler @ 0018cefc */
  (*pcVar8)(a_Stack_120,plVar5,4,asStack_d0,1000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_d0)
  ;
                    /* try { // try from 0018cdac to 0018cdaf has its CatchHandler @ 0018cf74 */
  mmi::utils::defaultFutureHolder();
  pFVar6 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_c0);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_b0,a_Stack_120);
                    /* try { // try from 0018cdd4 to 0018cdd7 has its CatchHandler @ 0018cf0c */
  local_c = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar6,asStack_b0)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_b0);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_c0);
  pCVar7 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_120);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_110);
  utils::CFPromise<mmi::mmi_error_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>(awStack_80,asStack_68);
  local_70 = local_c;
                    /* try { // try from 0018ce30 to 0018ce33 has its CatchHandler @ 0018cf34 */
  FUN_0018d858(afStack_a0,awStack_80);
                    /* try { // try from 0018ce40 to 0018ce43 has its CatchHandler @ 0018cf24 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar7,afStack_a0);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_a0);
  FUN_0018cb48(awStack_80);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_68);
  pCVar7 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_120);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_110);
  utils::CFPromise<mmi::mmi_error_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>(awStack_38,asStack_20);
  local_28 = local_c;
                    /* try { // try from 0018cea0 to 0018cea3 has its CatchHandler @ 0018cf5c */
  FUN_0018d8e8(afStack_58,awStack_38);
                    /* try { // try from 0018ceb0 to 0018ceb3 has its CatchHandler @ 0018cf4c */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar7,afStack_58);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_58);
  FUN_0018cc24(awStack_38);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>>::~shared_ptr(asStack_20);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_110);
                    /* try { // try from 0018ced8 to 0018cedb has its CatchHandler @ 0018cf74 */
  utils::CFPromise<mmi::mmi_error_t>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_120);
  std::shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::mmi_error_t>> *)a_Stack_110);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_100);
  return;
}

