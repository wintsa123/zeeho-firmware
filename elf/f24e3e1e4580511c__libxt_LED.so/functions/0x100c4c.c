// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00100c4c
// address: 0x100c4c
// body: available
// range: 0x100c4c-0x100cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0b5d5108904306faefa35a7e41e5bd84c0dab205ce9a5d8e7a321388df788226
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100cbc to 0x1009e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100c4c(undefined8 param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  printf(" led-trigger-id:\"");
  for (pbVar3 = (byte *)(param_2 + 0x2a); bVar1 = *pbVar3, bVar1 != 0; pbVar3 = pbVar3 + 1) {
    if (bVar1 == 0x22 || bVar1 == 0x5c) {
      putchar(0x5c);
    }
    putchar((uint)*pbVar3);
  }
  putchar(0x22);
  if (*(int *)(param_2 + 0x3c) == -1) {
    printf(" led-delay:inf");
  }
  else {
    printf(" led-delay:%dms",*(int *)(param_2 + 0x3c));
  }
  if (*(char *)(param_2 + 0x3b) == '\0') {
    return 0;
  }
  iVar2 = printf(" led-always-blink");
  return iVar2;
}

