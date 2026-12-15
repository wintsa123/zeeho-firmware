// 功能：功能未能确认；可见对 exit、fputs 的调用。
// rea decompile_all
// name: FUN_00406648
// address: 0x406648
// body: available
// range: 0x406648-0x4069d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4066b4 to 0x401e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4068cc to 0x4021e0 <EXTERNAL>::fwrite (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406648(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  char *param0;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  param0 = DAT_004234e0;
  if (param_1 == -1) {
    if (DAT_004234e8 != 0) {
      return;
    }
    DAT_00422388 = DAT_00422388 + -1;
    if (DAT_00422388 == 0) {
      DAT_00422388 = DAT_0042237c;
      FUN_00406648(0);
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if ((param_1 != 0) && (DAT_00422388 = DAT_00422388 + -1, DAT_00422388 == 0)) {
    DAT_00422388 = DAT_0042237c;
    FUN_00406648(0);
  }
  DAT_004234e8 = 1;
  if (0x20000 < DAT_004234ec) {
    fputs("fix bigness error\n",stderr);
  }
  iVar9 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  do {
    iVar2 = iVar8 - iVar7;
    if (*param_2 == 0) {
      if (iVar2 < 1) {
        DAT_004223c0 = (DAT_004234ec - iVar7) - iVar9;
        iVar5 = iVar9;
      }
      else {
        iVar5 = iVar8;
        if (iVar8 < iVar7) {
          iVar5 = iVar7;
        }
        DAT_004223c0 = DAT_004234ec - iVar5;
        iVar5 = iVar2;
      }
    }
    else {
      DAT_004223c0 = *(uint *)(param_2 + 3);
      iVar5 = 0;
    }
    if (0x1ffff < DAT_004223c0) {
      DAT_004223c0 = 0x1ffff;
    }
    if ((param_1 == 0) || ((code *)param_2[2] == (code *)0x0)) {
      iVar3 = snprintf(param0,0x20000,"%s",(char *)param_2[1]);
    }
    else {
      iVar3 = (*(code *)param_2[2])(param0,param_1);
    }
    if (iVar3 < 0) {
      *param0 = '\0';
      iVar3 = 0;
    }
    else if (0x1ffff < iVar3) {
      param0[0x1ffff] = '\0';
      iVar3 = 0x1ffff;
    }
    switch(*(uint *)((long)param_2 + 0x24) & 0xf) {
    case 1:
      iVar6 = 0;
      if (DAT_004223b8 != 0) goto switchD_004067c8_caseD_3;
      goto LAB_004068f4;
    case 4:
      if (DAT_004234ec - iVar7 == iVar5) {
        param0[1] = '\0';
      }
    case 0:
    case 2:
      iVar5 = 0;
      iVar6 = 0;
      break;
    case 5:
      if (DAT_004223bc == 0) {
        iVar6 = 0;
        if (DAT_004234ec - iVar7 == iVar5) {
          param0[1] = '\0';
        }
        goto LAB_004068f4;
      }
    case 3:
switchD_004067c8_caseD_3:
      iVar6 = (int)param_2[3] - iVar3;
      if (iVar6 < 0) {
        iVar6 = 0;
      }
LAB_004068f4:
      iVar5 = 0;
      break;
    case 6:
      if (DAT_004234d0 == 0) {
        iVar6 = 9 - iVar3;
        iVar5 = 0;
      }
      else {
        iVar6 = 0x10 - iVar3;
        iVar5 = 7;
      }
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      break;
    default:
      fputs("bad alignment code\n",stderr);
      iVar5 = 0;
    }
    param0[0x1ffff] = '\0';
    if (0 < iVar2 + iVar6) {
      iVar9 = iVar2 + iVar6;
    }
    if (0x90 < iVar9) {
      iVar9 = 0x90;
    }
    sVar4 = strlen(param0);
    iVar2 = iVar9 + (int)sVar4;
    if (*param_2 == 0) {
      param0[(int)sVar4] = '\n';
      fwrite(param0 + -(long)iVar9,(long)(iVar2 + 1),1,stdout);
      return;
    }
    iVar7 = iVar7 + iVar9 + iVar3;
    fwrite(param0 + -(long)iVar9,(long)iVar2,1,stdout);
    plVar1 = param_2 + 2;
    iVar8 = iVar5 + iVar8 + (int)param_2[3];
    param_2 = (long *)*param_2;
    if ((*plVar1 == 0) || (param_2[2] == 0)) {
      iVar9 = 0;
    }
    else {
      iVar8 = iVar8 + 1;
      iVar9 = 1;
    }
  } while( true );
}

