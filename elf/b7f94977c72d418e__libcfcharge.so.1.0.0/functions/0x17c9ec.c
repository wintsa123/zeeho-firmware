// 功能：构造 ChargeManagerService 对象。
// rea decompile_all
// name: mmi::charge::ChargeManagerService::ChargeManagerService
// address: 0x17c9ec
// body: available
// range: 0x17c9ec-0x17cdbf inclusive
// range: 0x17ceb8-0x17cec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeManagerService::ChargeManagerService() */

void __thiscall mmi::charge::ChargeManagerService::ChargeManagerService(ChargeManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  string *psVar4;
  long *plVar5;
  undefined8 *puVar6;
  code *pcVar7;
  __shared_ptr_access<mmi::system::ISystemConfig,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_130 [16];
  __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_120 [16];
  shared_ptr<mmi::cp::ICpManager> asStack_110 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_100 [24];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_e8 [16];
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  shared_ptr<mmi::utils::Looper> asStack_b0 [16];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  shared_ptr<mmi::charge::ChargeHandler> asStack_78 [16];
  ChargeManagerService *local_68;
  shared_ptr<mmi::charge::ChargeCPListener> asStack_60 [16];
  ChargeManagerService *local_50;
  shared_ptr<mmi::audio::IAudioEffectManager> asStack_48 [16];
  shared_ptr<mmi::input::IInputManager> asStack_38 [16];
  shared_ptr<mmi::charge::InputEventListener> asStack_28 [16];
  ChargeManagerService *local_18;
  shared_ptr<mmi::input::IInputEventListener> asStack_10 [16];
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_001b3740;
  *(undefined4 *)(this + 8) = 0;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x10));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x20));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x30))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x48));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x58));
  std::shared_ptr<mmi::audio::IAudioEffectManager>::shared_ptr
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0x68));
  std::shared_ptr<mmi::input::IInputManager>::shared_ptr
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x78));
  std::shared_ptr<mmi::input::IInputEventListener>::shared_ptr
            ((shared_ptr<mmi::input::IInputEventListener> *)(this + 0x88));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x98));
  *(undefined4 *)(this + 0xf0) = 0;
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x110));
  *(undefined4 *)(this + 0x120) = 0xffffffff;
  this[0x124] = (ChargeManagerService)0x0;
                    /* try { // try from 0017cad4 to 0017cad7 has its CatchHandler @ 0017ce40 */
  _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0x91,
            "ChargeManagerService::ChargeManagerService create");
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector(avStack_100);
                    /* try { // try from 0017caec to 0017caef has its CatchHandler @ 0017cdc0 */
  mmi::cp::defaultCpManager((vector *)avStack_100);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x110),asStack_110);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_110);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_100);
                    /* try { // try from 0017cb14 to 0017cb17 has its CatchHandler @ 0017ce40 */
  pcVar3 = (char *)mmi::mmi_module_name((mmi *)0xb);
  std::allocator<char>::allocator();
                    /* try { // try from 0017cb34 to 0017cb37 has its CatchHandler @ 0017cde0 */
  std::__cxx11::string::string(asStack_d8,pcVar3,aaStack_b8);
                    /* try { // try from 0017cb44 to 0017cb47 has its CatchHandler @ 0017cdd0 */
  mmi::utils::createRpcServer(asStack_d8);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x10),asStack_e8);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_e8);
  std::__cxx11::string::~string(asStack_d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
                    /* try { // try from 0017cb78 to 0017cb7b has its CatchHandler @ 0017ce40 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x20),asStack_b0);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_b0);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x20));
  std::allocator<char>::allocator();
                    /* try { // try from 0017cbbc to 0017cbbf has its CatchHandler @ 0017ce00 */
  std::__cxx11::string::string(asStack_a0,"Charge",aaStack_80);
                    /* try { // try from 0017cbcc to 0017cbcf has its CatchHandler @ 0017cdf0 */
  mmi::utils::Looper::setName(psVar4);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  local_68 = this;
                    /* try { // try from 0017cbf4 to 0017ccf3 has its CatchHandler @ 0017ce40 */
  std::make_shared<mmi::charge::ChargeHandler,mmi::charge::ChargeManagerService*>(&local_68);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x30),asStack_78);
  std::shared_ptr<mmi::charge::ChargeHandler>::~shared_ptr(asStack_78);
  *(undefined4 *)(this + 0x40) = 0;
  memset(this + 0xd0,0,0x20);
  memset(this + 0xf8,0,0x18);
  local_50 = this;
  std::make_shared<mmi::charge::ChargeCPListener,mmi::charge::ChargeManagerService*>(&local_50);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x58),asStack_60);
  std::shared_ptr<mmi::charge::ChargeCPListener>::~shared_ptr(asStack_60);
  mmi::audio::defaultAudioEffectManager();
  std::shared_ptr<mmi::audio::IAudioEffectManager>::operator=
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0x68),asStack_48);
  std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr(asStack_48);
  mmi::input::IInputManager::getDefault();
  std::shared_ptr<mmi::input::IInputManager>::operator=
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x78),asStack_38);
  std::shared_ptr<mmi::input::IInputManager>::~shared_ptr(asStack_38);
  local_18 = this;
  std::make_shared<mmi::charge::InputEventListener,mmi::charge::ChargeManagerService*>(&local_18);
  std::shared_ptr<mmi::input::IInputEventListener>::operator=
            ((shared_ptr<mmi::input::IInputEventListener> *)(this + 0x88),asStack_28);
  std::shared_ptr<mmi::charge::InputEventListener>::~shared_ptr(asStack_28);
  mmi::system::defaultSystemManager();
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_120);
                    /* try { // try from 0017cd18 to 0017cd1b has its CatchHandler @ 0017ce30 */
  (**(code **)(*plVar5 + 0x48))(a_Stack_130,plVar5);
  bVar1 = std::operator!=(a_Stack_130,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    puVar6 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::system::ISystemConfig,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_130);
                    /* try { // try from 0017cd4c to 0017cd4f has its CatchHandler @ 0017ce20 */
    uVar2 = (**(code **)*puVar6)(puVar6);
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(this + 0x128) = uVar2;
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::input::IInputManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::input::IInputManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x78));
  pcVar7 = *(code **)(*plVar5 + 0x10);
  std::shared_ptr<mmi::input::IInputEventListener>::shared_ptr(asStack_10,this + 0x88);
                    /* try { // try from 0017cda0 to 0017cda3 has its CatchHandler @ 0017ce10 */
  (*pcVar7)(plVar5,asStack_10,0);
  std::shared_ptr<mmi::input::IInputEventListener>::~shared_ptr(asStack_10);
  std::shared_ptr<mmi::system::ISystemConfig>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemConfig> *)a_Stack_130);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)a_Stack_120);
  return;
}

