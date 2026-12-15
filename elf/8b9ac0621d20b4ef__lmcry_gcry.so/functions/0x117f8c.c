// 功能：功能未能确认；可见对 pipe、fork 的调用。
// rea decompile_all
// name: gcryGetKeyFromProg
// address: 0x117f8c
// body: available
// range: 0x117f8c-0x118103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11802c to 0x114190 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gcryGetKeyFromProg(char *param_1,undefined8 *param_2,uint *param_3)

{
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  void *pvVar4;
  ssize_t sVar5;
  long lVar6;
  int iStack_10010;
  int iStack_1000c;
  char *pcStack_10008;
  char *apcStack_10000 [8192];
  
  iVar1 = pipe(&iStack_10010);
  if ((iVar1 == -1) || (_Var2 = fork(), _Var2 == -1)) {
LAB_00117fc4:
    iVar1 = 1;
  }
  else {
    if (_Var2 == 0) {
      pcStack_10008 = (char *)0x0;
      apcStack_10000[0] = (char *)0x0;
      dup2(iStack_10010,0);
      dup2(iStack_1000c,1);
      fprintf(_stderr,"pre execve: %s\n",param_1);
      execve(param_1,&pcStack_10008,apcStack_10000);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    close(iStack_1000c);
    iVar1 = FUN_00117e4c(iStack_10010,apcStack_10000);
    if (iVar1 == 0) {
      iVar1 = strcmp((char *)apcStack_10000,"RSYSLOG-KEY-PROVIDER:0");
      if (iVar1 == 0) {
        iVar1 = FUN_00117e4c(iStack_10010,apcStack_10000);
        if (iVar1 == 0) {
          uVar3 = atoi((char *)apcStack_10000);
          *param_3 = uVar3;
          pvVar4 = malloc((ulong)uVar3);
          *param_2 = pvVar4;
          if (pvVar4 == (void *)0x0) {
            iVar1 = -1;
          }
          else {
            uVar3 = *param_3;
            for (lVar6 = 0; (uint)lVar6 < uVar3; lVar6 = lVar6 + 1) {
              sVar5 = read(iStack_10010,&pcStack_10008,1);
              if (sVar5 != 1) goto LAB_00117fc4;
              *(undefined1 *)((long)pvVar4 + lVar6) = pcStack_10008._0_1_;
            }
          }
        }
      }
      else {
        iVar1 = 2;
      }
    }
  }
  return iVar1;
}

