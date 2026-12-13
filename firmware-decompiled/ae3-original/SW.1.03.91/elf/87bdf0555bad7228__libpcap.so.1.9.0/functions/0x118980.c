// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00118980
// address: 0x118980
// body: available
// range: 0x118980-0x118a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1189c4 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1189e4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118a54 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118980(undefined8 param_1,undefined4 *param_2,uint *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  
  uVar1 = *param_3 & 0xf0;
  uVar2 = *(uint *)(*(long *)(param_2 + 0x1c0) + (long)param_4 * 8 + 4);
  uVar3 = *(uint *)(*(long *)(param_2 + 0x1c0) + (long)param_5 * 8 + 4);
  if (uVar1 == 0x40) {
    *param_3 = 0;
    param_3[6] = uVar2 | uVar3;
    *param_2 = 0;
    return;
  }
  if (uVar1 < 0x41) {
    if (uVar1 == 0x10) {
      uVar5 = uVar2 - uVar3;
    }
    else if (uVar1 < 0x11) {
      uVar5 = uVar2 + uVar3;
      if (uVar1 != 0) goto LAB_001189c4;
    }
    else if (uVar1 == 0x20) {
      uVar5 = uVar2 * uVar3;
    }
    else {
      if (uVar1 != 0x30) goto LAB_001189c4;
      if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0010f434(param_1,"division by zero");
      }
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar2 / uVar3;
      }
    }
  }
  else if (uVar1 == 0x70) {
    uVar5 = uVar2 >> (ulong)(uVar3 & 0x1f);
  }
  else {
    if (uVar1 < 0x71) {
      if (uVar1 == 0x50) {
        uVar5 = uVar2 & uVar3;
        goto LAB_00118a08;
      }
      bVar4 = uVar1 == 0x60;
      uVar5 = uVar2 << (ulong)(uVar3 & 0x1f);
    }
    else {
      if (uVar1 == 0x90) {
        if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"modulus by zero");
        }
        uVar1 = 0;
        if (uVar3 != 0) {
          uVar1 = uVar2 / uVar3;
        }
        uVar5 = uVar2 - uVar1 * uVar3;
        goto LAB_00118a08;
      }
      uVar5 = uVar2 ^ uVar3;
      bVar4 = uVar1 == 0xa0;
    }
    if (!bVar4) {
LAB_001189c4:
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_00118a08:
  *param_3 = 0;
  param_3[6] = uVar5;
  *param_2 = 0;
  return;
}

