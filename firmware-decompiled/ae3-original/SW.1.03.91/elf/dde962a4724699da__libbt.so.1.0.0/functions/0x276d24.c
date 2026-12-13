// 功能：功能未能确认；记录 BtManagerClient 日志“get pairedDevices error”。
// rea decompile_all
// name: FUN_00276d24
// address: 0x276d24
// body: available
// range: 0x276d24-0x276f33 inclusive
// range: 0x276f60-0x276f6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00276d24(undefined8 *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  long lVar5;
  CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
  *pCVar6;
  type *ptVar7;
  BluetoothDevice aBStack_1a0 [32];
  string asStack_180 [40];
  undefined1 auStack_158 [6];
  char acStack_152 [254];
  uint local_54;
  vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>> avStack_50 [24];
  __shared_ptr a_Stack_38 [16];
  string asStack_28 [32];
  uint local_8;
  int local_4;
  
  std::
  weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  ::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_38);
  if (bVar1) {
    std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::vector
              (avStack_50);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar3 < 4) {
      pCVar6 = (CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
                *)std::
                  __shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)a_Stack_38);
      mmi::utils::
      CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
      ::setError(pCVar6,0xffffffa6);
      _mmi_vlog(3,"BtManagerClient",0xf0,"get pairedDevices error");
    }
    else {
      puVar4 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      local_54 = *puVar4;
      if (local_54 != 0) {
        local_8 = local_54 / 0x102;
                    /* try { // try from 00276de0 to 00276de3 has its CatchHandler @ 00276f44 */
        _mmi_vlog(6,"BtManagerClient",0xe3,"get pairedDevices count: %d",local_8);
        for (local_4 = 0; local_4 < (int)local_8; local_4 = local_4 + 1) {
          mmi::bt::BluetoothDevice::BluetoothDevice(aBStack_1a0);
          lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
          memcpy(auStack_158,(void *)(lVar5 + (long)local_4 * 0x102 + 4),0x102);
                    /* try { // try from 00276e54 to 00276e8b has its CatchHandler @ 00276f34 */
          mmi::bt::ClassicBtManagerClient::convertAddressArrayToString_abi_cxx11_((uchar *)*param_1)
          ;
          std::__cxx11::string::operator=((string *)aBStack_1a0,asStack_28);
          std::__cxx11::string::~string(asStack_28);
          std::__cxx11::string::operator=(asStack_180,acStack_152);
          std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::push_back
                    (avStack_50,aBStack_1a0);
          mmi::bt::BluetoothDevice::~BluetoothDevice(aBStack_1a0);
        }
      }
      pCVar6 = (CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
                *)std::
                  __shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)a_Stack_38);
      ptVar7 = std::
               move<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>&>
                         ((vector *)avStack_50);
                    /* try { // try from 00276ec0 to 00276efb has its CatchHandler @ 00276f44 */
      mmi::utils::
      CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>
      ::setValue(pCVar6,(vector *)ptVar7);
    }
    std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::~vector
              (avStack_50);
  }
  std::
  shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
  ::~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
                 *)a_Stack_38);
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_003025d8);
  mmi::utils::FutureHolder::removeFuture(iVar2);
  return;
}

