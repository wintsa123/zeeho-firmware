// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_00125c64
// address: 0x125c64
// body: available
// range: 0x125c64-0x125d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125cb0 to 0x10c008 FUN_0010c008 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x125cb8 to 0x119198 FUN_00119198 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x125cc0 to 0x1191b8 FUN_001191b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x125d48 to 0x148120 FUN_00148120 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x125d64 to 0x121794 FUN_00121794 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00125c64(long param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  plVar2 = *(long **)(param_1 + 0x10);
  if ((plVar2 == (long *)0x0) || (iVar1 = *(int *)(param_1 + 0x60), 0xd < iVar1 - 3U))
  goto switchD_00125ca8_caseD_8;
  *plVar2 = param_1;
  switch(iVar1) {
  case 3:
    uVar4 = FUN_0010c008(plVar2,param_2,5);
    return uVar4;
  case 4:
    if (((int)plVar2[0x2f] == 2) && ((char)plVar2[0x73] == '\0')) {
      uVar4 = FUN_00148120(plVar2,param_2,5);
      return uVar4;
    }
    iVar1 = (int)plVar2[0x4c];
    if (iVar1 == -1) {
      uVar5 = 0;
    }
    else {
      *param_2 = iVar1;
      uVar5 = 0x10000;
    }
    if (*(int *)((long)plVar2 + 0x264) != -1) {
      uVar6 = (uint)(iVar1 != -1);
      param_2[(int)uVar6] = *(int *)((long)plVar2 + 0x264);
      uVar5 = uVar5 | 1 << (ulong)(uVar6 + 0x10);
    }
    break;
  case 5:
    lVar3 = plVar2[199];
    *param_2 = (int)plVar2[0x4b];
    uVar5 = 0x10000;
    if (lVar3 != 0) {
      uVar5 = 1;
    }
    break;
  case 6:
  case 7:
    uVar4 = FUN_00119198(plVar2,param_2,5);
    return uVar4;
  case 9:
  case 10:
    uVar4 = FUN_001191b8(plVar2,param_2,5);
    return uVar4;
  case 0xb:
    if (*(code **)(plVar2[0x78] + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00125d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(plVar2[0x78] + 0x50))(plVar2,param_2,5);
      return uVar4;
    }
  default:
switchD_00125ca8_caseD_8:
    uVar5 = 0;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
    uVar4 = FUN_00121794(plVar2,param_2,5);
    return uVar4;
  }
  return (ulong)uVar5;
}

