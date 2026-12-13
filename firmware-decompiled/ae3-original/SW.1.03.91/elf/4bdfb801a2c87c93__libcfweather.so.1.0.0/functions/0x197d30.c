// 功能：构造 WeatherManagerService 对象。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::WeatherManagerService
// address: 0x197d30
// body: available
// range: 0x197d30-0x197ec3 inclusive
// range: 0x197f40-0x197f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::WeatherManagerService() */

void __thiscall
mmi::weather::WeatherManagerService::WeatherManagerService(WeatherManagerService *this)

{
  char *pcVar1;
  unique_lock<std::shared_mutex> auStack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::system::ISystemManager> asStack_10 [16];
  
  mmi::utils::BaseService::BaseService((BaseService *)this);
  IService::IService((IService *)(this + 0xb0));
  *(undefined ***)this = &PTR_onMessageReceived_001f7940;
  *(undefined ***)(this + 0xb0) = &PTR_start_001f79b8;
  std::shared_ptr<mmi::system::ISystemManager>::shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0xb8));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 200));
  WeatherInfo::WeatherInfo((WeatherInfo *)(this + 0x100));
                    /* try { // try from 00197dc0 to 00197dc3 has its CatchHandler @ 00197f14 */
  _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x44,"WeatherManagerService");
  std::allocator<char>::allocator();
                    /* try { // try from 00197de0 to 00197de3 has its CatchHandler @ 00197ed4 */
  std::__cxx11::string::string(asStack_60,"Weather",aaStack_40);
                    /* try { // try from 00197df0 to 00197df3 has its CatchHandler @ 00197ec4 */
  mmi::utils::BaseService::setName((string *)this);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 00197e0c to 00197e0f has its CatchHandler @ 00197f14 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0xa);
  std::allocator<char>::allocator();
                    /* try { // try from 00197e2c to 00197e2f has its CatchHandler @ 00197ef4 */
  std::__cxx11::string::string(asStack_38,pcVar1,aaStack_18);
                    /* try { // try from 00197e3c to 00197e3f has its CatchHandler @ 00197ee4 */
  mmi::utils::BaseService::initRpcServer((string *)this);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 00197e5c to 00197e5f has its CatchHandler @ 00197f14 */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_70,(shared_mutex *)(this + 200));
  memset(this + 0x1b0,0,0x18);
  memset(this + 0x100,0,0xb0);
                    /* try { // try from 00197e90 to 00197e93 has its CatchHandler @ 00197f04 */
  mmi::system::defaultSystemManager();
  std::shared_ptr<mmi::system::ISystemManager>::operator=
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0xb8),asStack_10);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr(asStack_10);
  *(undefined4 *)(this + 0x104) = 0xfffffc19;
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_70);
  return;
}

