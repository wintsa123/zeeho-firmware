// 功能：析构 LogUpload 对象。
// rea decompile_all
// name: mmi::log::LogUpload::~LogUpload
// address: 0x1732a4
// body: available
// range: 0x1732a4-0x173343 inclusive
// range: 0x173350-0x173357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::~LogUpload() */

void __thiscall mmi::log::LogUpload::~LogUpload(LogUpload *this)

{
  char cVar1;
  lock_guard<std::mutex> alStack_8 [8];
  
  _mmi_vlog(6,"log_upload",0x43,"LogUpload destructor (singleton)!");
  std::lock_guard<std::mutex>::lock_guard(alStack_8,(mutex *)(this + 0x168));
  cVar1 = std::__basic_future<bool>::valid((__basic_future<bool> *)(this + 0x158));
  if (cVar1 != '\0') {
                    /* try { // try from 00173304 to 00173307 has its CatchHandler @ 00173344 */
    std::__basic_future<bool>::wait((__basic_future<bool> *)(this + 0x158));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_8);
  std::future<bool>::~future((future<bool> *)(this + 0x158));
  JsonFileInfo::~JsonFileInfo((JsonFileInfo *)(this + 0x78));
  std::function<void(bool,std::__cxx11::string_const&)>::~function
            ((function<void(bool,std::__cxx11::string_const&)> *)(this + 0x58));
  std::unique_ptr<mmi::log::HttpClient,std::default_delete<mmi::log::HttpClient>>::~unique_ptr
            ((unique_ptr<mmi::log::HttpClient,std::default_delete<mmi::log::HttpClient>> *)
             (this + 0x18));
  return;
}

