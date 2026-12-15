// 功能：构造 MonitorManager 对象。
// rea decompile_all
// name: mmi::cfmonitor::MonitorManager::MonitorManager
// address: 0x10ec48
// body: available
// range: 0x10ec48-0x10ec83 inclusive
// range: 0x10ec98-0x10eca3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cfmonitor::MonitorManager::MonitorManager() */

void __thiscall mmi::cfmonitor::MonitorManager::MonitorManager(MonitorManager *this)

{
  unique_ptr auStack_8 [8];
  
  std::
  unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>
  ::unique_ptr<std::default_delete<mmi::cfmonitor::MonitorManagerImpl>,void>
            ((unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>
              *)this);
                    /* try { // try from 0010ec68 to 0010ec6b has its CatchHandler @ 0010ec84 */
  std::make_unique<mmi::cfmonitor::MonitorManagerImpl>();
  std::
  unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>
  ::operator=((unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>
               *)this,auStack_8);
  std::
  unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>
  ::~unique_ptr((unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>
                 *)auStack_8);
  return;
}

