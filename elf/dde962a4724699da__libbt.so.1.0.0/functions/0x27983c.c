// 功能：功能未能确认；记录 BtManagerClient 日志“start getMacAddress”。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::getMacAddress
// address: 0x27983c
// body: available
// range: 0x27983c-0x279a57 inclusive
// range: 0x279af4-0x279b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::getMacAddress() */

void mmi::bt::ClassicBtManagerClient::getMacAddress(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar5;
  code *pcVar6;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f0 [16];
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_c0 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_b0 [32];
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  awStack_90 [16];
  int local_80;
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_78 [16];
  function<void(mmi::mmi_error_t)> afStack_68 [32];
  weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  awStack_48 [16];
  int local_38;
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_30 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_20 [28];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ();
                    /* try { // try from 00279880 to 00279883 has its CatchHandler @ 00279ae0 */
  _mmi_vlog(6,"BtManagerClient",0x223,"start getMacAddress");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar6 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_d0);
                    /* try { // try from 002798dc to 002798df has its CatchHandler @ 00279a58 */
    (*pcVar6)(a_Stack_f0,plVar2,0x41,asStack_d0,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d0);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025d8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_c0,a_Stack_f0);
                    /* try { // try from 00279910 to 00279913 has its CatchHandler @ 00279a68 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_c0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_c0);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f0);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e0);
    utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getSharedState();
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
    weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
              (awStack_90,asStack_78);
    local_80 = local_4;
                    /* try { // try from 00279964 to 00279967 has its CatchHandler @ 00279a88 */
    FUN_0027d3ec(afStack_b0,awStack_90);
                    /* try { // try from 00279974 to 00279977 has its CatchHandler @ 00279a78 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_b0);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_b0);
    FUN_00279764(awStack_90);
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_78);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f0);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e0);
    utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getSharedState();
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
    weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
              (awStack_48,asStack_30);
    local_38 = local_4;
                    /* try { // try from 002799d4 to 002799d7 has its CatchHandler @ 00279ab0 */
    FUN_0027d47c(afStack_68,awStack_48);
                    /* try { // try from 002799e4 to 002799e7 has its CatchHandler @ 00279aa0 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_68);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_68);
    FUN_0027981c(awStack_48);
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_30);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_f0);
  }
  else {
    pCVar5 = (CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_20);
                    /* try { // try from 00279a2c to 00279a2f has its CatchHandler @ 00279ad0 */
    utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setValue
              (pCVar5,avStack_20);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_20);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e0);
                    /* try { // try from 00279a44 to 00279a47 has its CatchHandler @ 00279ae0 */
  utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_e0);
  return;
}

