// 功能：构造 IMUManagerService 对象。
// rea decompile_all
// name: mmi::imu::IMUManagerService::IMUManagerService
// address: 0x12cc24
// body: available
// range: 0x12cc24-0x12cd33 inclusive
// range: 0x12cd9c-0x12cda7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::IMUManagerService() */

void __thiscall mmi::imu::IMUManagerService::IMUManagerService(IMUManagerService *this)

{
  char *pcVar1;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  mmi::utils::BaseService::BaseService((BaseService *)this);
  IService::IService((IService *)(this + 0xb0));
  *(undefined ***)this = &PTR_onMessageReceived_00158910;
  *(undefined ***)(this + 0xb0) = &PTR_start_00158988;
                    /* try { // try from 0012cc78 to 0012cc7b has its CatchHandler @ 0012cd88 */
  std::ofstream::ofstream((ofstream *)(this + 0xb8));
  this[0x2c0] = (IMUManagerService)0x0;
  *(undefined4 *)(this + 0x2c4) = 0xffffffff;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  this[0x2d8] = (IMUManagerService)0x0;
  std::allocator<char>::allocator();
                    /* try { // try from 0012ccc0 to 0012ccc3 has its CatchHandler @ 0012cd44 */
  std::__cxx11::string::string(asStack_50,"Imu",aaStack_30);
                    /* try { // try from 0012ccd0 to 0012ccd3 has its CatchHandler @ 0012cd34 */
  mmi::utils::BaseService::setName((string *)this);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 0012ccec to 0012ccef has its CatchHandler @ 0012cd74 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x1f);
  std::allocator<char>::allocator();
                    /* try { // try from 0012cd0c to 0012cd0f has its CatchHandler @ 0012cd64 */
  std::__cxx11::string::string(asStack_28,pcVar1,aaStack_8);
                    /* try { // try from 0012cd1c to 0012cd1f has its CatchHandler @ 0012cd54 */
  mmi::utils::BaseService::initRpcServer((string *)this);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

