// 功能：构造 WeatherManager 对象。
// rea decompile_all
// name: mmi::weather::WeatherManager::WeatherManager
// address: 0x18516c
// body: available
// range: 0x18516c-0x185343 inclusive
// range: 0x1853c0-0x1853cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManager::WeatherManager() */

void __thiscall mmi::weather::WeatherManager::WeatherManager(WeatherManager *this)

{
  char *pcVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_58 [16];
  shared_ptr<mmi::weather::WeatherManagerRpcClientListener> asStack_48 [16];
  WeatherManager *local_38;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  std::enable_shared_from_this<mmi::weather::WeatherManager>::enable_shared_from_this
            ((enable_shared_from_this<mmi::weather::WeatherManager> *)(this + 8));
  IWeatherManager::IWeatherManager((IWeatherManager *)this);
  *(undefined ***)this = &PTR_getCurrentWeather_001f7468;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x58));
  std::
  vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
  ::vector((vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
            *)(this + 0x90));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0xa8));
  WeatherInfo::WeatherInfo((WeatherInfo *)(this + 0xe0));
                    /* try { // try from 0018521c to 0018527f has its CatchHandler @ 0018536c */
  _mmi_vlog(6,PTR_s_WeatherManager_001fcda8,0x11,"WeatherManager constructor");
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0xa);
  std::__cxx11::string::operator=((string *)(this + 0x28),pcVar1);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x28),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_58);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_58);
  local_38 = this;
  std::make_shared<mmi::weather::WeatherManagerRpcClientListener,mmi::weather::WeatherManager*>
            (&local_38);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48),asStack_48);
  std::shared_ptr<mmi::weather::WeatherManagerRpcClientListener>::~shared_ptr(asStack_48);
  memset(this + 0xe0,0,0xb0);
  *(undefined4 *)(this + 0xe4) = 0xfffffc19;
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar3 = *(code **)(*plVar2 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_30,this + 0x48);
  std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0018530c to 0018530f has its CatchHandler @ 00185354 */
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
            (avStack_20,&DAT_001c3130,2,aaStack_8);
                    /* try { // try from 00185324 to 00185327 has its CatchHandler @ 00185344 */
  (*pcVar3)(plVar2,asStack_30,avStack_20);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
  std::allocator<unsigned_int>::~allocator(aaStack_8);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
  return;
}

