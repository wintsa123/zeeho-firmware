// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004c0ac8
// address: 0x4c0ac8
// body: available
// range: 0x4c0ac8-0x4c0b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c0ac8(char *param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lStack_18;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_004a516c("%s");
  }
  else {
    FUN_004a516c("%s: %s",param_1,param_2);
  }
  lVar2 = FUN_00419748(DAT_00529380 + 0x20,2);
  piVar1 = DAT_00529350;
  *DAT_00529350 = 0;
  uVar3 = FUN_0041ba88(lVar2,&lStack_18,10);
  if (*piVar1 == 0) {
    if (lVar2 != lStack_18) goto LAB_004c0b68;
    goto LAB_004c0b58;
  }
  pcVar4 = "out of range";
  while( true ) {
    FUN_004c0ac8(lVar2,pcVar4);
LAB_004c0b68:
    pcVar4 = (char *)FUN_004a4e44();
    if (*pcVar4 == '\0') break;
LAB_004c0b58:
    pcVar4 = "bad number";
  }
  return uVar3;
}

