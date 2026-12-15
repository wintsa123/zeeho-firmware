// 功能：构造 DownloadTask 对象。
// rea decompile_all
// name: DownloadTask::DownloadTask
// address: 0x16cbc8
// body: available
// range: 0x16cbc8-0x16ccff inclusive
// range: 0x16cd78-0x16cd83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DownloadTask::DownloadTask() */

void __thiscall DownloadTask::DownloadTask(DownloadTask *this)

{
  allocator aaStack_18 [8];
  unique_ptr auStack_10 [12];
  int local_4;
  
  std::function<void(int,DownloadState)>::function((function<void(int,DownloadState)> *)this);
  std::shared_ptr<DownloadProgessObserver>::shared_ptr
            ((shared_ptr<DownloadProgessObserver> *)(this + 0x20));
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  unique_ptr<std::default_delete<mmi::utils::CFThreadPool>,void>
            ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
             (this + 0x30));
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  std::__cxx11::string::string((string *)(this + 0x48));
  std::allocator<char>::allocator();
                    /* try { // try from 0016cc3c to 0016cc3f has its CatchHandler @ 0016cd00 */
  std::__cxx11::string::string((string *)(this + 0x68),"",aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::__cxx11::string::string((string *)(this + 0x88));
  std::__cxx11::string::string((string *)(this + 0xa8));
  std::__cxx11::string::string((string *)(this + 200));
  std::mutex::mutex((mutex *)(this + 0xe8));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x118),false);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x119),false);
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  local_4 = 1;
                    /* try { // try from 0016ccbc to 0016ccbf has its CatchHandler @ 0016cd10 */
  std::make_unique<mmi::utils::CFThreadPool,int>(&local_4);
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::operator=
            ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
             (this + 0x30),auStack_10);
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  ~unique_ptr((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
              auStack_10);
  std::atomic<bool>::store((atomic<bool> *)(this + 0x119),0,5);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}

