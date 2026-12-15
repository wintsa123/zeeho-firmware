// 功能：功能未能确认；记录 BtManagerClient 日志“getDeviceName”。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::getDeviceName[abi:cxx11]
// address: 0x2792b8
// body: available
// range: 0x2792b8-0x2794ef inclusive
// range: 0x27959c-0x2795af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::getDeviceName[abi:cxx11]() */

void mmi::bt::ClassicBtManagerClient::getDeviceName_abi_cxx11_(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<std::__cxx11::string> *pCVar5;
  code *pcVar6;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_c8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_b8 [32];
  weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>> awStack_98 [16];
  int local_88;
  shared_ptr<mmi::utils::CFSharedState<std::__cxx11::string>> asStack_80 [16];
  function<void(mmi::mmi_error_t)> afStack_70 [32];
  weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>> awStack_50 [16];
  int local_40;
  shared_ptr<mmi::utils::CFSharedState<std::__cxx11::string>> asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<std::__cxx11::string>>();
                    /* try { // try from 002792fc to 002792ff has its CatchHandler @ 00279588 */
  _mmi_vlog(6,"BtManagerClient",0x1fe,"getDeviceName");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar6 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_d8);
                    /* try { // try from 00279358 to 0027935b has its CatchHandler @ 002794f0 */
    (*pcVar6)(a_Stack_f8,plVar2,0x40,asStack_d8,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d8);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025d8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_c8,a_Stack_f8);
                    /* try { // try from 0027938c to 0027938f has its CatchHandler @ 00279500 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_c8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_c8);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e8);
    utils::CFPromise<std::__cxx11::string>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>>::
    weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>,void>(awStack_98,asStack_80);
    local_88 = local_4;
                    /* try { // try from 002793e0 to 002793e3 has its CatchHandler @ 00279520 */
    FUN_0027d2cc(afStack_b8,awStack_98);
                    /* try { // try from 002793f0 to 002793f3 has its CatchHandler @ 00279510 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_b8);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_b8);
    FUN_002791e0(awStack_98);
    std::shared_ptr<mmi::utils::CFSharedState<std::__cxx11::string>>::~shared_ptr(asStack_80);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e8);
    utils::CFPromise<std::__cxx11::string>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>>::
    weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>,void>(awStack_50,asStack_38);
    local_40 = local_4;
                    /* try { // try from 00279450 to 00279453 has its CatchHandler @ 00279548 */
    FUN_0027d35c(afStack_70,awStack_50);
                    /* try { // try from 00279460 to 00279463 has its CatchHandler @ 00279538 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_70);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_70);
    FUN_00279298(awStack_50);
    std::shared_ptr<mmi::utils::CFSharedState<std::__cxx11::string>>::~shared_ptr(asStack_38);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_f8);
  }
  else {
    pCVar5 = (CFPromise<std::__cxx11::string> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e8);
    std::allocator<char>::allocator();
                    /* try { // try from 002794ac to 002794af has its CatchHandler @ 00279578 */
    std::__cxx11::string::string(asStack_28,"",aaStack_8);
                    /* try { // try from 002794bc to 002794bf has its CatchHandler @ 00279568 */
    utils::CFPromise<std::__cxx11::string>::setValue(pCVar5,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e8);
                    /* try { // try from 002794dc to 002794df has its CatchHandler @ 00279588 */
  utils::CFPromise<std::__cxx11::string>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<std::__cxx11::string>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<std::__cxx11::string>> *)a_Stack_e8);
  return;
}

