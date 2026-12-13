// 功能：功能未能确认；可见将 0xaa00 写入 DAT_00423518 的操作。
// rea decompile_all
// name: FUN_004083d4
// address: 0x4083d4
// body: available
// range: 0x4083d4-0x4084b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004083d4(void)

{
  uint uVar1;
  
  if ((DAT_004223a0 == 0) && (DAT_004222ec == 0)) {
    DAT_00423518 = 0xaa00;
  }
  else {
    uVar1 = DAT_004223a0;
    if (((DAT_004222e8 >> 7 & 1) == 0) && ((DAT_004223a0 & 0xc) == 0)) {
      uVar1 = DAT_004223a0 | 2;
    }
    switch(uVar1) {
    case 0:
      DAT_00423518 = 0x202;
      break;
    case 1:
      DAT_00423518 = 0x2222;
      break;
    case 2:
      DAT_00423518 = 0xa0a;
      break;
    case 3:
      DAT_00423518 = 0xaaaa;
      break;
    case 4:
    case 0x11:
      DAT_00423518 = 0x3333;
      break;
    default:
      return "process selection options conflict";
    case 8:
    case 0x10:
      DAT_00423518 = 0x303;
      break;
    case 0xc:
      DAT_00423518 = 0x3f3f;
      break;
    case 0x12:
      DAT_00423518 = 0xf0f;
      break;
    case 0x13:
      DAT_00422350 = 1;
      DAT_004223a0 = 0;
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}

