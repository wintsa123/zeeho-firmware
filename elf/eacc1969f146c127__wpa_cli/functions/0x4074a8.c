// 功能：功能未能确认；可见对 putchar、fputs 的调用。
// rea decompile_all
// name: FUN_004074a8
// address: 0x4074a8
// body: available
// range: 0x4074a8-0x4075d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407544 to 0x402260 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4075b8 to 0x402720 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004074a8(char *param_1,byte *param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_00407448();
  if (DAT_00425478 == (FILE *)0x0) {
    printf("%s - hexdump(len=%lu):",param_1,param_3);
    if (param_2 == (byte *)0x0) {
      pcVar3 = " [NULL]";
    }
    else {
      if (param_4 != 0) {
        pbVar1 = param_2 + param_3;
        for (; param_2 != pbVar1; param_2 = param_2 + 1) {
          printf(" %02x",(uint)*param_2);
        }
        goto LAB_004075a4;
      }
      pcVar3 = " [REMOVED]";
    }
    printf(pcVar3);
LAB_004075a4:
    iVar2 = putchar(10);
    return iVar2;
  }
  fprintf(DAT_00425478,"%s - hexdump(len=%lu):",param_1,param_3);
  if (param_2 == (byte *)0x0) {
    pcVar3 = " [NULL]";
  }
  else {
    if (param_4 != 0) {
      pbVar1 = param_2 + param_3;
      for (; param_2 != pbVar1; param_2 = param_2 + 1) {
        fprintf(DAT_00425478," %02x",(uint)*param_2);
      }
      goto LAB_00407528;
    }
    pcVar3 = " [REMOVED]";
  }
  fputs(pcVar3,DAT_00425478);
LAB_00407528:
  iVar2 = fputc(10,DAT_00425478);
  return iVar2;
}

