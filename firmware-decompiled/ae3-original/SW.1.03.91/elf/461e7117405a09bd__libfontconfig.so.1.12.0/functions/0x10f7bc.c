// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_0010f7bc
// address: 0x10f7bc
// body: available
// range: 0x10f7bc-0x10f8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f7ec to 0x106f80 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f808 to 0x1076b0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f818 to 0x1076b0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f824 to 0x1076b0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f848 to 0x1076b0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f868 to 0x1076b0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f884 to 0x10f70c FUN_0010f70c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f88c to 0x10f68c FUN_0010f68c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f8ac to 0x1076b0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a relea
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FILE * FUN_0010f7bc(FILE *param_1,undefined4 param_2,double *param_3)

{
  uint uVar1;
  FILE *pFVar2;
  char *pcVar3;
  int param2;
  
  param2 = (int)param_3;
  switch(param_2) {
  case 0:
    pcVar3 = "<void>";
    break;
  case 1:
    uVar1 = fprintf(param_1,"%d(i)",param2);
    return (FILE *)(ulong)uVar1;
  case 2:
    uVar1 = fprintf(param_1,"%g(f)",(double)param_3);
    return (FILE *)(ulong)uVar1;
  case 3:
    uVar1 = fprintf(param_1,"\"%s\"",(char *)param_3);
    return (FILE *)(ulong)uVar1;
  case 4:
    if (param2 == 1) {
      pcVar3 = "True";
    }
    else {
      pcVar3 = "False";
      if (param2 != 0) {
        pcVar3 = "DontCare";
      }
    }
    uVar1 = fprintf(param_1,pcVar3);
    return (FILE *)(ulong)uVar1;
  case 5:
    uVar1 = fprintf(param_1,"[%g %g; %g %g]",*param_3,param_3[1],param_3[2],param_3[3]);
    return (FILE *)(ulong)uVar1;
  case 6:
    if (_stdout == param_1) {
      pFVar2 = (FILE *)FUN_0010f70c(param_3);
      return pFVar2;
    }
    return param_1;
  case 7:
    pcVar3 = "face";
    break;
  case 8:
    pFVar2 = (FILE *)FUN_0010f68c(param_3);
    return pFVar2;
  case 9:
    uVar1 = fprintf(param_1,"[%g %g]",*param_3,param_3[1]);
    return (FILE *)(ulong)uVar1;
  case 0xffffffff:
    pcVar3 = "<unknown>";
    break;
  default:
    return param_1;
  }
  uVar1 = fputs(pcVar3,param_1);
  return (FILE *)(ulong)uVar1;
}

