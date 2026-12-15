// 功能：功能未能确认；检查条件 *param_1 == 3。
// rea decompile_all
// name: strms_sessQueryInterface
// address: 0x10247c
// body: available
// range: 0x10247c-0x102533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5a394bf3da376878c93c357cc3fbc447fb8fa9b40f0a02a4af7e91b3713d7262
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 strms_sessQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 3) {
    *(code **)(param_1 + 2) = strms_sessDebugPrint;
    *(code **)(param_1 + 4) = strms_sessConstruct;
    *(undefined1 **)(param_1 + 6) = &LAB_0010238c;
    *(code **)(param_1 + 8) = strms_sessDestruct;
    *(code **)(param_1 + 10) = FUN_00102644;
    *(code **)(param_1 + 0xc) = FUN_00102428;
    *(undefined1 **)(param_1 + 0x12) = &LAB_00102414;
    *(undefined1 **)(param_1 + 0x14) = &LAB_00102420;
    *(undefined1 **)(param_1 + 0xe) = &LAB_001023fc;
    *(undefined1 **)(param_1 + 0x10) = &LAB_00102408;
    *(code **)(param_1 + 0x16) = FUN_00102614;
    *(code **)(param_1 + 0x18) = FUN_001023b0;
    *(undefined1 **)(param_1 + 0x1a) = &LAB_001023f0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

