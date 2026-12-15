// 功能：功能未能确认；通过 _xt_params + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00100db8
// address: 0x100db8
// body: available
// range: 0x100db8-0x100eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ddf2fe9f31730f68b3489f77cf145bf1786a298faef7630a78fff82f082cefe6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100df8 to 0x100c84 FUN_00100c84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100e18 to 0x100b50 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100e74 to 0x100c84 FUN_00100c84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100e94 to 0x100b50 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100ea8 to 0x100b50 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00100db8(undefined8 param_1,long param_2)

{
  ushort param1;
  uint uVar1;
  ulong uVar2;
  long extraout_x1;
  
  if (*(short *)(param_2 + 0x20) == 0) {
    param1 = *(ushort *)(param_2 + 0x22);
    printf(" --bytecode \"%hu,",param1);
    uVar2 = FUN_00100c84(param_2 + 0x28,param1,0x22);
    return uVar2;
  }
  if (*(short *)(param_2 + 0x20) == 1) {
    uVar1 = printf(" --object-pinned %s",(char *)(param_2 + 0x28));
    return (ulong)uVar1;
  }
  (**(code **)(_xt_params + 0x28))(1,"unknown bpf mode");
  printf("match bpf ");
  if (*(short *)(extraout_x1 + 0x20) == 0) {
    uVar2 = FUN_00100c84(extraout_x1 + 0x28,*(undefined2 *)(extraout_x1 + 0x22),0);
    return uVar2;
  }
  if (*(short *)(extraout_x1 + 0x20) == 1) {
    uVar1 = printf("pinned %s",(char *)(extraout_x1 + 0x28));
    return (ulong)uVar1;
  }
  uVar1 = printf("unknown");
  return (ulong)uVar1;
}

