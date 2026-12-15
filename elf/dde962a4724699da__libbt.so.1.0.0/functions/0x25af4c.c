// 功能：功能未能确认；记录 BtPhoneClient 日志“rejectCall”。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::rejectCall
// address: 0x25af4c
// body: available
// range: 0x25af4c-0x25b16f inclusive
// range: 0x25b1fc-0x25b20f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::rejectCall() */

void mmi::bt::ClassicBtPhoneManagerClient::rejectCall(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<bool> *this;
  code *pcVar5;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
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
                    /* try { // try from 0025af90 to 0025af93 has its CatchHandler @ 0025b1e8 */
  _mmi_vlog(6,"BtPhoneClient",0xa0,"rejectCall");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar5 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_b8);
                    /* try { // try from 0025afec to 0025afef has its CatchHandler @ 0025b170 */
    (*pcVar5)(a_Stack_d8,plVar2,0x2e,asStack_b8,5000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b8);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025c0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_a8,a_Stack_d8);
                    /* try { // try from 0025b020 to 0025b023 has its CatchHandler @ 0025b180 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_a8);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d8);
    std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(a_Stack_c8);
    utils::CFPromise<bool>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
              (awStack_78,asStack_60);
    local_68 = local_4;
                    /* try { // try from 0025b074 to 0025b077 has its CatchHandler @ 0025b1a0 */
    FUN_0025d980(afStack_98,awStack_78);
                    /* try { // try from 0025b084 to 0025b087 has its CatchHandler @ 0025b190 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_98);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_98);
    FUN_0025ae50(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_60);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d8);
    std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(a_Stack_c8);
    utils::CFPromise<bool>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
              (awStack_30,asStack_18);
    local_20 = local_4;
                    /* try { // try from 0025b0e4 to 0025b0e7 has its CatchHandler @ 0025b1c8 */
    FUN_0025da10(afStack_50,awStack_30);
                    /* try { // try from 0025b0f4 to 0025b0f7 has its CatchHandler @ 0025b1b8 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_0025af2c(awStack_30);
    std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_18);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_d8);
  }
  else {
    this = (CFPromise<bool> *)
           std::
           __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_c8);
                    /* try { // try from 0025b128 to 0025b15f has its CatchHandler @ 0025b1e8 */
    utils::CFPromise<bool>::setValue(this,false);
    _mmi_vlog(3,"BtPhoneClient",0xbf,"RPC client is not available.");
  }
  std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_c8);
  utils::CFPromise<bool>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<bool>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<bool>> *)a_Stack_c8);
  return;
}

