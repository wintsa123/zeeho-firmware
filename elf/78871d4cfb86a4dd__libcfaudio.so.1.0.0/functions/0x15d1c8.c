// 功能：构造 AudioManagerService 对象。
// rea decompile_all
// name: mmi::audio::AudioManagerService::AudioManagerService
// address: 0x15d1c8
// body: available
// range: 0x15d1c8-0x15d43f inclusive
// range: 0x15d51c-0x15d52b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManagerService::AudioManagerService() */

void __thiscall mmi::audio::AudioManagerService::AudioManagerService(AudioManagerService *this)

{
  AlsaVolumeController *this_00;
  char *pcVar1;
  string *psVar2;
  AlsaVolumeClean aAStack_d8 [8];
  shared_ptr<mmi::cp::ICpManager> asStack_d0 [16];
  vector avStack_c0 [24];
  allocator<cfcp_adv_channel_t> aaStack_a8 [8];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_a0 [16];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  shared_ptr<mmi::utils::Looper> asStack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  shared_ptr<mmi::audio::AudioHandler> asStack_30 [16];
  AudioManagerService *local_20;
  shared_ptr<mmi::audio::AudioCPListener> asStack_18 [16];
  AudioManagerService *local_8;
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_001909b0;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x28))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x40));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x50));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x60))
  ;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x70));
                    /* try { // try from 0015d258 to 0015d25b has its CatchHandler @ 0015d4c8 */
  this_00 = operator_new(0xa0);
                    /* try { // try from 0015d288 to 0015d28b has its CatchHandler @ 0015d440 */
  AlsaVolumeController::AlsaVolumeController(this_00,"hw:0","LINEOUT volume","LINEOUT");
  std::unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
  ::unique_ptr((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                *)(this + 0xa8),this_00,aAStack_d8);
  std::allocator<cfcp_adv_channel_t>::allocator();
                    /* try { // try from 0015d2c8 to 0015d2cb has its CatchHandler @ 0015d464 */
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
            (avStack_c0,&DAT_0016e030,1,aaStack_a8);
                    /* try { // try from 0015d2d8 to 0015d2db has its CatchHandler @ 0015d454 */
  mmi::cp::defaultCpManager(avStack_c0);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x60),asStack_d0);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_d0);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)avStack_c0);
  std::allocator<cfcp_adv_channel_t>::~allocator(aaStack_a8);
                    /* try { // try from 0015d308 to 0015d30b has its CatchHandler @ 0015d4b4 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x9);
  std::allocator<char>::allocator();
                    /* try { // try from 0015d328 to 0015d32b has its CatchHandler @ 0015d484 */
  std::__cxx11::string::string(asStack_90,pcVar1,aaStack_70);
                    /* try { // try from 0015d338 to 0015d33b has its CatchHandler @ 0015d474 */
  mmi::utils::createRpcServer(asStack_90);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8),asStack_a0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_a0);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
                    /* try { // try from 0015d36c to 0015d36f has its CatchHandler @ 0015d4b4 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x18),asStack_68);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_68);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x18));
  std::allocator<char>::allocator();
                    /* try { // try from 0015d3b0 to 0015d3b3 has its CatchHandler @ 0015d4a4 */
  std::__cxx11::string::string(asStack_58,"Audio",aaStack_38);
                    /* try { // try from 0015d3c0 to 0015d3c3 has its CatchHandler @ 0015d494 */
  mmi::utils::Looper::setName(psVar2);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  local_20 = this;
                    /* try { // try from 0015d3e8 to 0015d423 has its CatchHandler @ 0015d4b4 */
  std::make_shared<mmi::audio::AudioHandler,mmi::audio::AudioManagerService*>(&local_20);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28),asStack_30);
  std::shared_ptr<mmi::audio::AudioHandler>::~shared_ptr(asStack_30);
  *(undefined4 *)(this + 0x38) = 0;
  local_8 = this;
  std::make_shared<mmi::audio::AudioCPListener,mmi::audio::AudioManagerService*>(&local_8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x50),asStack_18);
  std::shared_ptr<mmi::audio::AudioCPListener>::~shared_ptr(asStack_18);
  return;
}

