// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0011ace4
// address: 0x11ace4
// body: available
// range: 0x11ace4-0x11ad77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11ad24 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ace4(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_w8;
  int extraout_w8_00;
  ulong uVar3;
  undefined8 extraout_x9;
  undefined8 uVar4;
  undefined8 extraout_x9_00;
  
  uVar1 = (uint)param_2;
  if (uVar1 == 0) {
    uVar1 = (uint)(param_2 >> 0x20);
    uVar1 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    iVar2 = (int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
    if (param_2 >> 0x20 == 0) {
      iVar2 = 0x20;
    }
    uVar3 = (ulong)(iVar2 + 0x20);
  }
  else if (uVar1 == 0) {
    uVar3 = 0x20;
  }
  else {
    uVar1 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar3 = LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
    if ((uint)uVar3 < 0x10) {
                    /* WARNING: Subroutine does not return */
      FUN_0010dd34("ntz >= 16","cipher-ocb.c",0x76,"ocb_get_L_big");
    }
  }
  FUN_0011acbc(uVar3,param_3,param_1 + 0x1d0);
  iVar2 = extraout_w8 + -0x10;
  uVar4 = extraout_x9;
  while (iVar2 != 0) {
    FUN_0011ac8c(uVar4);
    uVar4 = extraout_x9_00;
    iVar2 = extraout_w8_00 + -1;
  }
  return;
}

