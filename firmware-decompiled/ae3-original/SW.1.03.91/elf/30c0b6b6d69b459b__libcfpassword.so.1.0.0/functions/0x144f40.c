// 功能：构造 PasswordManagerService 对象。
// rea decompile_all
// name: mmi::password::PasswordManagerService::PasswordManagerService
// address: 0x144f40
// body: available
// range: 0x144f40-0x1450b3 inclusive
// range: 0x145114-0x14511f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManagerService::PasswordManagerService() */

void __thiscall
mmi::password::PasswordManagerService::PasswordManagerService(PasswordManagerService *this)

{
  char *pcVar1;
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::audio::IAudioEffectManager> asStack_10 [16];
  
  mmi::utils::BaseService::BaseService((BaseService *)this);
  IService::IService((IService *)(this + 0xb0));
  *(undefined ***)this = &PTR_onMessageReceived_00165a70;
  *(undefined ***)(this + 0xb0) = &PTR_start_00165ae8;
  std::shared_ptr<mmi::audio::IAudioEffectManager>::shared_ptr
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0xb8));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 200));
  this[0x10c] = (PasswordManagerService)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x114] = (PasswordManagerService)0x3;
  *(undefined8 *)(this + 0x118) = 0;
                    /* try { // try from 00144fe8 to 00144feb has its CatchHandler @ 001450f4 */
  _mmi_vlog(6,PTR_s_Password_001681c0,0x25,"PasswordManagerService::PasswordManagerService");
  memset(this + 0x100,0,8);
  std::allocator<char>::allocator();
                    /* try { // try from 0014501c to 0014501f has its CatchHandler @ 001450c4 */
  std::__cxx11::string::string(asStack_60,"Password",aaStack_40);
                    /* try { // try from 0014502c to 0014502f has its CatchHandler @ 001450b4 */
  mmi::utils::BaseService::setName((string *)this);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 00145048 to 0014504b has its CatchHandler @ 001450f4 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x11);
  std::allocator<char>::allocator();
                    /* try { // try from 00145068 to 0014506b has its CatchHandler @ 001450e4 */
  std::__cxx11::string::string(asStack_38,pcVar1,aaStack_18);
                    /* try { // try from 00145078 to 0014507b has its CatchHandler @ 001450d4 */
  mmi::utils::BaseService::initRpcServer((string *)this);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 00145094 to 00145097 has its CatchHandler @ 001450f4 */
  mmi::audio::defaultAudioEffectManager();
  std::shared_ptr<mmi::audio::IAudioEffectManager>::operator=
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0xb8),asStack_10);
  std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr(asStack_10);
  return;
}

