// 功能：构造 AteManagerService 对象。
// rea decompile_all
// name: mmi::ate::AteManagerService::AteManagerService
// address: 0x167f5c
// body: available
// range: 0x167f5c-0x168207 inclusive
// range: 0x1682dc-0x1682e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteManagerService::AteManagerService() */

void __thiscall mmi::ate::AteManagerService::AteManagerService(AteManagerService *this)

{
  char *pcVar1;
  string *psVar2;
  shared_ptr<mmi::cp::ICpManager> asStack_d8 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_c8 [24];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_b0 [16];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  shared_ptr<mmi::utils::Looper> asStack_78 [16];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  shared_ptr<mmi::ate::AteHandler> asStack_40 [16];
  AteManagerService *local_30;
  shared_ptr<mmi::ate::AteCPListener> asStack_28 [16];
  AteManagerService *local_18;
  shared_ptr<mmi::wifi::IWiFiManager> asStack_10 [16];
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_001ae298;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x28))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x38));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x48));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x58))
  ;
  std::shared_ptr<mmi::input::IInputManager>::shared_ptr
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x68));
  std::shared_ptr<mmi::input::IInputEventListener>::shared_ptr
            ((shared_ptr<mmi::input::IInputEventListener> *)(this + 0x78));
  std::shared_ptr<mmi::settings::ISettingsManager>::shared_ptr
            ((shared_ptr<mmi::settings::ISettingsManager> *)(this + 0x88));
  std::shared_ptr<mmi::theme::IThemeManager>::shared_ptr
            ((shared_ptr<mmi::theme::IThemeManager> *)(this + 0x98));
  *(char **)(this + 0xb0) = "/dev/ttyDMP10";
  this[0xb8] = (AteManagerService)0x0;
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector(avStack_c8);
                    /* try { // try from 0016802c to 0016802f has its CatchHandler @ 00168208 */
  mmi::cp::defaultCpManager((vector *)avStack_c8);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x58),asStack_d8);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_d8);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_c8);
                    /* try { // try from 00168054 to 00168057 has its CatchHandler @ 00168258 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x18);
  std::allocator<char>::allocator();
                    /* try { // try from 00168074 to 00168077 has its CatchHandler @ 00168228 */
  std::__cxx11::string::string(asStack_a0,pcVar1,aaStack_80);
                    /* try { // try from 00168084 to 00168087 has its CatchHandler @ 00168218 */
  mmi::utils::createRpcServer(asStack_a0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8),asStack_b0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_b0);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
                    /* try { // try from 001680b8 to 001680bb has its CatchHandler @ 00168258 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x18),asStack_78);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_78);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x18));
  std::allocator<char>::allocator();
                    /* try { // try from 001680fc to 001680ff has its CatchHandler @ 00168248 */
  std::__cxx11::string::string(asStack_68,"Ate",aaStack_48);
                    /* try { // try from 0016810c to 0016810f has its CatchHandler @ 00168238 */
  mmi::utils::Looper::setName(psVar2);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  local_30 = this;
                    /* try { // try from 00168134 to 0016818b has its CatchHandler @ 00168258 */
  std::make_shared<mmi::ate::AteHandler,mmi::ate::AteManagerService*>(&local_30);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28),asStack_40);
  std::shared_ptr<mmi::ate::AteHandler>::~shared_ptr(asStack_40);
  local_18 = this;
  std::make_shared<mmi::ate::AteCPListener,mmi::ate::AteManagerService*>(&local_18);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x48),asStack_28);
  std::shared_ptr<mmi::ate::AteCPListener>::~shared_ptr(asStack_28);
  mmi::wifi::IWiFiManager::getDefault();
  std::shared_ptr<mmi::wifi::IWiFiManager>::operator=
            ((shared_ptr<mmi::wifi::IWiFiManager> *)wifiManager,asStack_10);
  std::shared_ptr<mmi::wifi::IWiFiManager>::~shared_ptr(asStack_10);
  this[0xb9] = (AteManagerService)((byte)this[0xb9] | 0x20);
  this[0xb9] = (AteManagerService)((byte)this[0xb9] | 2);
  this[0xb9] = (AteManagerService)((byte)this[0xb9] | 0x10);
  this[0xb9] = (AteManagerService)((byte)this[0xb9] | 4);
  this[0xb9] = (AteManagerService)((byte)this[0xb9] | 8);
  this[0xb9] = (AteManagerService)((byte)this[0xb9] | 1);
  return;
}

