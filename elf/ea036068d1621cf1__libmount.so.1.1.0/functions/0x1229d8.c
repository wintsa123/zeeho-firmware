// 功能：功能未能确认；可见对 getpid、mount 的调用。
// rea decompile_all
// name: FUN_001229d8
// address: 0x1229d8
// body: available
// range: 0x1229d8-0x122ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122a14 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001229d8(long param_1,char *param_2,ulong param_3,int *param_4)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint __line;
  undefined8 *puVar6;
  
  if (param_1 == 0) {
    pcVar4 = "cxt";
    __line = 0x2d1;
  }
  else {
    if (param_2 != (char *)0x0) {
      if (param_4 != (int *)0x0) {
        *param_4 = 0;
      }
      puVar6 = *(undefined8 **)(param_1 + 0x80);
      while( true ) {
        pFVar1 = _stderr;
        if (puVar6 == (undefined8 *)(param_1 + 0x80)) {
          return 0;
        }
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          pcVar4 = " (recursive)";
          if ((puVar6[-1] & 0x4000) == 0) {
            pcVar4 = "";
          }
          FUN_00122910(param_1,"mount(2) changing flag: 0x%08lx %s",puVar6[-1],pcVar4);
        }
        iVar3 = mount("none",param_2,(char *)0x0,param_3 & 0x8000 | puVar6[-1],(void *)0x0);
        if (iVar3 != 0) break;
        puVar6 = (undefined8 *)*puVar6;
      }
      if (param_4 != (int *)0x0) {
        piVar5 = __errno_location();
        *param_4 = -*piVar5;
      }
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 9 & 1) == 0) {
        return iVar3;
      }
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      piVar5 = __errno_location();
      FUN_00122910(param_1,"mount(2) failed [errno=%d %m]",*piVar5);
      return iVar3;
    }
    pcVar4 = "target";
    __line = 0x2d2;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar4,"libmount/src/context_mount.c",__line,"do_mount_additional");
}

