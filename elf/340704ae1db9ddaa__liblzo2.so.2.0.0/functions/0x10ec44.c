// 功能：功能未能确认；检查条件 param_4 < 0xef。
// rea decompile_all
// name: FUN_0010ec44
// address: 0x10ec44
// body: available
// range: 0x10ec44-0x10ed13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010ec44(long param_1,char *param_2,long param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 0x50);
  *(ulong *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + param_4;
  bVar1 = (byte)param_4;
  if (pcVar3 == param_2) {
    if (param_4 < 0xef) {
      *pcVar3 = bVar1 + 0x11;
      param_2 = pcVar3 + 1;
      goto LAB_0010ec70;
    }
  }
  else if (param_4 < 4) {
    param_2[-2] = param_2[-2] | bVar1;
    *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + 1;
    goto LAB_0010ec70;
  }
  if (param_4 < 0x13) {
    *param_2 = bVar1 - 3;
    *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 1;
    param_2 = param_2 + 1;
  }
  else {
    *param_2 = '\0';
    pcVar3 = param_2 + 1;
    for (uVar2 = param_4 - 0x12; param_2 = pcVar3 + 1, 0xff < uVar2; uVar2 = uVar2 - 0xff) {
      *pcVar3 = '\0';
      pcVar3 = param_2;
    }
    *pcVar3 = (char)uVar2;
    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
  }
LAB_0010ec70:
  uVar2 = 0;
  do {
    param_2[uVar2] = *(char *)(param_3 + uVar2);
    uVar2 = uVar2 + 1;
  } while (param_4 != uVar2);
  return param_2 + param_4;
}

