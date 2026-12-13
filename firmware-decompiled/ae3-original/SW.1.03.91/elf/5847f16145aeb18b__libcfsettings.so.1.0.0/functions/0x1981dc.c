// 功能：构造 SettingsManagerClient 对象。
// rea decompile_all
// name: mmi::settings::SettingsManagerClient::SettingsManagerClient
// address: 0x1981dc
// body: available
// range: 0x1981dc-0x19838f inclusive
// range: 0x198400-0x19840f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerClient::SettingsManagerClient() */

void __thiscall
mmi::settings::SettingsManagerClient::SettingsManagerClient(SettingsManagerClient *this)

{
  char *pcVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_58 [16];
  shared_ptr<mmi::settings::SettingsRpcClientListener> asStack_48 [16];
  SettingsManagerClient *local_38;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  std::enable_shared_from_this<mmi::settings::SettingsManagerClient>::enable_shared_from_this
            ((enable_shared_from_this<mmi::settings::SettingsManagerClient> *)(this + 8));
  ISettingsManager::ISettingsManager((ISettingsManager *)this);
  *(undefined ***)this = &PTR_getScreenBrightness_0021b418;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x28));
  std::
  vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
  ::vector((vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
            *)(this + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x98));
  this[0xa9] = (SettingsManagerClient)0x0;
  this[0xb4] = (SettingsManagerClient)0x0;
  this[0xbc] = (SettingsManagerClient)0x0;
  this[0xbe] = (SettingsManagerClient)0x0;
  this[0xc0] = (SettingsManagerClient)0x0;
  this[0xc3] = (SettingsManagerClient)0x0;
  this[0xc5] = (SettingsManagerClient)0x0;
                    /* try { // try from 00198290 to 001982eb has its CatchHandler @ 001983b8 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x8);
  std::__cxx11::string::operator=((string *)(this + 0x78),pcVar1);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x78),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_58);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_58);
  local_38 = this;
  std::make_shared<mmi::settings::SettingsRpcClientListener,mmi::settings::SettingsManagerClient*>
            (&local_38);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x98),asStack_48);
  std::shared_ptr<mmi::settings::SettingsRpcClientListener>::~shared_ptr(asStack_48);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar3 = *(code **)(*plVar2 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_30,this + 0x98);
  std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00198358 to 0019835b has its CatchHandler @ 001983a0 */
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
            (avStack_20,&DAT_001dfcf8,8,aaStack_8);
                    /* try { // try from 00198370 to 00198373 has its CatchHandler @ 00198390 */
  (*pcVar3)(plVar2,asStack_30,avStack_20);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
  std::allocator<unsigned_int>::~allocator(aaStack_8);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
  return;
}

