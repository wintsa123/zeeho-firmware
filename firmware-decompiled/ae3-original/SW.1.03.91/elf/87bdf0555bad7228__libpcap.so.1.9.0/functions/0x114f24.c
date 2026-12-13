// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00114f24
// address: 0x114f24
// body: available
// range: 0x114f24-0x11517b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x114f5c to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x114f7c to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114f24(undefined8 param_1,ulong param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = param_2 & 0xffffffff;
  if (param_3 == 2) {
    iVar7 = 1;
    iVar8 = 7;
  }
  else {
    if (2 < param_3) {
      if (param_3 != 4) {
        if (3 < param_3) {
          if (param_3 == 0x18) {
                    /* WARNING: Subroutine does not return */
            FUN_0010f434(param_1,"ISO host filtering not implemented");
          }
LAB_00114f5c:
                    /* WARNING: Subroutine does not return */
          abort();
        }
LAB_00115120:
        uVar3 = FUN_00114f24(param_1,uVar6,1);
        uVar4 = FUN_00114f24(param_1,uVar6,2);
        FUN_001101b4(uVar3,uVar4);
        return uVar4;
      }
      uVar2 = FUN_00114f24(param_1,param_2,1);
      uVar4 = FUN_00114f24(param_1,uVar6,2);
      goto LAB_00115118;
    }
    if (param_3 == 0) goto LAB_00115120;
    if (param_3 != 1) goto LAB_00114f5c;
    iVar7 = 3;
    iVar8 = 0xf;
  }
  uVar2 = FUN_00113384(param_1,0x6003);
  uVar1 = (((uint)param_2 & 0xff00ff00) >> 8 | ((uint)param_2 & 0xff00ff) << 8) & 0xffff;
  uVar3 = FUN_00111964(param_1,6,2,8,0x8106,0xff07);
  uVar4 = FUN_00110e90(param_1,6,iVar8 + 3,8,uVar1);
  FUN_00110134(uVar3,uVar4);
  uVar3 = FUN_00111964(param_1,6,2,0x10,6,7);
  uVar5 = FUN_00110e90(param_1,6,iVar8 + 2,8,uVar1);
  FUN_00110134(uVar3,uVar5);
  FUN_001101b4(uVar5,uVar4);
  uVar3 = FUN_00111964(param_1,6,2,8,0x8102,0xff07);
  uVar5 = FUN_00110e90(param_1,6,iVar7 + 3,8,uVar1);
  FUN_00110134(uVar3,uVar5);
  FUN_001101b4(uVar5,uVar4);
  uVar3 = FUN_00111964(param_1,6,2,0x10,2,7);
  uVar5 = FUN_00110e90(param_1,6,iVar7 + 2,8,uVar1);
  FUN_00110134(uVar3,uVar5);
  FUN_001101b4(uVar5,uVar4);
LAB_00115118:
  FUN_00110134(uVar2,uVar4);
  return uVar4;
}

