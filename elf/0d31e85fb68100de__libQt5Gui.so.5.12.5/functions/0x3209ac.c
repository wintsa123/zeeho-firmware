// 功能：功能未能确认；可见对 QCoreApplication::translate、QString::arg 的调用。
// rea decompile_all
// name: FUN_003209ac
// address: 0x3209ac
// body: available
// range: 0x3209ac-0x320adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003209ac(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  local_10 = &QArrayData::shared_null;
  switch(param_3) {
  case 0:
    pcVar2 = "Custom (%1mm x %2mm)";
    break;
  case 1:
    pcVar2 = "Custom (%1pt x %2pt)";
    break;
  case 2:
    pcVar2 = "Custom (%1in x %2in)";
    break;
  case 3:
    pcVar2 = "Custom (%1pc x %2pc)";
    break;
  case 4:
    pcVar2 = "Custom (%1DD x %2DD)";
    break;
  case 5:
    pcVar2 = "Custom (%1CC x %2CC)";
    break;
  default:
    goto switchD_003209fc_default;
  }
  QCoreApplication::translate("QPageSize",pcVar2,(char *)0x0,-1);
  puVar1 = local_10;
  local_10 = puStack_8;
  puStack_8 = puVar1;
  FUN_001f37ac(&puStack_8);
switchD_003209fc_default:
  QString::arg(&puStack_8,*param_2,&local_10,0,0x67,0xffffffff,0x20);
  QString::arg(param_1,param_2[1],&puStack_8,0,0x67,0xffffffff,0x20);
  FUN_001f37ac(&puStack_8);
  FUN_001f37ac(&local_10);
  return param_1;
}

