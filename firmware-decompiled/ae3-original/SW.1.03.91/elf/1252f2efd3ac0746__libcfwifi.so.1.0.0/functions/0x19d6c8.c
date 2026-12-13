// 功能：构造 WiFiManagerClient 对象。
// rea decompile_all
// name: mmi::wifi::WiFiManagerClient::WiFiManagerClient
// address: 0x19d6c8
// body: available
// range: 0x19d6c8-0x19d8b3 inclusive
// range: 0x19d92c-0x19d93b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerClient::WiFiManagerClient() */

void __thiscall mmi::wifi::WiFiManagerClient::WiFiManagerClient(WiFiManagerClient *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  code *pcVar5;
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_58 [24];
  shared_ptr<mmi::utils::ICFRpcClient> asStack_40 [16];
  shared_ptr<mmi::wifi::WiFiRpcClientListener> asStack_30 [16];
  WiFiManagerClient *local_20;
  allocator<unsigned_int> aaStack_18 [8];
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_10 [16];
  
  IWiFiManager::IWiFiManager((IWiFiManager *)this);
  *(undefined ***)this = &PTR__WiFiManagerClient_001eb698;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 8));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x18));
  std::
  vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
  ::vector((vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
            *)(this + 0x50));
  std::shared_ptr<mmi::wifi::WiFiRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::wifi::WiFiRpcClientListener> *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x78));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x98),false);
  std::atomic<mmi::wifi::WiFiMode>::atomic((atomic<mmi::wifi::WiFiMode> *)(this + 0x99),0);
  std::atomic<mmi::wifi::WiFiStatus>::atomic((atomic<mmi::wifi::WiFiStatus> *)(this + 0x9a),0);
  std::__cxx11::string::string((string *)(this + 0xa0));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0xc0));
                    /* try { // try from 0019d77c to 0019d80f has its CatchHandler @ 0019d8dc */
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x4);
  std::__cxx11::string::operator=((string *)(this + 0x78),pcVar2);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x78),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 8),asStack_40);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_40);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 8));
  if (bVar1) {
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 8));
    (**(code **)*puVar3)(puVar3);
    local_20 = this;
    std::make_shared<mmi::wifi::WiFiRpcClientListener,mmi::wifi::WiFiManagerClient*>(&local_20);
    std::shared_ptr<mmi::wifi::WiFiRpcClientListener>::operator=
              ((shared_ptr<mmi::wifi::WiFiRpcClientListener> *)(this + 0x68),asStack_30);
    std::shared_ptr<mmi::wifi::WiFiRpcClientListener>::~shared_ptr(asStack_30);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0019d850 to 0019d853 has its CatchHandler @ 0019d8b4 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (avStack_58,&DAT_001b9bc8,5,aaStack_18);
    std::allocator<unsigned_int>::~allocator(aaStack_18);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar5 = *(code **)(*plVar4 + 0x20);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::
    shared_ptr<mmi::wifi::WiFiRpcClientListener,void>(asStack_10,this + 0x68);
                    /* try { // try from 0019d89c to 0019d89f has its CatchHandler @ 0019d8c4 */
    (*pcVar5)(plVar4,asStack_10,avStack_58);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_10);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_58);
  }
  return;
}

