// 功能：功能未能确认；可见对 getpid、mnt_fs_get_fstype 的调用。
// rea decompile_all
// name: FUN_00120c98
// address: 0x120c98
// body: available
// range: 0x120c98-0x120ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120ccc to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00120c98(long param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *__assertion;
  undefined8 uVar4;
  uint __line;
  char *local_8;
  
  pFVar1 = _stderr;
  if (param_1 == 0) {
    __assertion = "cxt";
    __line = 0x71e;
  }
  else if (*(long *)(param_1 + 0x18) == 0) {
    __assertion = "cxt->fs";
    __line = 0x71f;
  }
  else {
    if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) != 0) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_0011d59c(param_1,"preparing fstype");
      }
      if ((*(ulong *)(param_1 + 0x68) & 0x3000) == 0) {
        iVar3 = FUN_0011e698(param_1);
        if (iVar3 == 0) {
          local_8 = (char *)mnt_fs_get_fstype(*(undefined8 *)(param_1 + 0x18));
          if ((local_8 != (char *)0x0) && (iVar3 = strcmp(local_8,"auto"), iVar3 == 0)) {
            mnt_fs_set_fstype(*(undefined8 *)(param_1 + 0x18),0);
            local_8 = (char *)0x0;
          }
          iVar3 = 0;
          if (local_8 == (char *)0x0) {
            if (((uint)*(undefined8 *)(param_1 + 0x68) >> 5 & 1) != 0) goto LAB_00120e8c;
            if (*(long *)(param_1 + 8) == 0) {
              iVar3 = FUN_00120b1c(param_1,&local_8);
              if ((iVar3 == 0) && (local_8 != (char *)0x0)) {
                FUN_0010ec2c(*(undefined8 *)(param_1 + 0x18));
              }
              else {
                free(local_8);
              }
            }
          }
          pFVar1 = _stderr;
          if ((DAT_00154eac >> 9 & 1) == 0) {
            return iVar3;
          }
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          uVar4 = mnt_fs_get_fstype(*(undefined8 *)(param_1 + 0x18));
          FUN_0011d59c(param_1,"FS type: %s [rc=%d]",uVar4,iVar3);
          return iVar3;
        }
      }
LAB_00120e8c:
      iVar3 = mnt_fs_set_fstype(*(undefined8 *)(param_1 + 0x18),&DAT_0013bee9);
      return iVar3;
    }
    __assertion = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    __line = 0x720;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libmount/src/context.c",__line,"mnt_context_guess_fstype");
}

