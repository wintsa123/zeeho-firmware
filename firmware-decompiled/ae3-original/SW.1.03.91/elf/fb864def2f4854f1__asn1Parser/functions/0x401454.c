// 功能：功能未能确认；可见对 fputs、abort 的调用。
// rea decompile_all
// name: FUN_00401454
// address: 0x401454
// body: available
// range: 0x401454-0x4016b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c71b19a27bba4e8b019e12106d5426af952c7bb91ae81350b12739448a6ae715
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4014f4 to 0x400e70 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401518 to 0x400f10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40153c to 0x400f10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x401564 to 0x400f10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40158c to 0x400f10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4015b8 to 0x400f10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4015e4 to 0x400f10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401454(FILE *param_1,char *param_2,char *param_3,char *param_4,undefined8 *param_5,
                ulong param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *__format;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_2 == (char *)0x0) {
    fprintf(param_1,"%s %s\n",param_3,param_4);
  }
  else {
    fprintf(param_1,"%s (%s) %s\n",param_2,param_3,param_4);
  }
  fprintf(param_1,"Copyright %s %d Free Software Foundation, Inc.","(C)",0x7e1);
  fputs("\nLicense GPLv3+: GNU GPL version 3 or later <http://gnu.org/licenses/gpl.html>.\nThis is free software: you are free to change and redistribute it.\nThere is NO WARRANTY, to the extent permitted by law.\n\n"
        ,param_1);
  if (param_6 < 10) {
    switch(param_6 & 0xffffffff) {
    case 0:
                    /* WARNING: Subroutine does not return */
      abort();
    case 1:
      iVar1 = fprintf(param_1,"Written by %s.\n",(char *)*param_5);
      return iVar1;
    case 2:
      iVar1 = fprintf(param_1,"Written by %s and %s.\n",(char *)*param_5,(char *)param_5[1]);
      return iVar1;
    case 3:
      iVar1 = fprintf(param_1,"Written by %s, %s, and %s.\n",(char *)*param_5,(char *)param_5[1],
                      (char *)param_5[2]);
      return iVar1;
    case 4:
      iVar1 = fprintf(param_1,"Written by %s, %s, %s,\nand %s.\n",(char *)*param_5,
                      (char *)param_5[1],(char *)param_5[2],(char *)param_5[3]);
      return iVar1;
    case 5:
      iVar1 = fprintf(param_1,"Written by %s, %s, %s,\n%s, and %s.\n",(char *)*param_5,
                      (char *)param_5[1],(char *)param_5[2],(char *)param_5[3],(char *)param_5[4]);
      return iVar1;
    case 6:
      iVar1 = fprintf(param_1,"Written by %s, %s, %s,\n%s, %s, and %s.\n",(char *)*param_5,
                      (char *)param_5[1],(char *)param_5[2],(char *)param_5[3],(char *)param_5[4],
                      (char *)param_5[5]);
      return iVar1;
    case 7:
      iVar1 = fprintf(param_1,"Written by %s, %s, %s,\n%s, %s, %s, and %s.\n",(char *)*param_5,
                      (char *)param_5[1],(char *)param_5[2],(char *)param_5[3],(char *)param_5[4],
                      (char *)param_5[5],(char *)param_5[6]);
      break;
    case 8:
      iVar1 = fprintf(param_1,"Written by %s, %s, %s,\n%s, %s, %s, %s,\nand %s.\n",(char *)*param_5,
                      (char *)param_5[1],(char *)param_5[2],(char *)param_5[3],(char *)param_5[4],
                      (char *)param_5[5],(char *)param_5[6],(char *)param_5[7]);
      break;
    case 9:
      uVar2 = param_5[8];
      __format = "Written by %s, %s, %s,\n%s, %s, %s, %s,\n%s, and %s.\n";
      uVar5 = *param_5;
      uVar6 = param_5[1];
      uVar7 = param_5[2];
      uVar8 = param_5[3];
      uVar9 = param_5[4];
      uVar10 = param_5[5];
      uVar3 = param_5[7];
      uVar4 = param_5[6];
      goto LAB_0040167c;
    default:
      goto switchD_004014e0_default;
    }
  }
  else {
switchD_004014e0_default:
    uVar2 = param_5[8];
    __format = "Written by %s, %s, %s,\n%s, %s, %s, %s,\n%s, %s, and others.\n";
    uVar5 = *param_5;
    uVar6 = param_5[1];
    uVar7 = param_5[2];
    uVar8 = param_5[3];
    uVar9 = param_5[4];
    uVar10 = param_5[5];
    uVar3 = param_5[7];
    uVar4 = param_5[6];
LAB_0040167c:
    iVar1 = fprintf(param_1,__format,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar4,uVar3,uVar2);
  }
  return iVar1;
}

