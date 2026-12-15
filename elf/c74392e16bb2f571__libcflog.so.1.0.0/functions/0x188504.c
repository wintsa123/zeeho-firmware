// 功能：功能未能确认；记录 log_fourG_monitor 日志“4G monitor is already running, ignore start”。
// rea decompile_all
// name: mmi::log::FourGMonitor::start
// address: 0x188504
// body: available
// range: 0x188504-0x1885d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::FourGMonitor::start() */

void __thiscall mmi::log::FourGMonitor::start(FourGMonitor *this)

{
  char cVar1;
  thread atStack_20 [8];
  code *local_18;
  undefined8 local_10;
  FourGMonitor *local_8;
  
  cVar1 = std::atomic<bool>::load((atomic<bool> *)this,2);
  if (cVar1 == '\0') {
    std::atomic<bool>::store((atomic<bool> *)this,1,3);
    local_18 = monitorLoop;
    local_10 = 0;
    local_8 = this;
    std::thread::thread<void(mmi::log::FourGMonitor::*)(),mmi::log::FourGMonitor*>
              (atStack_20,(_func_void *)&local_18,&local_8);
    std::thread::operator=((thread *)(this + 8),atStack_20);
    std::thread::~thread(atStack_20);
    _mmi_vlog(6,"log_fourG_monitor",0x3f,"4G serial port monitor start success, device: %s",
              "/dev/ttyGSM4");
  }
  else {
    _mmi_vlog(4,"log_fourG_monitor",0x39,"4G monitor is already running, ignore start");
  }
  return;
}

