// 功能：功能未能确认；可见对 strcmp、mnt_init_debug 的调用。
// rea decompile_all
// name: FUN_0011af60
// address: 0x11af60
// body: available
// range: 0x11af60-0x11b0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11af90 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0011af60(long *param_1,int param_2,long param_3)

{
  int iVar1;
  char *pcVar2;
  uint __line;
  long *plVar3;
  
  if (param_1 == (long *)0x0) {
    pcVar2 = "tests";
    __line = 0x1f;
  }
  else if (param_2 == 0) {
    pcVar2 = "argc";
    __line = 0x20;
  }
  else {
    if (param_3 != 0) {
      if (1 < param_2) {
        pcVar2 = *(char **)(param_3 + 8);
        iVar1 = strcmp(pcVar2,"--help");
        if ((iVar1 != 0) && (iVar1 = strcmp(pcVar2,"-h"), iVar1 != 0)) {
          mnt_init_debug(0);
          for (plVar3 = param_1; (char *)*plVar3 != (char *)0x0; plVar3 = plVar3 + 3) {
            iVar1 = strcmp((char *)*plVar3,*(char **)(param_3 + 8));
            if (iVar1 == 0) {
              iVar1 = (*(code *)plVar3[1])(plVar3,param_2 + -1,param_3 + 8);
              if ((iVar1 == 0) || (printf("FAILED [rc=%d]",iVar1), -1 < iVar1)) goto LAB_0011b07c;
              goto LAB_0011b074;
            }
          }
          iVar1 = -1;
LAB_0011b074:
          if (*plVar3 != 0) {
LAB_0011b07c:
            return iVar1 != 0;
          }
        }
      }
      printf("\nUsage:\n\t%s <test> [testoptions]\nTests:\n",_program_invocation_short_name);
      for (; (char *)*param_1 != (char *)0x0; param_1 = param_1 + 3) {
        printf("\t%-15s",(char *)*param_1);
        if ((char *)param_1[2] != (char *)0x0) {
          printf(" %s\n",(char *)param_1[2]);
        }
      }
      putchar(10);
      return true;
    }
    pcVar2 = "argv";
    __line = 0x21;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar2,"libmount/src/test.c",__line,"mnt_run_test");
}

