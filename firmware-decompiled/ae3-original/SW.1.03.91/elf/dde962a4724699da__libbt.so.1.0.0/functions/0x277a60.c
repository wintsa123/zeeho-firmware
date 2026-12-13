// 功能：功能未能确认；记录 BtManagerClient 日志“connectDevice”。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::connectDevice
// address: 0x277a60
// body: available
// range: 0x277a60-0x277d53 inclusive
// range: 0x277de8-0x277dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::connectDevice(mmi::bt::BluetoothDevice const&) */

void mmi::bt::ClassicBtManagerClient::connectDevice(BluetoothDevice *param_1)

{
  bool bVar1;
  char cVar2;
  CFPromise<bool> *pCVar3;
  char *__src;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  void *__dest;
  long *plVar4;
  FutureHolder *pFVar5;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar6;
  string *in_x1;
  code *pcVar7;
  uchar auStack_1f8 [6];
  char acStack_1f2 [249];
  undefined1 local_f9;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f0 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d0 [16];
  ulong local_c0;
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
                    /* try { // try from 00277aac to 00277b83 has its CatchHandler @ 00277dd4 */
  _mmi_vlog(6,"BtManagerClient",0x138,"connectDevice");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0x28));
  if (bVar1) {
    memset(auStack_1f8,0,0x102);
    cVar2 = addressStringIsValid((ClassicBtManagerClient *)param_1,in_x1);
    if (cVar2 != '\x01') {
      pCVar3 = (CFPromise<bool> *)
               std::
               __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_d0);
      utils::CFPromise<bool>::setError(pCVar3,0xffffffea);
      pCVar3 = (CFPromise<bool> *)
               std::
               __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_d0);
      utils::CFPromise<bool>::setValue(pCVar3,false);
      std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
      operator->(a_Stack_d0);
      utils::CFPromise<bool>::getFuturePtr();
      goto LAB_00277d48;
    }
    parseAddressStringToArray((ClassicBtManagerClient *)param_1,in_x1,auStack_1f8);
    __src = (char *)std::__cxx11::string::c_str(in_x1 + 0x20);
    strncpy(acStack_1f2,__src,0xf9);
    local_f9 = 0;
    local_c0 = 0x102;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_c0);
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_e0);
    __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
    memcpy(__dest,auStack_1f8,0x102);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(param_1 + 0x28));
    pcVar7 = *(code **)(*plVar4 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_b8,a_Stack_e0);
                    /* try { // try from 00277bf0 to 00277bf3 has its CatchHandler @ 00277d54 */
    (*pcVar7)(a_Stack_f0,plVar4,0x3c,asStack_b8,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b8);
    pFVar5 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025d8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_a8,a_Stack_f0);
                    /* try { // try from 00277c24 to 00277c27 has its CatchHandler @ 00277d64 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar5,asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_a8);
    pCVar6 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f0);
    std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(a_Stack_d0);
    utils::CFPromise<bool>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
              (awStack_78,asStack_60);
    local_68 = local_4;
                    /* try { // try from 00277c78 to 00277c7b has its CatchHandler @ 00277d84 */
    FUN_0027cd2c(afStack_98,awStack_78);
                    /* try { // try from 00277c88 to 00277c8b has its CatchHandler @ 00277d74 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar6,afStack_98);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_98);
    FUN_00277988(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_60);
    pCVar6 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f0);
    std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(a_Stack_d0);
    utils::CFPromise<bool>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
              (awStack_30,asStack_18);
    local_20 = local_4;
                    /* try { // try from 00277ce8 to 00277ceb has its CatchHandler @ 00277dac */
    FUN_0027cdbc(afStack_50,awStack_30);
                    /* try { // try from 00277cf8 to 00277cfb has its CatchHandler @ 00277d9c */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar6,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_00277a40(awStack_30);
    std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_18);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_f0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_e0);
  }
  else {
    pCVar3 = (CFPromise<bool> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d0);
                    /* try { // try from 00277d34 to 00277d47 has its CatchHandler @ 00277dd4 */
    utils::CFPromise<bool>::setValue(pCVar3,false);
  }
  std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d0);
  utils::CFPromise<bool>::getFuturePtr();
LAB_00277d48:
  std::shared_ptr<mmi::utils::CFPromise<bool>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<bool>> *)a_Stack_d0);
  return;
}

