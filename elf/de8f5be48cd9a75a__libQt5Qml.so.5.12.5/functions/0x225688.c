// 功能：功能未能确认；可见对 qIsFinite、qQNaN 的调用。
// rea decompile_all
// name: FUN_00225688
// address: 0x225688
// body: available
// range: 0x225688-0x22582b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2256dc to 0x1b0220 <EXTERNAL>::qQNaN (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00225688(double param_1,double param_2,double param_3)

{
  char cVar1;
  byte bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  cVar1 = qIsFinite(param_1);
  if (((cVar1 == '\0') || (cVar1 = qIsFinite(param_2), cVar1 == '\0')) ||
     (cVar1 = qIsFinite(param_3), cVar1 == '\0')) {
    auVar7 = qQNaN();
    return auVar7;
  }
  dVar3 = (double)QV4::Value::toInteger(param_1);
  dVar4 = (double)QV4::Value::toInteger(param_2);
  dVar5 = (double)QV4::Value::toInteger(param_3);
  dVar6 = fmod(dVar4,12.0);
  if (dVar6 < 0.0) {
    dVar6 = dVar6 + 12.0;
  }
  dVar3 = (double)FUN_00224adc(dVar3 + (double)(long)(dVar4 / 12.0));
  bVar2 = FUN_00224fd0(dVar3 * 86400000.0);
  switch((int)dVar6) {
  case 0:
    dVar4 = 0.0;
    goto LAB_00225780;
  case 1:
    dVar4 = 31.0;
    goto LAB_00225780;
  case 2:
    dVar4 = 59.0;
    break;
  case 3:
    dVar4 = 90.0;
    break;
  case 4:
    dVar4 = 120.0;
    break;
  case 5:
    dVar4 = 151.0;
    break;
  case 6:
    dVar4 = 181.0;
    break;
  case 7:
    dVar4 = 212.0;
    break;
  case 8:
    dVar4 = 243.0;
    break;
  case 9:
    dVar4 = 273.0;
    break;
  case 10:
    dVar4 = 304.0;
    break;
  case 0xb:
    dVar4 = 334.0;
    break;
  default:
    dVar4 = NAN;
    goto LAB_00225780;
  }
  dVar4 = (double)bVar2 + dVar4;
LAB_00225780:
  auVar7._0_8_ = (dVar5 - 1.0) + dVar3 + dVar4;
  auVar7._8_8_ = 0;
  return auVar7;
}

