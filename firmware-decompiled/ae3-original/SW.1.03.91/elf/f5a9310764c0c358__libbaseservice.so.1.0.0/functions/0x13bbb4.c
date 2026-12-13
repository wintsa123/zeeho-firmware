// 功能：构造 BaseService 对象。
// rea decompile_all
// name: mmi::utils::BaseService::BaseService
// address: 0x13bbb4
// body: available
// range: 0x13bbb4-0x13bdaf inclusive
// range: 0x13be54-0x13be5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseService::BaseService() */

void __thiscall mmi::utils::BaseService::BaseService(BaseService *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  shared_ptr<mmi::utils::BaseServiceHandler> asStack_a0 [16];
  BaseService *local_90;
  shared_ptr<mmi::utils::Looper> asStack_88 [16];
  shared_ptr<mmi::utils::Handler> asStack_78 [16];
  shared_ptr<mmi::utils::BaseListener> asStack_68 [16];
  BaseService *local_58;
  shared_ptr<mmi::cp::ICpManager> asStack_50 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_40 [24];
  shared_ptr<mmi::power::IPowerManager> asStack_28 [16];
  shared_ptr<mmi::utils::BaseServicePowerObserver> asStack_18 [16];
  BaseService *local_8;
  
  *(undefined ***)this = &PTR_onMessageReceived_001688a0;
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 8));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x18))
  ;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x30));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x40))
  ;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x60));
  std::shared_ptr<mmi::input::IInputManager>::shared_ptr
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x70));
  std::shared_ptr<mmi::input::IInputEventListener>::shared_ptr
            ((shared_ptr<mmi::input::IInputEventListener> *)(this + 0x80));
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x90));
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0xa0));
  *(undefined4 *)(this + 0x28) = 0;
  local_90 = this;
                    /* try { // try from 0013bc6c to 0013bc93 has its CatchHandler @ 0013bdd0 */
  std::make_shared<mmi::utils::BaseServiceHandler,mmi::utils::BaseService*>(&local_90);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x18),asStack_a0);
  std::shared_ptr<mmi::utils::BaseServiceHandler>::~shared_ptr(asStack_a0);
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 8),asStack_88);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_88);
  uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 8));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_78,this + 0x18);
                    /* try { // try from 0013bcd8 to 0013bcdb has its CatchHandler @ 0013bdb0 */
  uVar1 = mmi::utils::Looper::registerHandler(uVar2,asStack_78);
  *(undefined4 *)(this + 0x28) = uVar1;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_78);
  local_58 = this;
                    /* try { // try from 0013bd04 to 0013bd07 has its CatchHandler @ 0013bdd0 */
  std::make_shared<mmi::utils::BaseListener,mmi::utils::BaseService*>(&local_58);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x30),asStack_68);
  std::shared_ptr<mmi::utils::BaseListener>::~shared_ptr(asStack_68);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector(avStack_40);
                    /* try { // try from 0013bd34 to 0013bd37 has its CatchHandler @ 0013bdc0 */
  mmi::cp::defaultCpManager((vector *)avStack_40);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x40),asStack_50);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_50);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_40);
                    /* try { // try from 0013bd60 to 0013bd93 has its CatchHandler @ 0013bdd0 */
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0xa0),asStack_28);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_28);
  local_8 = this;
  std::make_shared<mmi::utils::BaseServicePowerObserver,mmi::utils::BaseService*>(&local_8);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x90),asStack_18);
  std::shared_ptr<mmi::utils::BaseServicePowerObserver>::~shared_ptr(asStack_18);
  return;
}

