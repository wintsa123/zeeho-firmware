// 功能：功能未能确认；可见对 mnt_context_is_parent、__assert_fail 的调用。
// rea decompile_all
// name: mnt_context_wait_for_children
// address: 0x11ee9c
// body: available
// range: 0x11ee9c-0x11f037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ef40 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mnt_context_wait_for_children(long param_1,int *param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  long lVar4;
  uint local_4;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar1 = mnt_context_is_parent();
  lVar4 = 0;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mnt_context_is_parent(cxt)","libmount/src/context.c",0xa7f,
                  "mnt_context_wait_for_children");
  }
  do {
    if (*(int *)(param_1 + 0xe8) <= (int)lVar4) {
      *(undefined4 *)(param_1 + 0xe8) = 0;
      free(*(void **)(param_1 + 0xe0));
      *(undefined8 *)(param_1 + 0xe0) = 0;
      return 0;
    }
    iVar1 = *(int *)((long)*(void **)(param_1 + 0xe0) + lVar4 * 4);
    if (iVar1 != 0) {
      local_4 = 0;
      do {
        param0 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          FUN_0011d59c(param_1,"waiting for child (%d/%d): %d",(int)lVar4 + 1,
                       *(undefined4 *)(param_1 + 0xe8),iVar1);
        }
        piVar3 = __errno_location();
        *piVar3 = 0;
        _Var2 = waitpid(iVar1,(int *)&local_4,0);
        if (_Var2 != -1) {
          if (param_2 == (int *)0x0) goto LAB_0011eff0;
          goto LAB_0011efe4;
        }
      } while (*piVar3 == 4);
      if (param_2 != (int *)0x0) {
LAB_0011efe4:
        *param_2 = *param_2 + 1;
LAB_0011eff0:
        if (param_3 != (int *)0x0 && _Var2 != -1) {
          iVar1 = *param_3;
          if ((local_4 & 0x7f) == 0) {
            if ((local_4 & 0xff00) != 0) {
              iVar1 = iVar1 + 1;
            }
          }
          else {
            iVar1 = iVar1 + 1;
          }
          *param_3 = iVar1;
        }
      }
      *(undefined4 *)(*(long *)(param_1 + 0xe0) + lVar4 * 4) = 0;
    }
    lVar4 = lVar4 + 1;
  } while( true );
}

