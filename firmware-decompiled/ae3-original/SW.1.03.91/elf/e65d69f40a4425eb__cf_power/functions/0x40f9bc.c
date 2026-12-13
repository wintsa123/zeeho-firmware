// 功能：功能未能确认；记录 PowerService 日志“PowerManagerService”。
// rea decompile_all
// name: FUN_0040f9bc
// address: 0x40f9bc
// body: available
// range: 0x40f9bc-0x40fb93 inclusive
// range: 0x40fc10-0x40fc1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040f9bc(IService *param_1)

{
  char *pcVar1;
  shared_ptr asStack_70 [16];
  shared_ptr<mmi::system::ISystemManager> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  IService::IService(param_1);
  mmi::utils::BaseService::BaseService((BaseService *)(param_1 + 8));
  *(undefined ***)param_1 = &PTR_FUN_00418148;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_004181a0;
  FUN_004127c8(param_1 + 0xd8);
  std::shared_mutex::shared_mutex((shared_mutex *)(param_1 + 0x110));
  std::shared_ptr<mmi::audio::IAudioEffectManager>::shared_ptr
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(param_1 + 0x148));
  FUN_00412bd4(param_1 + 0x158);
                    /* try { // try from 0040fa50 to 0040fad7 has its CatchHandler @ 0040fbd4 */
  _mmi_vlog(6,"PowerService",0x29,"PowerManagerService");
  param_1[0xb8] = (IService)0xff;
  param_1[0xb9] = (IService)0x0;
  param_1[0xba] = (IService)0x0;
  param_1[0xc4] = (IService)0xff;
  param_1[200] = (IService)0x0;
  param_1[0xd0] = (IService)0x0;
  param_1[0xc5] = (IService)0x0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 2;
  mmi::audio::defaultAudioEffectManager();
  std::shared_ptr<mmi::audio::IAudioEffectManager>::operator=
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(param_1 + 0x148),asStack_70);
  std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)asStack_70);
  mmi::system::defaultSystemManager();
  FUN_00412c30(param_1 + 0x158,asStack_60);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr(asStack_60);
  std::allocator<char>::allocator();
                    /* try { // try from 0040fb10 to 0040fb13 has its CatchHandler @ 0040fba4 */
  std::__cxx11::string::string(asStack_50,"Power",aaStack_30);
                    /* try { // try from 0040fb20 to 0040fb23 has its CatchHandler @ 0040fb94 */
  mmi::utils::BaseService::setName((string *)(param_1 + 8));
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 0040fb40 to 0040fb43 has its CatchHandler @ 0040fbd4 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x10);
  std::allocator<char>::allocator();
                    /* try { // try from 0040fb60 to 0040fb63 has its CatchHandler @ 0040fbc4 */
  std::__cxx11::string::string(asStack_28,pcVar1,aaStack_8);
                    /* try { // try from 0040fb70 to 0040fb73 has its CatchHandler @ 0040fbb4 */
  mmi::utils::BaseService::initRpcServer((string *)(param_1 + 8));
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 0040fb8c to 0040fb8f has its CatchHandler @ 0040fbd4 */
  mmi::utils::BaseService::initInput();
  return;
}

