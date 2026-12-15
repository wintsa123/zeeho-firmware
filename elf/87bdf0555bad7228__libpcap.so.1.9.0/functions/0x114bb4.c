// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00114bb4
// address: 0x114bb4
// body: available
// range: 0x114bb4-0x114d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x114c18 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x114c64 to 0x111964 FUN_00111964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114cf0 to 0x112770 FUN_00112770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114d14 to 0x110e90 FUN_00110e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114bb4(long param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x154);
  if (iVar1 < 0xb6) {
    if (0xb1 < iVar1) goto LAB_00114c3c;
    if (iVar1 < 0x8a) {
      if (0x81 < iVar1) goto LAB_00114c3c;
      if (iVar1 == 8) {
        uVar5 = FUN_00112914(param_1,0);
        uVar5 = FUN_00114740(param_1,1,uVar5);
        uVar3 = FUN_00112914(param_1,0);
        FUN_00112770(param_1,0x10,uVar5,uVar3,param_2);
        return;
      }
      if (iVar1 == 0x71) {
        uVar5 = 0;
        goto LAB_00114d38;
      }
    }
    else {
      if (iVar1 == 0xa6) {
        uVar6 = param_2 != 0;
        uVar3 = 0x10;
        uVar5 = 0;
        goto LAB_00114d04;
      }
      if (iVar1 < 0xa7) {
        bVar2 = iVar1 == 0xa4;
        goto LAB_00114c2c;
      }
      if (iVar1 < 0xa9) goto LAB_00114c3c;
    }
  }
  else {
    if (iVar1 == 0xe2) {
      if (param_2 == 0) {
        uVar6 = 2;
        uVar3 = 8;
        uVar5 = 2;
      }
      else {
        uVar6 = 1;
        uVar3 = 8;
        uVar5 = 2;
      }
LAB_00114d04:
      FUN_00110e90(param_1,1,uVar5,uVar3,uVar6);
      return;
    }
    if (iVar1 < 0xe3) {
      if ((iVar1 == 0xc2) || (iVar1 == 200)) goto LAB_00114c3c;
      bVar2 = iVar1 == 0xb7;
    }
    else {
      if (iVar1 < 0xe8) goto LAB_00114c00;
      if (iVar1 < 0xeb) goto LAB_00114c3c;
      bVar2 = iVar1 == 0xee;
    }
LAB_00114c2c:
    if (bVar2) {
LAB_00114c3c:
      FUN_00111964(param_1,1,3,0x10,param_2 == 0);
      return;
    }
  }
LAB_00114c00:
  if (*(long *)(*(long *)(param_1 + 0x138) + 0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,"inbound/outbound not supported on linktype %d when reading savefiles");
  }
  uVar5 = 0xfffff004;
LAB_00114d38:
  lVar4 = FUN_00110e90(param_1,1,uVar5,8,4);
  if (param_2 == 0) {
    *(uint *)(lVar4 + 0x44) = (uint)(*(int *)(lVar4 + 0x44) == 0);
  }
  return;
}

