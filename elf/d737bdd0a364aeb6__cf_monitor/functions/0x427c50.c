// 功能：功能未能确认；记录 cf_monitor 日志“Failed to get ILogManagerClient instance.”。
// rea decompile_all
// name: FUN_00427c50
// address: 0x427c50
// body: available
// range: 0x427c50-0x427d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00427c50(long param_1)

{
  char cVar1;
  shared_ptr<mmi::log::ILogManagerClient> asStack_30 [16];
  thread atStack_20 [8];
  code *local_18;
  undefined8 local_10;
  long local_8;
  
  mmi::log::defaultLogManager();
  FUN_00429410(param_1 + 8,asStack_30);
  std::shared_ptr<mmi::log::ILogManagerClient>::~shared_ptr(asStack_30);
  cVar1 = FUN_0042944c(param_1 + 8,0);
  if (cVar1 == '\0') {
    std::atomic<bool>::operator=((atomic<bool> *)(param_1 + 0xf0),true);
    local_18 = FUN_00427f74;
    local_10 = 0;
    local_8 = param_1;
    FUN_004294c0(atStack_20,&local_18,&local_8);
    std::thread::operator=((thread *)(param_1 + 0xe8),atStack_20);
    std::thread::~thread(atStack_20);
  }
  else {
    _mmi_vlog(3,"cf_monitor",0x2b,"Failed to get ILogManagerClient instance.");
  }
  return cVar1 == '\0';
}

