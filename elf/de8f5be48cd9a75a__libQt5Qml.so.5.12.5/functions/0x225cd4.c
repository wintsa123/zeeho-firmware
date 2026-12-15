// 功能：功能未能确认；可见对 QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_00225cd4
// address: 0x225cd4
// body: available
// range: 0x225cd4-0x225e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00225cd4(undefined8 param_1)

{
  byte bVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  
  dVar2 = (double)FUN_00224ffc();
  dVar2 = (double)QV4::Value::toInteger(dVar2);
  dVar3 = (double)FUN_00224f9c(param_1);
  bVar1 = FUN_00224fd0(param_1);
  dVar5 = (double)bVar1;
  switch((int)dVar2) {
  case 0:
    dVar5 = dVar3 + 1.0;
    break;
  case 1:
    dVar5 = dVar3 - 30.0;
    break;
  case 2:
    dVar5 = (dVar3 - 58.0) - dVar5;
    break;
  case 3:
    dVar5 = (dVar3 - 89.0) - dVar5;
    break;
  case 4:
    dVar5 = (dVar3 - 119.0) - dVar5;
    break;
  case 5:
    dVar5 = (dVar3 - 150.0) - dVar5;
    break;
  case 6:
    dVar5 = (dVar3 - 180.0) - dVar5;
    break;
  case 7:
    dVar5 = (dVar3 - 211.0) - dVar5;
    break;
  case 8:
    dVar5 = (dVar3 - 242.0) - dVar5;
    break;
  case 9:
    dVar5 = (dVar3 - 272.0) - dVar5;
    break;
  case 10:
    dVar5 = (dVar3 - 303.0) - dVar5;
    break;
  case 0xb:
    dVar5 = (dVar3 - 333.0) - dVar5;
    break;
  default:
    dVar5 = NAN;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar5;
  return auVar4;
}

