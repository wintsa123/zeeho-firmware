// 功能：DownloadTask：设置 Observer。
// rea decompile_all
// name: DownloadTask::setObserver
// address: 0x16da20
// body: available
// range: 0x16da20-0x16da7f inclusive
// range: 0x16da94-0x16da9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DownloadTask::setObserver(std::function<void (int, DownloadState)>) */

void __thiscall DownloadTask::setObserver(DownloadTask *this,function *param_2)

{
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<DownloadProgessObserver> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0xe8));
                    /* try { // try from 0016da4c to 0016da4f has its CatchHandler @ 0016da80 */
  std::function<void(int,DownloadState)>::operator=
            ((function<void(int,DownloadState)> *)this,param_2);
  std::shared_ptr<DownloadProgessObserver>::shared_ptr((_func_decltype_nullptr *)asStack_10);
  std::shared_ptr<DownloadProgessObserver>::operator=
            ((shared_ptr<DownloadProgessObserver> *)(this + 0x20),asStack_10);
  std::shared_ptr<DownloadProgessObserver>::~shared_ptr(asStack_10);
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

