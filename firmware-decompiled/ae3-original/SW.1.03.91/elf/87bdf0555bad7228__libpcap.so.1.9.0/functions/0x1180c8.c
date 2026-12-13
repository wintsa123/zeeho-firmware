// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_001180c8
// address: 0x1180c8
// body: available
// range: 0x1180c8-0x11824f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118120 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x118140 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1181b4 to 0x110ddc FUN_00110ddc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11824c to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001180c8(long param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar1 = *(int *)(param_1 + 0x1dc);
  iVar3 = *(int *)(param_1 + 0x1e0);
  iVar2 = *(int *)(param_1 + 0x1e4);
  iVar4 = *(int *)(param_1 + 0x1e8);
  switch(param_2) {
  case 1:
    iVar6 = iVar1;
    break;
  case 2:
    iVar6 = iVar3;
    goto LAB_00118154;
  case 3:
    iVar6 = iVar2;
    goto LAB_001181bc;
  case 4:
    iVar6 = iVar4;
    goto LAB_0011820c;
  case 5:
    iVar6 = iVar1 + 3;
    break;
  case 6:
    iVar6 = iVar3 + 3;
LAB_00118154:
    if (iVar3 != -1) {
      if (param_3 < 0x4000) {
        uVar8 = 0xc0ff0f;
        param_3 = ((param_3 & 0x3fc) << 6 | param_3 >> 10) + (param_3 & 3) * 0x400000;
LAB_001181a8:
        uVar7 = 0;
        goto LAB_001181ac;
      }
      pcVar5 = "opc value %u too big; max value = 16383";
      goto LAB_00118140;
    }
    pcVar5 = "\'opc\' supported only on SS7";
    goto LAB_00118120;
  case 7:
    iVar6 = iVar2 + 3;
LAB_001181bc:
    if (iVar2 == -1) {
      pcVar5 = "\'dpc\' supported only on SS7";
      goto LAB_00118120;
    }
    if (0x3fff < param_3) {
      pcVar5 = "dpc value %u too big; max value = 16383";
      goto LAB_00118140;
    }
    uVar8 = 0xff3f0000;
    param_3 = (param_3 & 0x3f00) * 0x100 + param_3 * 0x1000000;
    goto LAB_001181a8;
  case 8:
    iVar6 = iVar4 + 3;
LAB_0011820c:
    if (iVar4 == -1) {
      pcVar5 = "\'sls\' supported only on SS7";
      goto LAB_00118120;
    }
    if (0xf < param_3) {
      pcVar5 = "sls value %u too big; max value = 15";
      goto LAB_00118140;
    }
    param_3 = param_3 << 4;
    uVar8 = 0xf0;
    goto LAB_00118148;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar1 != -1) {
    if (param_3 < 0x100) {
      uVar8 = 0xffffffff;
LAB_00118148:
      uVar7 = 0x10;
LAB_001181ac:
      FUN_00110ddc(param_1,0,iVar6,uVar7,uVar8,param_4,param_5,param_3);
      return;
    }
    pcVar5 = "sio value %u too big; max value = 255";
LAB_00118140:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,pcVar5,param_3);
  }
  pcVar5 = "\'sio\' supported only on SS7";
LAB_00118120:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar5);
}

