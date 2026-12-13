// 功能：功能未能确认；记录 BtManagerClient 日志“getConnectedDevice”。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::getConnectedDevice
// address: 0x2784ac
// body: available
// range: 0x2784ac-0x2786ef inclusive
// range: 0x278794-0x2787a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::getConnectedDevice() const */

void mmi::bt::ClassicBtManagerClient::getConnectedDevice(void)

{
  bool bVar1;
  long in_x0;
  long *plVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  CFPromise<mmi::bt::BluetoothDevice> *pCVar5;
  type *ptVar6;
  code *pcVar7;
  BluetoothDevice aBStack_170 [72];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_128 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_118 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_108 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_f8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_e8 [32];
  undefined1 local_c8 [8];
  weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>> awStack_c0 [16];
  int local_b0;
  shared_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>> asStack_a8 [16];
  function<void(mmi::mmi_error_t)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>> asStack_60 [16];
  BluetoothDevice aBStack_50 [76];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>>();
                    /* try { // try from 002784f0 to 002784f3 has its CatchHandler @ 00278780 */
  _mmi_vlog(6,"BtManagerClient",399,"getConnectedDevice");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x28));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(in_x0 + 0x28));
    pcVar7 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_108);
                    /* try { // try from 0027854c to 0027854f has its CatchHandler @ 002786f0 */
    (*pcVar7)(a_Stack_128,plVar2,0x3e,asStack_108,1000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_108);
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025d8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_f8,a_Stack_128);
                    /* try { // try from 00278580 to 00278583 has its CatchHandler @ 00278700 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_f8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_f8);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_128);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_118);
    utils::CFPromise<mmi::bt::BluetoothDevice>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>,void>(awStack_c0,asStack_a8);
    local_b0 = local_4;
                    /* try { // try from 002785e0 to 002785e3 has its CatchHandler @ 00278720 */
    FUN_0027cf6c(afStack_e8,local_c8);
                    /* try { // try from 002785f0 to 002785f3 has its CatchHandler @ 00278710 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_e8);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_e8);
    FUN_002783d0(local_c8);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>>::~shared_ptr(asStack_a8);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_128);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_118);
    utils::CFPromise<mmi::bt::BluetoothDevice>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>,void>(awStack_78,asStack_60);
    local_68 = local_4;
                    /* try { // try from 00278650 to 00278653 has its CatchHandler @ 00278748 */
    FUN_0027cffc(afStack_98,awStack_78);
                    /* try { // try from 00278660 to 00278663 has its CatchHandler @ 00278738 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_98);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_98);
    FUN_0027848c(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>>::~shared_ptr(asStack_60);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_128);
  }
  else {
    BluetoothDevice::BluetoothDevice(aBStack_170);
    pCVar5 = (CFPromise<mmi::bt::BluetoothDevice> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_118);
    ptVar6 = std::move<mmi::bt::BluetoothDevice&>(aBStack_170);
    BluetoothDevice::BluetoothDevice(aBStack_50,(BluetoothDevice *)ptVar6);
                    /* try { // try from 002786bc to 002786bf has its CatchHandler @ 00278768 */
    utils::CFPromise<mmi::bt::BluetoothDevice>::setValue(pCVar5,aBStack_50);
    BluetoothDevice::~BluetoothDevice(aBStack_50);
    BluetoothDevice::~BluetoothDevice(aBStack_170);
  }
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_118);
                    /* try { // try from 002786dc to 002786df has its CatchHandler @ 00278780 */
  utils::CFPromise<mmi::bt::BluetoothDevice>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::bt::BluetoothDevice>> *)a_Stack_118);
  return;
}

