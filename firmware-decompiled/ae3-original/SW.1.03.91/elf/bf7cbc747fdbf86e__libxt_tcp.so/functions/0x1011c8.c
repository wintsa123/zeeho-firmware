// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_001011c8
// address: 0x1011c8
// body: available
// range: 0x1011c8-0x10131f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10131c to 0x10111c FUN_0010111c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001011c8(undefined8 param_1,long param_2)

{
  ushort uVar1;
  
  if ((*(short *)(param_2 + 0x20) != 0) || (*(short *)(param_2 + 0x22) != -1)) {
    if ((*(byte *)(param_2 + 0x2b) & 1) != 0) {
      printf(" !");
    }
    uVar1 = *(ushort *)(param_2 + 0x20);
    if ((uint)uVar1 == (uint)*(ushort *)(param_2 + 0x22)) {
      printf(" --sport %u",(uint)uVar1);
    }
    else {
      printf(" --sport %u:%u",(uint)uVar1,(uint)*(ushort *)(param_2 + 0x22));
    }
  }
  if ((*(short *)(param_2 + 0x24) != 0) || (*(short *)(param_2 + 0x26) != -1)) {
    if ((*(byte *)(param_2 + 0x2b) >> 1 & 1) != 0) {
      printf(" !");
    }
    uVar1 = *(ushort *)(param_2 + 0x24);
    if ((uint)uVar1 == (uint)*(ushort *)(param_2 + 0x26)) {
      printf(" --dport %u",(uint)uVar1);
    }
    else {
      printf(" --dport %u:%u",(uint)uVar1,(uint)*(ushort *)(param_2 + 0x26));
    }
  }
  if (*(char *)(param_2 + 0x28) == '\0') {
    if ((*(byte *)(param_2 + 0x2b) & 8) != 0) {
LAB_001012c4:
      printf(" !");
      goto LAB_001012d0;
    }
  }
  else {
    if ((*(byte *)(param_2 + 0x2b) & 8) != 0) goto LAB_001012c4;
LAB_001012d0:
    printf(" --tcp-option %u",(uint)*(byte *)(param_2 + 0x28));
  }
  if (*(char *)(param_2 + 0x29) == '\0') {
    if ((*(byte *)(param_2 + 0x2b) & 4) == 0) {
      return;
    }
  }
  else if ((*(byte *)(param_2 + 0x2b) & 4) == 0) goto LAB_001012f4;
  printf(" !");
LAB_001012f4:
  printf(" --tcp-flags ");
  FUN_0010111c(*(undefined1 *)(param_2 + 0x29));
  putchar(0x20);
  FUN_0010111c(*(undefined1 *)(param_2 + 0x2a));
  return;
}

