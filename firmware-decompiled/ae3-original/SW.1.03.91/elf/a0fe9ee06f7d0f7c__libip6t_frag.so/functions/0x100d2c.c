// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00100d2c
// address: 0x100d2c
// body: available
// range: 0x100d2c-0x100e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1ca4219bbb273f6e0d4eef5dbf7fadd7afc0bc441c3f40b09d1e58fba54a8d5c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100e50 to 0x100940 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100d2c(undefined8 param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  
  printf(" frag ");
  uVar3 = *(uint *)(param_2 + 0x20);
  uVar2 = *(uint *)(param_2 + 0x24);
  pcVar1 = "!";
  if ((*(byte *)(param_2 + 0x2d) & 1) == 0) {
    pcVar1 = "";
  }
  if ((uVar3 != 0 || uVar2 != 0xffffffff) || ((*(byte *)(param_2 + 0x2d) & 1) != 0)) {
    printf("%s","id");
    if (uVar3 == uVar2) {
      printf(":%s%u",pcVar1,uVar3);
    }
    else {
      printf("s:%s%u:%u",pcVar1,(ulong)uVar3,(ulong)uVar2);
    }
  }
  if ((*(byte *)(param_2 + 0x2c) >> 1 & 1) != 0) {
    pcVar1 = "!";
    if ((*(byte *)(param_2 + 0x2d) & 2) == 0) {
      pcVar1 = "";
    }
    printf(" length:%s%u",pcVar1,*(uint *)(param_2 + 0x28));
  }
  if ((*(byte *)(param_2 + 0x2c) >> 2 & 1) != 0) {
    printf(" reserved");
  }
  if ((*(byte *)(param_2 + 0x2c) >> 3 & 1) != 0) {
    printf(" first");
  }
  if ((*(byte *)(param_2 + 0x2c) >> 4 & 1) != 0) {
    printf(" more");
  }
  uVar3 = (uint)*(byte *)(param_2 + 0x2c);
  if ((*(byte *)(param_2 + 0x2c) >> 5 & 1) != 0) {
    uVar3 = printf(" last");
  }
  if ((*(byte *)(param_2 + 0x2d) & 0xfc) == 0) {
    return uVar3;
  }
  uVar3 = printf(" Unknown invflags: 0x%X",*(byte *)(param_2 + 0x2d) & 0xfffffffc);
  return uVar3;
}

