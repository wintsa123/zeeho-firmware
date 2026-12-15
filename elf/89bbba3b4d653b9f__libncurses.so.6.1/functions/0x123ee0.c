// 功能：功能未能确认；可见对 _nc_screen_of、wresize 的调用。
// rea decompile_all
// name: FUN_00123ee0
// address: 0x123ee0
// body: available
// range: 0x123ee0-0x12406f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124060 to 0x113540 wresize (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123ee0(long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  short sVar7;
  int iVar8;
  
  lVar2 = _nc_screen_of();
  iVar8 = *(short *)(param_1 + 4) + 1;
  iVar1 = *(short *)(param_1 + 6) + 1;
  plVar6 = &DAT_0014aad8;
  for (plVar3 = plVar6; (long)(plVar3 + -0x2955b) < 0x61; plVar3 = plVar3 + 3) {
    if ((param_1 == *plVar3) && ((int)plVar3[1] != 0)) {
      if ((int)plVar3[1] < 0) {
        iVar5 = 0;
        goto LAB_00123fe8;
      }
      break;
    }
  }
  if ((int)*(short *)(param_1 + 8) < (*(short *)(lVar2 + 0x7a) + DAT_0014af58) - param_4) {
    iVar5 = DAT_0014af58 - param_4;
    if (iVar5 == iVar8) {
      if (DAT_0014af58 == param_2) {
        if (param_2 == iVar8) goto LAB_00124030;
      }
      else {
        iVar8 = param_2 - param_4;
      }
    }
    else if (DAT_0014af58 == iVar8) {
      iVar5 = param_2;
      goto LAB_00124030;
    }
  }
  else {
    *(short *)(param_1 + 8) = ((short)param_2 - (short)DAT_0014af58) + *(short *)(param_1 + 8);
  }
LAB_00124028:
  if (param_2 < iVar8) {
    iVar8 = param_2;
  }
  iVar5 = iVar8;
LAB_00124030:
  if (param_3 < iVar1) {
    iVar1 = param_3;
  }
  if (DAT_0014af5c != iVar1) {
    param_3 = iVar1;
  }
  wresize(param_1,iVar5,param_3);
  return;
LAB_00123fe8:
  sVar7 = (short)iVar5;
  if (0x60 < (long)(plVar6 + -0x2955b)) goto LAB_00123ff4;
  if ((int)plVar6[1] < 0) {
    iVar5 = iVar5 - (int)plVar6[1];
    sVar7 = (short)iVar5;
    if (param_1 == *plVar6) goto LAB_00123ff4;
  }
  plVar6 = plVar6 + 3;
  goto LAB_00123fe8;
LAB_00123ff4:
  *(short *)(param_1 + 8) = ((short)param_2 - sVar7) - *(short *)(param_1 + 0x54);
  if ((code *)plVar3[2] == _nc_slk_initialize) {
    uVar4 = _nc_screen_of(param_1);
    _nc_format_slks(uVar4,param_3);
  }
  goto LAB_00124028;
}

