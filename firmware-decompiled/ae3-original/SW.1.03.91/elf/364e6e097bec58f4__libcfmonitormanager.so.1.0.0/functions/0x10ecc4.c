// 功能：功能未能确认；可见对 shared_ptr 的调用。
// rea decompile_all
// name: mmi::cfmonitor::MonitorManager::defaultMonitorManager
// address: 0x10ecc4
// body: available
// range: 0x10ecc4-0x10ed6f inclusive
// range: 0x10ed90-0x10ed9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cfmonitor::MonitorManager::defaultMonitorManager() */

void __thiscall mmi::cfmonitor::MonitorManager::defaultMonitorManager(MonitorManager *this)

{
  int iVar1;
  shared_ptr<mmi::cfmonitor::MonitorManager> *in_x8;
  
  if (((DAT_00125960 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00125960), iVar1 != 0)) {
                    /* try { // try from 0010ed2c to 0010ed2f has its CatchHandler @ 0010ed70 */
    std::make_shared<mmi::cfmonitor::MonitorManager>();
    __cxa_guard_release(&DAT_00125960);
    __cxa_atexit(std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr,&DAT_00125950,
                 &PTR_LOOP_00125928);
  }
  std::shared_ptr<mmi::cfmonitor::MonitorManager>::shared_ptr(in_x8,(shared_ptr *)&DAT_00125950);
  return;
}

