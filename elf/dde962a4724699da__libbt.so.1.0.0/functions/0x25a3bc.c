// 功能：析构 ClassicBtPhoneManagerClient 对象。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::~ClassicBtPhoneManagerClient
// address: 0x25a3bc
// body: available
// range: 0x25a3bc-0x25a4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::~ClassicBtPhoneManagerClient() */

void __thiscall
mmi::bt::ClassicBtPhoneManagerClient::~ClassicBtPhoneManagerClient
          (ClassicBtPhoneManagerClient *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_10 [16];
  
  *(undefined ***)this = &PTR_registerObserver_002f6e30;
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x28));
  if (bVar1) {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x38));
    if (bVar1) {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x28));
      pcVar3 = *(code **)(*plVar2 + 0x28);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::
      shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener,void>(asStack_10,this + 0x38);
      (*pcVar3)(plVar2,asStack_10,this + 0x48);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_10);
      std::__shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener,(__gnu_cxx::_Lock_policy)2>
      ::reset((__shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener,(__gnu_cxx::_Lock_policy)2>
               *)(this + 0x38));
    }
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x28));
    (**(code **)(*plVar2 + 8))(plVar2);
    _mmi_vlog(6,"BtPhoneClient",0x49,"Stop RPC client for ClassicBtPhoneManagerClient events");
  }
  std::
  vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
  ::~vector((vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
             *)(this + 0x60));
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x48));
  std::shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener> *)(this + 0x38));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x28));
  std::__cxx11::string::~string((string *)(this + 8));
  return;
}

