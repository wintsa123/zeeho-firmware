// 功能：功能未能确认；可见对 getpid、strdup 的调用。
// rea decompile_all
// name: FUN_001235cc
// address: 0x1235cc
// body: available
// range: 0x1235cc-0x123873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12360c to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001235cc(long param_1,char *param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint __line;
  char *__s;
  char *local_8;
  
  pFVar1 = _stderr;
  if (param_1 == 0) {
    pcVar5 = "cxt";
    __line = 0x35e;
  }
  else {
    if ((*(uint *)(param_1 + 0xc4) >> 0x16 & 1) != 0) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_00122910(param_1,"trying to mount by FS list \'%s\'",param_2);
      }
      pcVar5 = strdup(param_2);
      if (pcVar5 == (char *)0x0) {
        iVar3 = -0xc;
LAB_001237b4:
        return iVar3;
      }
      __s = pcVar5;
LAB_001236c8:
      local_8 = (char *)0x0;
      pcVar6 = strchr(__s,0x2c);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_00122910(param_1,"-->trying \'%s\'",__s);
      }
      iVar3 = strcmp(__s,"auto");
      if (iVar3 == 0) {
        iVar3 = FUN_00120b1c(param_1,&local_8);
        __s = local_8;
        pFVar1 = _stderr;
        if (iVar3 != 0) {
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
            FUN_00122910(param_1,"failed to guess FS type [rc=%d]",iVar3);
          }
          free(pcVar5);
          pcVar5 = local_8;
LAB_001237b0:
          free(pcVar5);
          goto LAB_001237b4;
        }
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
          FUN_00122910(param_1,"   --> \'%s\'",__s);
        }
        if (__s != (char *)0x0) goto LAB_00123830;
      }
      else {
LAB_00123830:
        iVar3 = FUN_00122ba8(param_1,__s);
      }
      __s = pcVar6;
      if (pcVar6 != (char *)0x0) {
        __s = pcVar6 + 1;
      }
      free(local_8);
      iVar4 = mnt_context_get_status(param_1);
      if ((iVar4 != 0) || (__s == (char *)0x0)) goto LAB_001237b0;
      goto LAB_001236c8;
    }
    pcVar5 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
    __line = 0x35f;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar5,"libmount/src/context_mount.c",__line,"do_mount_by_types");
}

