// 功能：功能未能确认；可见对 fprintf 的调用。
// rea decompile_all
// name: FUN_001080e8
// address: 0x1080e8
// body: available
// range: 0x1080e8-0x108147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10811c to 0x104d50 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_001080e8(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar5;
  ulong uVar4;
  
  uVar2 = ((ulong)param_1[2] >> 1) << 2;
  if ((ulong)param_1[3] < uVar2) {
    uVar1 = fprintf(_stderr,"[src/libmpg123/format.c:%i] error: %s\n",0x25c,
                    "Fatal: Buffer too small for postprocessing!");
    return (long *)(ulong)uVar1;
  }
  lVar3 = *param_1;
  uVar5 = (ulong)param_1[2] >> 1;
  while (uVar4 = uVar5 - 1, uVar5 != 0) {
    *(int *)(lVar3 + uVar4 * 4) = (int)*(short *)(lVar3 + uVar4 * 2) << 0x10;
    uVar5 = uVar4;
  }
  param_1[2] = uVar2;
  return param_1;
}

