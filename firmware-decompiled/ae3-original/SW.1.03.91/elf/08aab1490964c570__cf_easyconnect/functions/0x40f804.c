// 功能：功能未能确认；记录 EasyConnect 日志“notifyWifiStateChanged: fail”。
// rea decompile_all
// name: FUN_0040f804
// address: 0x40f804
// body: available
// range: 0x40f804-0x40f8fb inclusive
// range: 0x40f918-0x40f923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040f804(long param_1)

{
  undefined8 uVar1;
  undefined4 local_58 [2];
  string asStack_50 [32];
  string asStack_30 [32];
  lock_guard<std::mutex> alStack_10 [12];
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)(param_1 + 0xa0));
  if (*(long *)(param_1 + 0x20) == 0) {
    uVar1 = 0xffffffed;
  }
  else {
    FUN_00411860(local_58);
                    /* try { // try from 0040f854 to 0040f8d7 has its CatchHandler @ 0040f8fc */
    std::__cxx11::string::operator=(asStack_30,"");
    std::__cxx11::string::operator=(asStack_50,"");
    local_58[0] = 1;
    local_4 = (**(code **)(**(long **)(param_1 + 0x20) + 0x40))
                        (*(undefined8 *)(param_1 + 0x20),1,local_58);
    if (local_4 == 0) {
      uVar1 = 0;
    }
    else {
      _mmi_vlog(7,"EasyConnect",0x139,"notifyWifiStateChanged: fail");
      uVar1 = 0xfffffffb;
    }
    FUN_00411890(local_58);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return uVar1;
}

