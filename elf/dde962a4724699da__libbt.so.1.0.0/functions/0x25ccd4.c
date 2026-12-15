// 功能：功能未能确认；记录 BtPhoneClient 日志“getCallRecord”。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::getCallRecord
// address: 0x25ccd4
// body: available
// range: 0x25ccd4-0x25cf4b inclusive
// range: 0x25cff8-0x25d00b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::getCallRecord() */

void mmi::bt::ClassicBtPhoneManagerClient::getCallRecord(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>> *pCVar5;
  type *ptVar6;
  code *pcVar7;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_128 [16];
  vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> avStack_118 [24];
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_100 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_e0 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_d0 [32];
  undefined1 local_b0 [8];
  weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  awStack_a8 [16];
  int local_98;
  vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> avStack_90 [24];
  shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  asStack_78 [16];
  function<void(mmi::mmi_error_t)> afStack_68 [32];
  weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  awStack_48 [16];
  int local_38;
  shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  asStack_30 [16];
  vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> avStack_20 [28];
  int local_4;
  
  std::
  make_shared<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
            ();
  std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector(avStack_118);
                    /* try { // try from 0025cd20 to 0025cd23 has its CatchHandler @ 0025cfdc */
  _mmi_vlog(6,"BtPhoneClient",0x198,"getCallRecord");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar7 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_f0);
                    /* try { // try from 0025cd7c to 0025cd7f has its CatchHandler @ 0025cf4c */
    (*pcVar7)(a_Stack_128,plVar2,0x36,asStack_f0,5000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f0);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025c0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_e0,a_Stack_128);
                    /* try { // try from 0025cdb0 to 0025cdb3 has its CatchHandler @ 0025cf5c */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_e0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_e0);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_128);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_100);
    utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::
    getSharedState();
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
    ::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,void>
              (awStack_a8,asStack_78);
    local_98 = local_4;
                    /* try { // try from 0025ce14 to 0025ce17 has its CatchHandler @ 0025cf8c */
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector
              (avStack_90,(vector *)avStack_118);
                    /* try { // try from 0025ce20 to 0025ce23 has its CatchHandler @ 0025cf7c */
    FUN_0025df20(afStack_d0,local_b0);
                    /* try { // try from 0025ce30 to 0025ce33 has its CatchHandler @ 0025cf6c */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_d0);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_d0);
    FUN_0025cbc8(local_b0);
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
    ::~shared_ptr(asStack_78);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_128);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_100);
    utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::
    getSharedState();
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
    ::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,void>
              (awStack_48,asStack_30);
    local_38 = local_4;
                    /* try { // try from 0025ce90 to 0025ce93 has its CatchHandler @ 0025cfac */
    FUN_0025dfb0(afStack_68,awStack_48);
                    /* try { // try from 0025cea0 to 0025cea3 has its CatchHandler @ 0025cf9c */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_68);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_68);
    FUN_0025ccb4(awStack_48);
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
    ::~shared_ptr(asStack_30);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_128);
  }
  else {
    pCVar5 = (CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_100);
    ptVar6 = std::move<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>&>
                       ((vector *)avStack_118);
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector
              (avStack_20,(vector *)ptVar6);
                    /* try { // try from 0025cef4 to 0025cef7 has its CatchHandler @ 0025cfcc */
    utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::setValue
              (pCVar5,avStack_20);
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::~vector(avStack_20);
                    /* try { // try from 0025cf20 to 0025cf33 has its CatchHandler @ 0025cfdc */
    _mmi_vlog(3,"BtPhoneClient",0x1c6,"RPC client is not available.");
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_100);
  utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::
  getFuturePtr();
  std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::~vector(avStack_118);
  std::
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  ::~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
                 *)a_Stack_100);
  return;
}

