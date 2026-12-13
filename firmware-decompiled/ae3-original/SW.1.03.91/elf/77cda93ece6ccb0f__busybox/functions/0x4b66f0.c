// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_004b66f0
// address: 0x4b66f0
// body: available
// range: 0x4b66f0-0x4b6787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b66f0(char param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if (param_1 == '\0') {
    return;
  }
  if (param_3 == 0) {
    FUN_0041a800("PATH");
    lVar1 = FUN_004c5a64(param_2);
    uVar2 = 1;
    if (lVar1 == 0) goto LAB_004b6778;
    if (param_1 != 'V') {
      param_2 = lVar1;
    }
  }
  else {
    lVar1 = 0;
  }
  if (param_1 == 'V') {
    pcVar3 = "%s is %s\n";
  }
  else {
    pcVar3 = "%s\n";
  }
  FUN_00429608(pcVar3,param_2);
  FUN_00437fd0(lVar1);
  FUN_004a5d4c();
  uVar2 = 0;
LAB_004b6778:
  FUN_004458b8(uVar2);
  return;
}

