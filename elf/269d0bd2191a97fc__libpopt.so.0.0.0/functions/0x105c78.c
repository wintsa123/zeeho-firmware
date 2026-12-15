// 功能：功能未能确认；可见对 strlen、fputs 的调用。
// rea decompile_all
// name: poptReadConfigFiles
// address: 0x105c78
// body: available
// range: 0x105c78-0x105e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105d60 to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int poptReadConfigFiles(undefined8 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *__ptr;
  char *pcVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  int local_c;
  void *local_8;
  
  if (param_2 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    pcVar3 = malloc(sVar2 + 1);
    if (pcVar3 == (char *)0x0) {
      fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    __ptr = strcpy(pcVar3,param_2);
    iVar8 = 0;
    pcVar3 = __ptr;
    do {
      if (*pcVar3 == '\0') break;
      local_c = 0;
      local_8 = (void *)0x0;
      pcVar4 = strchr(pcVar3,0x3a);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 != ':')) {
        sVar2 = strlen(pcVar3);
        pcVar7 = pcVar3 + sVar2;
      }
      else {
        pcVar7 = pcVar4 + 1;
        *pcVar4 = '\0';
      }
      FUN_0010544c(pcVar3,&local_c,&local_8);
      for (lVar5 = 0; (int)lVar5 < local_c; lVar5 = lVar5 + 1) {
        lVar6 = lVar5 * 8;
        pcVar4 = *(char **)((long)local_8 + lVar6);
        if (pcVar4 != (char *)0x0) {
          if ((*pcVar3 == '@') && (pcVar3[1] != '(')) {
            if ((*pcVar4 == '@') && (pcVar4[1] != '(')) {
              pcVar4 = pcVar4 + 1;
            }
            iVar1 = poptSaneFile(pcVar4);
            if (iVar8 == 0 && iVar1 == 0) {
              iVar8 = -0x16;
            }
          }
          else {
            iVar1 = poptReadConfigFile(param_1);
            if (iVar1 == 0 || iVar8 != 0) {
              iVar1 = iVar8;
            }
            free(*(void **)((long)local_8 + lVar6));
            *(undefined8 *)((long)local_8 + lVar6) = 0;
            iVar8 = iVar1;
          }
        }
      }
      free(local_8);
      pcVar3 = pcVar7;
    } while (pcVar7 != (char *)0x0);
    free(__ptr);
  }
  return iVar8;
}

