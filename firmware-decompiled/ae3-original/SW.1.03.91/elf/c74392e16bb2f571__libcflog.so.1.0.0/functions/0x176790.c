// 功能：功能未能确认；记录 log_upload 日志“logUploadAsync called”。
// rea decompile_all
// name: mmi::log::LogUpload::logUploadAsync
// address: 0x176790
// body: available
// range: 0x176790-0x1769c7 inclusive
// range: 0x176a8c-0x176a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::logUploadAsync(std::function<void (bool, std::__cxx11::string const&)>
   const&) */

void __thiscall mmi::log::LogUpload::logUploadAsync(LogUpload *this,function *param_1)

{
  bool bVar1;
  char cVar2;
  lock_guard<std::mutex> alStack_a8 [8];
  string asStack_a0 [39];
  undefined1 local_79;
  string asStack_78 [32];
  allocator aaStack_58 [8];
  duration<long,std::ratio<1l,1000l>> adStack_50 [12];
  int local_44;
  future afStack_40 [16];
  LogUpload *local_30;
  function<void(bool,std::__cxx11::string_const&)> afStack_28 [32];
  int local_8;
  char local_1;
  
  _mmi_vlog(6,"log_upload",0x27f,"logUploadAsync called");
  local_79 = 0;
  cVar2 = std::atomic<bool>::compare_exchange_strong((atomic<bool> *)(this + 0x20),&local_79,1,3,2);
  if (cVar2 == '\x01') {
    local_1 = '\x01';
    std::__cxx11::string::string(asStack_a0);
                    /* try { // try from 0017685c to 0017685f has its CatchHandler @ 00176a78 */
    std::lock_guard<std::mutex>::lock_guard(alStack_a8,(mutex *)(this + 0x168));
    cVar2 = std::__basic_future<bool>::valid((__basic_future<bool> *)(this + 0x158));
    if (cVar2 != '\0') {
      local_44 = 100;
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_50,&local_44);
                    /* try { // try from 001768a0 to 001768c7 has its CatchHandler @ 00176a2c */
      local_8 = std::__basic_future<bool>::wait_for<long,std::ratio<1l,1000l>>
                          ((__basic_future<bool> *)(this + 0x158),(duration_conflict *)adStack_50);
      if (local_8 == 1) {
        local_1 = '\0';
        std::__cxx11::string::operator=(asStack_a0,"Previous upload timeout");
      }
      else {
                    /* try { // try from 001768d4 to 001768d7 has its CatchHandler @ 001769ec */
        std::future<bool>::get((future<bool> *)(this + 0x158));
      }
    }
    bVar1 = local_1 == '\x01';
    if (bVar1) {
      local_30 = this;
      std::function<void(bool,std::__cxx11::string_const&)>::function(afStack_28,param_1);
                    /* try { // try from 00176948 to 0017694b has its CatchHandler @ 00176a58 */
      FUN_001771ec(afStack_40,1,&local_30);
      std::future<bool>::operator=((future<bool> *)(this + 0x158),afStack_40);
      std::future<bool>::~future((future<bool> *)afStack_40);
      FUN_0017676c(&local_30);
    }
    else {
      std::atomic<bool>::store((atomic<bool> *)(this + 0x20),0,3);
                    /* try { // try from 00176910 to 00176933 has its CatchHandler @ 00176a68 */
      safeCallback(param_1,false,asStack_a0);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_a8);
    if (bVar1) {
                    /* try { // try from 001769a4 to 001769a7 has its CatchHandler @ 00176a78 */
      _mmi_vlog(6,"log_upload",0x2cd,"Upload task started successfully");
    }
    std::__cxx11::string::~string(asStack_a0);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 00176814 to 00176817 has its CatchHandler @ 001769d8 */
    std::__cxx11::string::string(asStack_78,"Upload already in progress",aaStack_58);
                    /* try { // try from 00176828 to 0017682b has its CatchHandler @ 001769c8 */
    safeCallback(param_1,false,asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  return;
}

