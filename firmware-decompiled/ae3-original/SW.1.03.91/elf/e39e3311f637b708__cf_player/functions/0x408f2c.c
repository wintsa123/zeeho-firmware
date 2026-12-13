// 功能：功能未能确认；可见对 IService::IService、mmi::utils::BaseService::BaseService 的调用。
// rea decompile_all
// name: FUN_00408f2c
// address: 0x408f2c
// body: available
// range: 0x408f2c-0x409087 inclusive
// range: 0x40910c-0x409117 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408f2c(IService *param_1)

{
  char *pcVar1;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  IService::IService(param_1);
  mmi::utils::BaseService::BaseService((BaseService *)(param_1 + 8));
  *(undefined ***)param_1 = &PTR_FUN_0040e418;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0040e468;
  param_1[0xb8] = (IService)0x1;
  param_1[0xb9] = (IService)0x0;
  param_1[0xba] = (IService)0x0;
  std::shared_mutex::shared_mutex((shared_mutex *)(param_1 + 0xc0));
                    /* try { // try from 00408fa0 to 00408fa3 has its CatchHandler @ 004090f4 */
  FUN_0040a640(param_1 + 0xf8);
  FUN_0040a488(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x170) = 0;
  std::thread::thread((thread *)(param_1 + 0x1d0));
  *(undefined8 *)(param_1 + 0x1d8) = 0;
                    /* try { // try from 00408fec to 00408fef has its CatchHandler @ 004090c8 */
  _mmi_vlog(3,PTR_s_VideoPlayerManager_00424220,0x14,"VideoPlayerManager");
  std::allocator<char>::allocator();
                    /* try { // try from 00409010 to 00409013 has its CatchHandler @ 00409098 */
  std::__cxx11::string::string(asStack_50,"VideoPlayer",aaStack_30);
                    /* try { // try from 00409020 to 00409023 has its CatchHandler @ 00409088 */
  mmi::utils::BaseService::setName((string *)(param_1 + 8));
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 00409040 to 00409043 has its CatchHandler @ 004090c8 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x1d);
  std::allocator<char>::allocator();
                    /* try { // try from 00409060 to 00409063 has its CatchHandler @ 004090b8 */
  std::__cxx11::string::string(asStack_28,pcVar1,aaStack_8);
                    /* try { // try from 00409070 to 00409073 has its CatchHandler @ 004090a8 */
  mmi::utils::BaseService::initRpcServer((string *)(param_1 + 8));
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

