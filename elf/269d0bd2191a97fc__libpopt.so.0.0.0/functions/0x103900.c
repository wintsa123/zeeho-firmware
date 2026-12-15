// 功能：功能未能确认；可见对 strlen、fputs 的调用。
// rea decompile_all
// name: poptSaveBits
// address: 0x103900
// body: available
// range: 0x103900-0x103a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1039a4 to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int poptSaveBits(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (((param_1 == (undefined8 *)0x0 || param_3 == (char *)0x0) || (*param_3 == '\0')) ||
     (iVar2 = FUN_00102f60(), iVar2 != 0)) {
    iVar2 = -0x14;
  }
  else {
    sVar3 = strlen(param_3);
    pcVar4 = malloc(sVar3 + 1);
    if (pcVar4 == (char *)0x0) {
      fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar5 = strcpy(pcVar4,param_3);
    pcVar4 = pcVar5;
    while (*pcVar4 != '\0') {
      for (pcVar6 = pcVar4; cVar1 = *pcVar6, cVar1 != ',' && cVar1 != '\0'; pcVar6 = pcVar6 + 1) {
      }
      if (cVar1 != '\0') {
        *pcVar6 = '\0';
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar4 != '\0') {
        if (*pcVar4 == '!') {
          iVar2 = poptBitsChk(*param_1,pcVar4 + 1);
          if (0 < iVar2) {
            iVar2 = poptBitsDel(*param_1,pcVar4 + 1);
          }
        }
        else {
          iVar2 = poptBitsAdd(*param_1);
        }
        if (iVar2 != 0) goto LAB_00103a14;
      }
      if (pcVar6 == (char *)0x0) break;
      pcVar4 = pcVar6;
    }
    iVar2 = 0;
LAB_00103a14:
    FUN_0010271c(pcVar5);
  }
  return iVar2;
}

