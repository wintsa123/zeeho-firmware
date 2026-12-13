// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_004018fc
// address: 0x4018fc
// body: available
// range: 0x4018fc-0x401a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59dea6584a1b6fb8d0a024b4b71ac037489e5541c3a18faec32eead9130ad691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401914 to 0x4010f0 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x401948 to 0x401310 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40199c to 0x401310 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004018fc(long param_1,ulong param_2,FILE *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  
  if (param_1 < 0) {
    pcVar4 = "   ?   ";
LAB_00401914:
    iVar3 = fputs(pcVar4,param_3);
    return iVar3;
  }
  if (DAT_00413190 == 0) {
    if (0x2a2ff < param_1) goto LAB_00401934;
    if (0xe0f < param_1) {
      uVar1 = (int)(param_1 / 0x3c) + (int)((ulong)(param_1 / 0x3c) / 0x3c) * -0x3c;
      lVar5 = 0xe10;
      goto LAB_00401990;
    }
    if (param_1 < 0x3d) {
      param_2 = param_2 & 0xffffffff;
      pcVar4 = " %2lu.%02us";
      goto LAB_0040199c;
    }
    lVar5 = 0x3c;
    uVar1 = (uint)param_1 % 0x3c;
  }
  else {
    if (0x2a2ff < param_1) {
LAB_00401934:
      iVar3 = fprintf(param_3," %2ludays",param_1 / 0x15180);
      return iVar3;
    }
    if (param_1 < 0xe10) {
      if (param_1 < 0x3d) {
        pcVar4 = "       ";
        goto LAB_00401914;
      }
      lVar5 = 0x3c;
      uVar1 = (uint)param_1 % 0x3c;
LAB_00401990:
      param_2 = (ulong)uVar1;
      lVar2 = 0;
      if (lVar5 != 0) {
        lVar2 = param_1 / lVar5;
      }
      pcVar4 = " %2lu:%02um";
      param_1 = lVar2;
      goto LAB_0040199c;
    }
    uVar1 = (int)(param_1 / 0x3c) + (int)((ulong)(param_1 / 0x3c) / 0x3c) * -0x3c;
    lVar5 = 0xe10;
  }
  param_2 = (ulong)uVar1;
  lVar2 = 0;
  if (lVar5 != 0) {
    lVar2 = param_1 / lVar5;
  }
  pcVar4 = " %2lu:%02u ";
  param_1 = lVar2;
LAB_0040199c:
  iVar3 = fprintf(param_3,pcVar4,param_1,param_2);
  return iVar3;
}

