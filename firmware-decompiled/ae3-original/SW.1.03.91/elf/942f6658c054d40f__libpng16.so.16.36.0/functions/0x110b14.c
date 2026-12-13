// 功能：功能未能确认；可见对 png_error 的调用。
// rea decompile_all
// name: png_set_alpha_mode_fixed
// address: 0x110b14
// body: available
// range: 0x110b14-0x110c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x110b70 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_alpha_mode_fixed(long param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar2 = FUN_00110740(param_1,0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_00110818(param_1 + 0x1a0,param_3,1);
  if (0x989298 < iVar2 - 1000U) {
    pcVar5 = "output gamma out of expected range";
    goto LAB_00110b6c;
  }
  uVar3 = FUN_00107d84();
  if (3 < param_2) {
    pcVar5 = "invalid alpha mode";
    goto LAB_00110b6c;
  }
  uVar4 = *(uint *)(param_1 + 0x1a0);
  uVar1 = *(uint *)(param_1 + 0x1a4);
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x1a0) = uVar4 & 0xffffdfff;
    *(uint *)(param_1 + 0x1a4) = uVar1 & 0xff7fffff;
    break;
  case 1:
    iVar2 = 100000;
    *(uint *)(param_1 + 0x1a0) = uVar4 & 0xffffdfff;
    *(uint *)(param_1 + 0x1a4) = uVar1 & 0xff7fffff;
    break;
  case 2:
    uVar4 = uVar4 | 0x2000;
    *(uint *)(param_1 + 0x1a4) = uVar1 & 0xff7fffff;
    goto LAB_00110c30;
  case 3:
    uVar4 = uVar4 & 0xffffdfff;
    *(uint *)(param_1 + 0x1a4) = uVar1 | 0x800000;
LAB_00110c30:
    param_2 = 1;
    *(uint *)(param_1 + 0x1a0) = uVar4;
  }
  if (*(int *)(param_1 + 0x510) == 0) {
    *(undefined4 *)(param_1 + 0x510) = uVar3;
    *(ushort *)(param_1 + 0x55a) = *(ushort *)(param_1 + 0x55a) | 1;
  }
  *(int *)(param_1 + 0x31c) = iVar2;
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x2f4) = 0;
    *(undefined2 *)(param_1 + 0x2fc) = 0;
    uVar1 = *(uint *)(param_1 + 0x1a4);
    *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x510);
    *(undefined1 *)(param_1 + 0x2ec) = 2;
    uVar4 = uVar1 & 0xfffffeff;
    *(uint *)(param_1 + 0x1a4) = uVar4;
    if ((uVar1 >> 7 & 1) != 0) {
      pcVar5 = "conflicting calls to set alpha mode and background";
LAB_00110b6c:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar5);
    }
    *(uint *)(param_1 + 0x1a4) = uVar4 | 0x80;
  }
  return;
}

