// 功能：功能未能确认；可见调用方 AudioAMRD_ACELP_decode_4t。
// rea decompile_all
// name: FUN_0010a9b0
// address: 0x10a9b0
// body: available
// range: 0x10a9b0-0x10aa13 inclusive
// range: 0x10aa18-0x10aa8b inclusive
// range: 0x10aa90-0x10aabb inclusive
// range: 0x10aac0-0x10aacf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10aa10 to 0x10a930 FUN_0010a930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10aa54 to 0x10a898 FUN_0010a898 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10aab8 to 0x10a838 FUN_0010a838 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10aacc to 0x10a930 FUN_0010a930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a9b0(undefined8 param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_w11;
  uint extraout_w12;
  ulong extraout_x12;
  uint extraout_w13;
  ulong extraout_x13;
  int extraout_w14;
  ulong extraout_x14;
  long extraout_x15;
  
  uVar4 = param_2 - 1;
  iVar3 = 1 << (ulong)(uVar4 & 0x1f);
  iVar5 = (int)param_1;
  uVar2 = iVar5 >> (param_2 * 4 - 2 & 0x1f) & 3;
  iVar1 = iVar3 + param_3;
  if (uVar2 == 2) {
    FUN_0010a838(iVar5 >> (uVar4 * 2 + 1 & 0x1f),uVar4);
    FUN_0010a838(extraout_x12 & 0xffffffff,extraout_x13 & 0xffffffff,extraout_x14 & 0xffffffff,
                 param_4 + 2);
    return;
  }
  if (uVar2 == 3) {
    FUN_0010a898(iVar5 >> (param_2 & 0x1f),uVar4);
    iVar1 = (extraout_w11 - 1U & extraout_w12) + extraout_w14;
    iVar3 = iVar1 + 0x10;
    if (((int)extraout_w12 >> (extraout_w13 & 0x1f) & 1U) == 0) {
      iVar3 = iVar1;
    }
    *(int *)(extraout_x15 + 0xc) = iVar3;
    return;
  }
  if (uVar2 == 1) {
    uVar2 = iVar5 >> (uVar4 * 3 + 1 & 0x1f);
    param_3 = (iVar3 - 1U & uVar2) + param_3;
    iVar3 = param_3 + 0x10;
    if (((int)uVar2 >> (uVar4 & 0x1f) & 1U) == 0) {
      iVar3 = param_3;
    }
    *param_4 = iVar3;
    FUN_0010a898(param_1,uVar4,iVar1,param_4 + 1);
    return;
  }
  if ((iVar5 >> (param_2 * 4 - 3 & 0x1f) & 1U) == 0) {
    FUN_0010a930(param_1,uVar4);
    return;
  }
  FUN_0010a930(param_1,uVar4,iVar1);
  return;
}

