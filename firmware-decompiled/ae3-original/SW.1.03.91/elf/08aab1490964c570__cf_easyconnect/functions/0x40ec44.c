// 功能：功能未能确认；记录 EasyConnect 日志“Notified ECSDK about P2P state change”。
// rea decompile_all
// name: FUN_0040ec44
// address: 0x40ec44
// body: available
// range: 0x40ec44-0x40ed37 inclusive
// range: 0x40ed4c-0x40ed5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ec44(long param_1,char param_2)

{
  undefined4 local_48 [2];
  string asStack_40 [32];
  string asStack_20 [32];
  
  _mmi_vlog(7,"EasyConnect",0x3a,"WiFi mode changed to: %d",param_2);
  if (param_2 == '\x02') {
    FUN_00411860(local_48);
                    /* try { // try from 0040eca8 to 0040ed2b has its CatchHandler @ 0040ed38 */
    std::__cxx11::string::operator=(asStack_20,"");
    std::__cxx11::string::operator=(asStack_40,"");
    local_48[0] = 1;
    if (*(long *)(param_1 + 0x20) != 0) {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x40))(*(undefined8 *)(param_1 + 0x20),1,local_48);
      _mmi_vlog(6,"EasyConnect",0x45,"Notified ECSDK about P2P state change");
    }
    FUN_00411890(local_48);
  }
  return;
}

