// 功能：构造 WiFiManagerService 对象。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::WiFiManagerService
// address: 0x18c9f4
// body: available
// range: 0x18c9f4-0x18cc9b inclusive
// range: 0x18cd54-0x18cd5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::WiFiManagerService() */

void __thiscall mmi::wifi::WiFiManagerService::WiFiManagerService(WiFiManagerService *this)

{
  char *pcVar1;
  string *psVar2;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_d0 [16];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  shared_ptr<mmi::wifi::ControlSocketWiFiHAL> asStack_98 [16];
  shared_ptr<mmi::system::ISystemManager> asStack_88 [16];
  shared_ptr<mmi::power::IPowerManager> asStack_78 [16];
  shared_ptr<mmi::wifi::WiFiPowerObserver> asStack_68 [16];
  WiFiManagerService *local_58;
  shared_ptr<mmi::utils::Looper> asStack_50 [16];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  shared_ptr<mmi::wifi::WiFiHandler> asStack_18 [16];
  WiFiManagerService *local_8;
  
  IService::IService((IService *)this);
  std::enable_shared_from_this<mmi::wifi::WiFiManagerService>::enable_shared_from_this
            ((enable_shared_from_this<mmi::wifi::WiFiManagerService> *)(this + 8));
  *(undefined ***)this = &PTR_start_001eafc0;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x18));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x28));
  std::atomic<mmi::wifi::WiFiMode>::atomic((atomic<mmi::wifi::WiFiMode> *)(this + 0x38),0);
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x40));
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x50));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x60),false);
  std::shared_ptr<mmi::wifi::WiFiHAL>::shared_ptr((shared_ptr<mmi::wifi::WiFiHAL> *)(this + 0x68));
  std::shared_ptr<mmi::system::ISystemManager>::shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0x78));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x88));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x98))
  ;
                    /* try { // try from 0018cacc to 0018cad7 has its CatchHandler @ 0018ccdc */
  _mmi_vlog(7,PTR_s_WiFiManagerService_001f11e8,0x75,"WiFiManagerService");
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x4);
  std::allocator<char>::allocator();
                    /* try { // try from 0018caf4 to 0018caf7 has its CatchHandler @ 0018ccac */
  std::__cxx11::string::string(asStack_c0,pcVar1,aaStack_a0);
                    /* try { // try from 0018cb04 to 0018cb07 has its CatchHandler @ 0018cc9c */
  mmi::utils::createRpcServer(asStack_c0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x18),asStack_d0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_d0);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
                    /* try { // try from 0018cb38 to 0018cbfb has its CatchHandler @ 0018ccdc */
  std::make_shared<mmi::wifi::ControlSocketWiFiHAL>();
  std::shared_ptr<mmi::wifi::WiFiHAL>::operator=
            ((shared_ptr<mmi::wifi::WiFiHAL> *)(this + 0x68),asStack_98);
  std::shared_ptr<mmi::wifi::ControlSocketWiFiHAL>::~shared_ptr(asStack_98);
  _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x7a,"Initialized with ControlSocketWiFiHAL");
  mmi::system::defaultSystemManager();
  std::shared_ptr<mmi::system::ISystemManager>::operator=
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0x78),asStack_88);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr(asStack_88);
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x40),asStack_78);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_78);
  local_58 = this;
  std::make_shared<mmi::wifi::WiFiPowerObserver,mmi::wifi::WiFiManagerService*>(&local_58);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x50),asStack_68);
  std::shared_ptr<mmi::wifi::WiFiPowerObserver>::~shared_ptr(asStack_68);
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x88),asStack_50);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_50);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x88));
  std::allocator<char>::allocator();
                    /* try { // try from 0018cc3c to 0018cc3f has its CatchHandler @ 0018cccc */
  std::__cxx11::string::string(asStack_40,"WiFiService",aaStack_20);
                    /* try { // try from 0018cc4c to 0018cc4f has its CatchHandler @ 0018ccbc */
  mmi::utils::Looper::setName(psVar2);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  local_8 = this;
                    /* try { // try from 0018cc74 to 0018cc77 has its CatchHandler @ 0018ccdc */
  std::make_shared<mmi::wifi::WiFiHandler,mmi::wifi::WiFiManagerService*>(&local_8);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x98),asStack_18);
  std::shared_ptr<mmi::wifi::WiFiHandler>::~shared_ptr(asStack_18);
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}

