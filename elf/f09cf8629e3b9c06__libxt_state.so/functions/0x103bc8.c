// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00103bc8
// address: 0x103bc8
// body: available
// range: 0x103bc8-0x103df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103dcc to 0x1018e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x103de4 to 0x1018e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00103bc8(long param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) & 1) != 0) {
      printf(" !");
    }
    printf(" %sctstate",param_3);
    FUN_00101c38(*(undefined4 *)(param_1 + 0x20));
  }
  if ((*(byte *)(param_1 + 0x68) >> 1 & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) >> 1 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctproto",param_3);
    printf(" %u",(uint)*(ushort *)(param_1 + 0x36));
  }
  if ((*(byte *)(param_1 + 0x68) >> 2 & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) >> 2 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctorigsrc",param_3);
    FUN_00103b58(param_1 + 0x28,param_1 + 0x48,param_2);
  }
  if ((*(byte *)(param_1 + 0x68) >> 3 & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) >> 3 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctorigdst",param_3);
    FUN_00103b58(param_1 + 0x30,param_1 + 0x50,param_2);
  }
  if ((*(byte *)(param_1 + 0x68) >> 4 & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) >> 4 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctreplsrc",param_3);
    FUN_00103b58(param_1 + 0x38,param_1 + 0x4c,param_2);
  }
  if ((*(byte *)(param_1 + 0x68) >> 5 & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) >> 5 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctrepldst",param_3);
    FUN_00103b58(param_1 + 0x40,param_1 + 0x54,param_2);
  }
  if ((*(byte *)(param_1 + 0x68) >> 6 & 1) != 0) {
    if ((*(byte *)(param_1 + 0x69) >> 6 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctstatus",param_3);
    FUN_00101d38(*(undefined4 *)(param_1 + 0x24));
  }
  if (-1 < *(char *)(param_1 + 0x68)) {
    return (long)*(char *)(param_1 + 0x68);
  }
  if (*(char *)(param_1 + 0x69) < '\0') {
    printf(" !");
  }
  printf(" %sctexpire ",param_3);
  if (*(long *)(param_1 + 0x60) == *(long *)(param_1 + 0x58)) {
    uVar1 = printf("%lu",*(long *)(param_1 + 0x60));
    return (ulong)uVar1;
  }
  uVar1 = printf("%lu:%lu");
  return (ulong)uVar1;
}

