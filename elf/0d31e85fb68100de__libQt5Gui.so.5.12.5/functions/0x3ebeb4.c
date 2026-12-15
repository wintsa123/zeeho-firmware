// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c8 处的操作。
// rea decompile_all
// name: FUN_003ebeb4
// address: 0x3ebeb4
// body: available
// range: 0x3ebeb4-0x3ec077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ec024 to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ec050 to 0x3de7a4 FUN_003de7a4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ebeb4(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 auStack_400 [1024];
  
  if (param_2 == 0) {
    param_3 = 0;
  }
  *(long *)(param_1 + 0x1c8) = param_2;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x1b8) == 0) {
      while (uVar2 = *(uint *)(param_1 + 0x2b8), uVar2 == 0) {
        FUN_003e892c(param_1,0);
        uVar4 = FUN_003eb4f0(param_1);
        *(undefined4 *)(param_1 + 0x2b8) = uVar4;
        if (*(int *)(param_1 + 0x288) != 0x49444154) goto LAB_003ec018;
      }
      if (*(uint *)(param_1 + 0x4d8) < uVar2) {
        uVar2 = *(uint *)(param_1 + 0x4d8);
      }
      uVar5 = FUN_003e8620(param_1,uVar2,0);
      FUN_003e8858(param_1,uVar5,uVar2);
      *(undefined8 *)(param_1 + 0x1b0) = uVar5;
      *(uint *)(param_1 + 0x1b8) = uVar2;
      *(uint *)(param_1 + 0x2b8) = *(int *)(param_1 + 0x2b8) - uVar2;
    }
    if (param_2 == 0) {
      *(undefined1 **)(param_1 + 0x1c8) = auStack_400;
      *(undefined4 *)(param_1 + 0x1d0) = 0x400;
    }
    else {
      uVar1 = param_3;
      if (0xfffffffe < param_3) {
        uVar1 = 0xffffffff;
      }
      *(int *)(param_1 + 0x1d0) = (int)uVar1;
      param_3 = param_3 - uVar1;
    }
    iVar3 = FUN_003e8aac(param_1,0);
    uVar2 = *(uint *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    uVar1 = param_3 + uVar2;
    param_3 = (param_3 - uVar2) + 0x400;
    if (param_2 != 0) {
      param_3 = uVar1;
    }
    if (iVar3 == 1) break;
    if (iVar3 != 0) {
      FUN_003db89c(param_1,iVar3);
      pcVar6 = *(char **)(param_1 + 0x1e0);
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_003de7a4(param_1,pcVar6);
      }
      goto LAB_003ebfec;
    }
    if (param_3 == 0) {
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 8;
  *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 8;
  if ((*(int *)(param_1 + 0x1b8) != 0) || (*(int *)(param_1 + 0x2b8) != 0)) {
    FUN_003de7d4(param_1,"Extra compressed data");
  }
  if (param_3 == 0) {
    return;
  }
  if (param_2 != 0) {
LAB_003ec018:
                    /* WARNING: Subroutine does not return */
    FUN_003de62c(param_1,"Not enough image data");
  }
  pcVar6 = "Too much image data";
LAB_003ebfec:
  FUN_003de7d4(param_1,pcVar6);
  return;
}

