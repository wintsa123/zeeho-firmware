// 功能：构造 LogService 对象。
// rea decompile_all
// name: mmi::log::LogService::LogService
// address: 0x16b830
// body: available
// range: 0x16b830-0x16b9db inclusive
// range: 0x16ba5c-0x16ba67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::LogService() */

void __thiscall mmi::log::LogService::LogService(LogService *this)

{
  char *pcVar1;
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::power::IPowerManager> asStack_10 [16];
  
  mmi::utils::BaseService::BaseService((BaseService *)this);
  *(undefined ***)this = &PTR_onMessageReceived_001c8388;
  JsonFileInfo::JsonFileInfo((JsonFileInfo *)(this + 0xb0));
  std::mutex::mutex((mutex *)(this + 400));
  std::atomic<int>::atomic((atomic<int> *)(this + 0x1c0),0);
                    /* try { // try from 0016b88c to 0016b88f has its CatchHandler @ 0016ba3c */
  FourGMonitor::FourGMonitor((FourGMonitor *)(this + 0x1c8));
  std::shared_ptr<mmi::system::ISystemManager>::shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0x1d8));
                    /* try { // try from 0016b8bc to 0016b8bf has its CatchHandler @ 0016ba1c */
  _mmi_vlog(6,"log_service",0x1b1,"LogService::LogService()");
  std::allocator<char>::allocator();
                    /* try { // try from 0016b8dc to 0016b8df has its CatchHandler @ 0016b9ec */
  std::__cxx11::string::string(asStack_60,"LogService",aaStack_40);
                    /* try { // try from 0016b8ec to 0016b8ef has its CatchHandler @ 0016b9dc */
  mmi::utils::BaseService::setName((string *)this);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 0016b908 to 0016b90b has its CatchHandler @ 0016ba1c */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x15);
  std::allocator<char>::allocator();
                    /* try { // try from 0016b928 to 0016b92b has its CatchHandler @ 0016ba0c */
  std::__cxx11::string::string(asStack_38,pcVar1,aaStack_18);
                    /* try { // try from 0016b938 to 0016b93b has its CatchHandler @ 0016b9fc */
  mmi::utils::BaseService::initRpcServer((string *)this);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 0016b954 to 0016b9d7 has its CatchHandler @ 0016ba1c */
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0xa0),asStack_10);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_10);
  *(undefined4 *)(this + 0x120) = 5;
  *(undefined4 *)(this + 0xf0) = 1;
  std::__cxx11::string::operator=((string *)(this + 0x100),".tgz");
  *(undefined4 *)(this + 0x148) = 0xe10;
  *(undefined4 *)(this + 0xf4) = 3;
  std::__cxx11::string::operator=((string *)(this + 0x170),"");
  return;
}

