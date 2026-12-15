// 功能：功能未能确认；可见将 0 写入 DAT_00423500 的操作。
// rea decompile_all
// name: FUN_004082a8
// address: 0x4082a8
// body: available
// range: 0x4082a8-0x4083d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004082a8(undefined4 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  char *extraout_x1;
  FILE *__stream;
  
  DAT_00423500 = 0;
  DAT_00423504 = param_1;
  DAT_00423508 = param_2;
  if ((DAT_004222e8 >> 4 & 1) == 0) {
    lVar1 = FUN_00407668();
    if ((((lVar1 == 0) && (lVar1 = FUN_004081dc(), lVar1 == 0)) &&
        (lVar1 = FUN_00409654(), lVar1 == 0)) && (lVar1 = FUN_004083d4(), lVar1 == 0))
    goto LAB_00408310;
  }
  else {
    lVar1 = 0;
  }
  FUN_0040366c();
  DAT_004234f0 = 0;
  FUN_0040962c();
  DAT_0042236c = 0;
  DAT_00423500 = 0;
  DAT_004222ec = 1;
  DAT_00423510 = 1;
  if ((DAT_004222e8 & 0x44) == 0) {
    DAT_004222e8 = DAT_004222e8 | 0x40;
  }
  DAT_00423504 = param_1;
  DAT_00423508 = param_2;
  lVar2 = FUN_00407668();
  if (((lVar2 != 0) || (lVar2 = FUN_004081dc(), lVar2 != 0)) ||
     ((lVar2 = FUN_00409654(), lVar2 != 0 || (lVar2 = FUN_004083d4(), lVar2 != 0)))) {
    pcVar3 = "oup names must follow -g";
    DAT_004234f0 = 0;
    __stream = stderr;
    if ((DAT_004222e8 >> 4 & 1) == 0) goto LAB_004083cc;
    do {
      fprintf(__stream,pcVar3 + 0x18b,lVar2);
      FUN_00403b6c(0,1);
      pcVar3 = extraout_x1;
LAB_004083cc:
      lVar2 = lVar1;
    } while( true );
  }
LAB_00408310:
  FUN_00406b80();
  return 0;
}

