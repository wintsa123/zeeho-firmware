// 功能：功能未能确认；记录 BtManagerClient 日志“getPairedDevices”。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::getPairedDevices
// address: 0x27706c
// body: available
// range: 0x27706c-0x2772d3 inclusive
// range: 0x277380-0x277393 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::getPairedDevices() const */

void mmi::bt::ClassicBtManagerClient::getPairedDevices(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>> *pCVar5;
  type *ptVar6;
  code *pcVar7;
  vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> avStack_110 [24];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_c8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_b8 [32];
  undefined1 local_98 [8];
  weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  awStack_90 [16];
  int local_80;
  shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  asStack_78 [16];
  function<void(mmi::mmi_error_t)> afStack_68 [32];
  weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  awStack_48 [16];
  int local_38;
  shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  asStack_30 [16];
  vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> avStack_20 [28];
  int local_4;
  
  std::
  make_shared<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
            ();
                    /* try { // try from 002770b0 to 002770b3 has its CatchHandler @ 0027736c */
  _mmi_vlog(6,"BtManagerClient",0xd3,"getPairedDevices");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar7 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_d8);
                    /* try { // try from 0027710c to 0027710f has its CatchHandler @ 002772d4 */
    (*pcVar7)(a_Stack_f8,plVar2,0x39,asStack_d8,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d8);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025d8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_c8,a_Stack_f8);
                    /* try { // try from 00277140 to 00277143 has its CatchHandler @ 002772e4 */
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
    __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e8);
    utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
    ::getSharedState();
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
    ::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,void>
              (awStack_90,asStack_78);
    local_80 = local_4;
                    /* try { // try from 002771a0 to 002771a3 has its CatchHandler @ 00277304 */
    FUN_0027caec(afStack_b8,local_98);
                    /* try { // try from 002771b0 to 002771b3 has its CatchHandler @ 002772f4 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_b8);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_b8);
    FUN_00276f6c(local_98);
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
    ::~shared_ptr(asStack_78);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f8);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_e8);
    utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
    ::getSharedState();
    std::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
    ::
    weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,void>
              (awStack_48,asStack_30);
    local_38 = local_4;
                    /* try { // try from 00277210 to 00277213 has its CatchHandler @ 0027732c */
    FUN_0027cb7c(afStack_68,awStack_48);
                    /* try { // try from 00277220 to 00277223 has its CatchHandler @ 0027731c */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_68);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_68);
    FUN_0027704c(awStack_48);
    std::
    shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
    ::~shared_ptr(asStack_30);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_f8);
  }
  else {
    std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::vector
              (avStack_110);
    pCVar5 = (CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
              *)std::
                __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_e8);
    ptVar6 = std::
             move<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>&>
                       ((vector *)avStack_110);
    std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::vector
              (avStack_20,(vector *)ptVar6);
                    /* try { // try from 0027727c to 0027727f has its CatchHandler @ 0027734c */
    utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
    ::setValue(pCVar5,avStack_20);
    std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::~vector
              (avStack_20);
                    /* try { // try from 002772a8 to 002772ab has its CatchHandler @ 0027735c */
    _mmi_vlog(3,"BtManagerClient",0x101,"RPC client is not available.");
    std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::~vector
              (avStack_110);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_e8);
                    /* try { // try from 002772c0 to 002772c3 has its CatchHandler @ 0027736c */
  utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>::
  getFuturePtr();
  std::
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  ::~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
                 *)a_Stack_e8);
  return;
}

