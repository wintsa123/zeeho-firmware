// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00278260
// address: 0x278260
// body: available
// range: 0x278260-0x27839f inclusive
// range: 0x2783c4-0x2783cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00278260(undefined8 *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  void *__src;
  CFSharedState<mmi::bt::BluetoothDevice> *pCVar4;
  type *ptVar5;
  BluetoothDevice aBStack_180 [32];
  string asStack_160 [40];
  undefined1 auStack_138 [6];
  char acStack_132 [258];
  __shared_ptr a_Stack_30 [16];
  string asStack_20 [32];
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_30);
  if (bVar1) {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar3 < 0x102) {
      pCVar4 = (CFSharedState<mmi::bt::BluetoothDevice> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_30);
                    /* try { // try from 0027836c to 0027836f has its CatchHandler @ 002783b0 */
      mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>::setError(pCVar4,0xffffffa6);
    }
    else {
      memset(auStack_138,0,0x102);
      __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      memcpy(auStack_138,__src,0x102);
      mmi::bt::BluetoothDevice::BluetoothDevice(aBStack_180);
                    /* try { // try from 00278308 to 00278353 has its CatchHandler @ 002783a0 */
      mmi::bt::ClassicBtManagerClient::convertAddressArrayToString_abi_cxx11_((uchar *)*param_1);
      std::__cxx11::string::operator=((string *)aBStack_180,asStack_20);
      std::__cxx11::string::~string(asStack_20);
      std::__cxx11::string::operator=(asStack_160,acStack_132);
      pCVar4 = (CFSharedState<mmi::bt::BluetoothDevice> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_30);
      ptVar5 = std::move<mmi::bt::BluetoothDevice&>(aBStack_180);
      mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>::setValue
                (pCVar4,(BluetoothDevice *)ptVar5);
      mmi::bt::BluetoothDevice::~BluetoothDevice(aBStack_180);
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::bt::BluetoothDevice>> *)a_Stack_30);
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_003025d8);
  mmi::utils::FutureHolder::removeFuture(iVar2);
  return;
}

