// 功能：功能未能确认；记录 DownloadTask 日志“Download stopped and resources cleaned”。
// rea decompile_all
// name: DownloadTask::stop
// address: 0x16d874
// body: available
// range: 0x16d874-0x16d95f inclusive
// range: 0x16d974-0x16d97f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DownloadTask::stop() */

void __thiscall DownloadTask::stop(DownloadTask *this)

{
  lock_guard<std::mutex> alStack_8 [8];
  
  std::atomic<bool>::store((atomic<bool> *)(this + 0x119),1,5);
  if (*(int *)(this + 0x120) != 0) {
    *(undefined4 *)(this + 0x120) = 3;
  }
  std::lock_guard<std::mutex>::lock_guard(alStack_8,(mutex *)(this + 0xe8));
  if (*(long *)(this + 0x38) != 0) {
                    /* try { // try from 0016d8e0 to 0016d953 has its CatchHandler @ 0016d960 */
    curl_easy_pause(*(undefined8 *)(this + 0x38),0);
    curl_easy_cleanup(*(undefined8 *)(this + 0x38));
    *(undefined8 *)(this + 0x38) = 0;
  }
  if (*(long *)(this + 0x40) != 0) {
    fclose(*(FILE **)(this + 0x40));
    *(undefined8 *)(this + 0x40) = 0;
  }
  std::atomic<bool>::store((atomic<bool> *)(this + 0x118),0,5);
  _mmi_vlog(6,"DownloadTask",0xdd,"Download stopped and resources cleaned");
  std::lock_guard<std::mutex>::~lock_guard(alStack_8);
  return;
}

