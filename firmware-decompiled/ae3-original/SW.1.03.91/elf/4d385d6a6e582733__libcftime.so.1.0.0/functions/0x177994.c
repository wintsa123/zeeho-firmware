// 功能：构造 TimeManagerService 对象。
// rea decompile_all
// name: mmi::time::TimeManagerService::TimeManagerService
// address: 0x177994
// body: available
// range: 0x177994-0x177be7 inclusive
// range: 0x177c90-0x177c9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::TimeManagerService() */

void __thiscall mmi::time::TimeManagerService::TimeManagerService(TimeManagerService *this)

{
  string *psVar1;
  shared_ptr<mmi::utils::Looper> asStack_b8 [16];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  shared_ptr<mmi::time::TimeHandler> asStack_80 [16];
  TimeManagerService *local_70;
  shared_ptr<mmi::time::TimeCPListener> asStack_68 [16];
  TimeManagerService *local_58;
  shared_ptr<mmi::cp::ICpManager> asStack_50 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_40 [24];
  shared_ptr<mmi::power::IPowerManager> asStack_28 [16];
  shared_ptr<mmi::time::TimePowerObserver> asStack_18 [16];
  TimeManagerService *local_8;
  
  IService::IService((IService *)this);
  std::enable_shared_from_this<mmi::time::TimeManagerService>::enable_shared_from_this
            ((enable_shared_from_this<mmi::time::TimeManagerService> *)(this + 8));
  *(undefined ***)this = &PTR_start_001ac788;
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x28))
  ;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x40));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x50))
  ;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x60));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x70));
  std::atomic<unsigned_char>::atomic((atomic<unsigned_char> *)(this + 0x80),'\0');
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x88));
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x98));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xa8),false);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xa9),false);
                    /* try { // try from 00177a7c to 00177a8b has its CatchHandler @ 00177c18 */
  _mmi_vlog(6,PTR_LAB_001b0cc0,0xae,"TimeManagerService");
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x18),asStack_b8);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_b8);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x18));
  std::allocator<char>::allocator();
                    /* try { // try from 00177acc to 00177acf has its CatchHandler @ 00177bf8 */
  std::__cxx11::string::string(asStack_a8,"TimeInfo",aaStack_88);
                    /* try { // try from 00177adc to 00177adf has its CatchHandler @ 00177be8 */
  mmi::utils::Looper::setName(psVar1);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  local_70 = this;
                    /* try { // try from 00177b04 to 00177b3f has its CatchHandler @ 00177c18 */
  std::make_shared<mmi::time::TimeHandler,mmi::time::TimeManagerService*>(&local_70);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28),asStack_80);
  std::shared_ptr<mmi::time::TimeHandler>::~shared_ptr(asStack_80);
  *(undefined4 *)(this + 0x38) = 0;
  local_58 = this;
  std::make_shared<mmi::time::TimeCPListener,mmi::time::TimeManagerService*>(&local_58);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x40),asStack_68);
  std::shared_ptr<mmi::time::TimeCPListener>::~shared_ptr(asStack_68);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector(avStack_40);
                    /* try { // try from 00177b6c to 00177b6f has its CatchHandler @ 00177c08 */
  mmi::cp::defaultCpManager((vector *)avStack_40);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x50),asStack_50);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_50);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_40);
                    /* try { // try from 00177b98 to 00177bcb has its CatchHandler @ 00177c18 */
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x88),asStack_28);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_28);
  local_8 = this;
  std::make_shared<mmi::time::TimePowerObserver,mmi::time::TimeManagerService*>(&local_8);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x98),asStack_18);
  std::shared_ptr<mmi::time::TimePowerObserver>::~shared_ptr(asStack_18);
  return;
}

