// 功能：功能未能确认；记录 log_fourG_monitor 日志“4G monitor stopping...”。
// rea decompile_all
// name: mmi::log::FourGMonitor::stop
// address: 0x1885d8
// body: available
// range: 0x1885d8-0x1886b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::FourGMonitor::stop() */

void __thiscall mmi::log::FourGMonitor::stop(FourGMonitor *this)

{
  char cVar1;
  
  cVar1 = std::atomic<bool>::load((atomic<bool> *)this,2);
  if (cVar1 == '\x01') {
    _mmi_vlog(6,"log_fourG_monitor",0x48,"4G monitor stopping...");
    std::atomic<bool>::store((atomic<bool> *)this,0,3);
    cVar1 = std::thread::joinable((thread *)(this + 8));
    if (cVar1 != '\0') {
      std::thread::join();
    }
    printRemainLog();
    _mmi_vlog(6,"log_fourG_monitor",0x4e,"4G monitor stopped success");
  }
  else {
    _mmi_vlog(4,"log_fourG_monitor",0x44,"4G monitor is already stopped, ignore stop");
  }
  return;
}

