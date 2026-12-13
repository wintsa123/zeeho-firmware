// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00100cf8
// address: 0x100cf8
// body: available
// range: 0x100cf8-0x100dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eba20ef8032d0636da47b3ba3a9d61ce1a970db9302b46211c3b2cfb80bf5b27
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100d48 to 0x100a10 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100db8 to 0x100a10 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_00100cf8(short *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (*param_1 == 0) {
    pcVar1 = " !";
    if ((param_1[1] & 1U) == 0) {
      pcVar1 = "";
    }
    uVar2 = printf(" %smode random%s %sprobability %.11f",param_2,pcVar1,param_2,
                   (double)*(uint *)(param_1 + 2) * 4.656612873077393e-10);
    return (short *)(ulong)uVar2;
  }
  if (*param_1 != 1) {
    return param_1;
  }
  pcVar1 = " !";
  if ((param_1[1] & 1U) == 0) {
    pcVar1 = "";
  }
  printf(" %smode nth%s %severy %u",param_2,pcVar1,param_2,*(int *)(param_1 + 2) + 1);
  if ((*(uint *)(param_1 + 4) == 0) && (*param_2 == '\0')) {
    return (short *)0x0;
  }
  uVar2 = printf(" %spacket %u",param_2,*(uint *)(param_1 + 4));
  return (short *)(ulong)uVar2;
}

