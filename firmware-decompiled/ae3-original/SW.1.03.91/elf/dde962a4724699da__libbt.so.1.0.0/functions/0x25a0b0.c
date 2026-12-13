// 功能：构造 ClassicBtPhoneManagerClient 对象。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::ClassicBtPhoneManagerClient
// address: 0x25a0b0
// body: available
// range: 0x25a0b0-0x25a343 inclusive
// range: 0x25a3ac-0x25a3bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::ClassicBtPhoneManagerClient() */

void __thiscall
mmi::bt::ClassicBtPhoneManagerClient::ClassicBtPhoneManagerClient(ClassicBtPhoneManagerClient *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ostream *poVar4;
  long *plVar5;
  code *pcVar6;
  allocator<unsigned_int> aaStack_48 [8];
  shared_ptr<mmi::utils::ICFRpcClient> asStack_40 [16];
  shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener> asStack_30 [16];
  ClassicBtPhoneManagerClient *local_20;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_18 [20];
  int local_4;
  
  IClassicBtPhoneManager::IClassicBtPhoneManager((IClassicBtPhoneManager *)this);
  *(undefined ***)this = &PTR_registerObserver_002f6e30;
  std::__cxx11::string::string((string *)(this + 8));
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x28));
  std::shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener> *)(this + 0x38));
  std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0025a134 to 0025a137 has its CatchHandler @ 0025a344 */
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
            (this + 0x48,&DAT_0029a700,2,aaStack_48);
  std::allocator<unsigned_int>::~allocator(aaStack_48);
  std::
  vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
  ::vector((vector<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtPhoneObserver>>>
            *)(this + 0x60));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x78));
                    /* try { // try from 0025a15c to 0025a26b has its CatchHandler @ 0025a364 */
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x5);
  std::__cxx11::string::operator=((string *)(this + 8),pcVar2);
  mmi::utils::getDefaultRpcClient((string *)(this + 8),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x28),asStack_40);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_40);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x28));
  if (bVar1) {
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x28));
    local_4 = (**(code **)*puVar3)(puVar3);
    if (local_4 == 0) {
      local_20 = this;
      std::
      make_shared<mmi::bt::ClassicBtPhoneManagerRpcClientListener,mmi::bt::ClassicBtPhoneManagerClient*>
                (&local_20);
      std::shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener>::operator=
                ((shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener> *)(this + 0x38),
                 asStack_30);
      std::shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener>::~shared_ptr(asStack_30);
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x28));
      pcVar6 = *(code **)(*plVar5 + 0x20);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::
      shared_ptr<mmi::bt::ClassicBtPhoneManagerRpcClientListener,void>(asStack_18,this + 0x38);
                    /* try { // try from 0025a2c8 to 0025a2cb has its CatchHandler @ 0025a354 */
      local_4 = (*pcVar6)(plVar5,asStack_18,this + 0x48);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_18);
      if (local_4 != 0) {
                    /* try { // try from 0025a310 to 0025a33f has its CatchHandler @ 0025a364 */
        _mmi_vlog(3,"BtPhoneClient",0x3b,"MMI_LOG_ERROR",
                  "Failed to register RPC listener for ClassicBtPhoneManagerClient events");
        poVar4 = std::operator<<((ostream *)&std::cerr,
                                 "Failed to register RPC listener for ClassicBtPhoneManagerClient events"
                                );
        std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      }
    }
    else {
      _mmi_vlog(3,"BtPhoneClient",0x32,"MMI_LOG_ERROR",
                "Failed to start RPC client for ClassicBtPhoneManagerClient events");
      poVar4 = std::operator<<((ostream *)&std::cerr,
                               "Failed to start RPC client for ClassicBtPhoneManagerClient events");
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      std::__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2> *)(this + 0x28))
      ;
    }
  }
  return;
}

