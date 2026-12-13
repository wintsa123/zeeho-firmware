// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00117eb8
// address: 0x117eb8
// body: available
// range: 0x117eb8-0x1180c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117f10 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117f3c to 0x110ddc FUN_00110ddc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1180c4 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117eb8(long param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (5 < param_2 - 0x16U) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = *(int *)(param_1 + 0x154);
  switch(param_2) {
  case 0x16:
    if ((iVar1 != 0xc5) && (1 < iVar1 - 0x8bU)) {
      pcVar3 = "\'fisu\' supported only on MTP2";
      goto LAB_00117f0c;
    }
    uVar7 = 0;
    uVar6 = 0x10;
    break;
  case 0x17:
    if ((iVar1 == 0xc5) || (iVar1 - 0x8bU < 2)) {
      uVar6 = FUN_00110ddc(param_1,0,*(undefined4 *)(param_1 + 0x1d4),0x10,0x3f,0x20,1,2);
      uVar2 = *(undefined4 *)(param_1 + 0x1d4);
      uVar4 = 0x3f;
      uVar7 = 0x10;
LAB_00117fa0:
      uVar7 = FUN_00110ddc(param_1,0,uVar2,uVar7,uVar4,0x20,0,0);
      FUN_00110134(uVar7,uVar6);
      return uVar6;
    }
    pcVar3 = "\'lssu\' supported only on MTP2";
    goto LAB_00117f0c;
  case 0x18:
    if ((iVar1 != 0xc5) && (1 < iVar1 - 0x8bU)) {
      pcVar3 = "\'msu\' supported only on MTP2";
      goto LAB_00117f0c;
    }
    uVar7 = 2;
    uVar6 = 0x20;
    break;
  case 0x19:
    if ((iVar1 != 0xc5) && (1 < iVar1 - 0x8bU)) {
      pcVar3 = "\'hfisu\' supported only on MTP2_HSL";
      goto LAB_00117f0c;
    }
    uVar7 = 0;
    uVar6 = 0x10;
    goto LAB_00118020;
  case 0x1a:
    if ((iVar1 == 0xc5) || (iVar1 - 0x8bU < 2)) {
      uVar6 = FUN_00110ddc(param_1,0,*(undefined4 *)(param_1 + 0x1d8),8,0xff80,0x20,1,0x100);
      uVar4 = 0xff80;
      uVar7 = 8;
      uVar2 = *(undefined4 *)(param_1 + 0x1d8);
      goto LAB_00117fa0;
    }
    pcVar3 = "\'hlssu\' supported only on MTP2_HSL";
LAB_00117f0c:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,pcVar3);
  case 0x1b:
    if ((iVar1 != 0xc5) && (1 < iVar1 - 0x8bU)) {
      pcVar3 = "\'hmsu\' supported only on MTP2_HSL";
      goto LAB_00117f0c;
    }
    uVar7 = 0x100;
    uVar6 = 0x20;
LAB_00118020:
    uVar5 = 0xff80;
    uVar4 = 8;
    uVar2 = *(undefined4 *)(param_1 + 0x1d8);
    goto LAB_00117f2c;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x1d4);
  uVar5 = 0x3f;
  uVar4 = 0x10;
LAB_00117f2c:
  uVar6 = FUN_00110ddc(param_1,0,uVar2,uVar4,uVar5,uVar6,0,uVar7);
  return uVar6;
}

