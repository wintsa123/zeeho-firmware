// 功能：功能未能确认；检查条件 param_2 == 0x20。
// rea decompile_all
// name: FUN_0042b0b0
// address: 0x42b0b0
// body: available
// range: 0x42b0b0-0x42b103 inclusive
// range: 0x42b108-0x42b14b inclusive
// range: 0x42b150-0x42b193 inclusive
// range: 0x42b198-0x42b1a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042b0b0(long param_1,int param_2,int param_3)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  char acStack_10 [16];
  
  if (param_2 == 0x20) {
    pcVar4 = "                0000000000000000";
  }
  else if (param_2 == 0x30) {
    pcVar4 = "0000000000000000";
  }
  else {
    pcVar4 = acStack_10 + 0xf;
    do {
      pcVar1 = pcVar4 + -1;
      *pcVar4 = (char)param_2;
      pcVar4 = pcVar1;
    } while (pcVar1 != acStack_10 + -1);
    pcVar4 = acStack_10;
  }
  lVar3 = 0;
  do {
    if (param_3 < 0x10) {
      if (param_3 < 1) {
        return lVar3;
      }
      lVar2 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x38))(param_1,pcVar4,(long)param_3);
      return lVar3 + lVar2;
    }
    param_3 = param_3 + -0x10;
    lVar2 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x38))(param_1,pcVar4,0x10);
    lVar3 = lVar3 + lVar2;
  } while (lVar2 == 0x10);
  return lVar3;
}

