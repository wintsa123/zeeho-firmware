// 功能：功能未能确认；检查条件 *param_1 == 8。
// rea decompile_all
// name: rulesetQueryInterface
// address: 0x4319fc
// body: available
// range: 0x4319fc-0x431ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rulesetQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 8) {
    *(code **)(param_1 + 6) = rulesetConstruct;
    *(code **)(param_1 + 8) = FUN_004320f0;
    *(code **)(param_1 + 10) = rulesetDestruct;
    *(code **)(param_1 + 2) = rulesetDebugPrint;
    *(code **)(param_1 + 0x1e) = FUN_00431af0;
    *(code **)(param_1 + 0xc) = FUN_00432144;
    *(code **)(param_1 + 0x20) = FUN_004319c0;
    *(code **)(param_1 + 0x10) = FUN_004329c4;
    *(code **)(param_1 + 0xe) = FUN_004320b0;
    *(code **)(param_1 + 4) = FUN_00431c30;
    *(undefined1 **)(param_1 + 0x18) = &LAB_004319dc;
    *(code **)(param_1 + 0x12) = rulesetGetRuleset;
    *(code **)(param_1 + 0x14) = FUN_00431e60;
    *(code **)(param_1 + 0x16) = FUN_00431df8;
    *(undefined1 **)(param_1 + 0x1a) = &LAB_004319e4;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_004319a4;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

