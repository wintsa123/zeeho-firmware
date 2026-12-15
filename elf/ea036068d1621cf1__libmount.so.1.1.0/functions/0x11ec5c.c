// 功能：功能未能确认；可见对 __assert_fail、mnt_context_is_parent 的调用。
// rea decompile_all
// name: FUN_0011ec5c
// address: 0x11ec5c
// body: available
// range: 0x11ec5c-0x11ee9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ec90 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0011ec5c(long param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  __pid_t param2;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0xa5a,"mnt_fork_context");
  }
  iVar2 = mnt_context_is_parent();
  pFVar1 = _stderr;
  if (iVar2 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_0011d59c(param_1,"forking context");
    }
    if ((DAT_00154eac & 0xfffffffd) != 0) {
      fflush(_stderr);
    }
    _Var3 = fork();
    pFVar1 = _stderr;
    if (_Var3 == -1) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_0011d59c(param_1,"fork failed %m");
      }
      piVar6 = __errno_location();
      uVar4 = -*piVar6;
    }
    else {
      if (_Var3 == 0) {
        _Var3 = getpid();
        *(__pid_t *)(param_1 + 0xec) = _Var3;
        mnt_context_enable_fork(param_1,0);
        pFVar1 = _stderr;
        if ((DAT_00154eac >> 9 & 1) == 0) {
          return DAT_00154eac & 0x200;
        }
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_0011d59c(param_1,"child created");
      }
      else {
        pvVar5 = realloc(*(void **)(param_1 + 0xe0),(long)*(int *)(param_1 + 0xe8) * 4 + 1);
        pFVar1 = _stderr;
        if (pvVar5 == (void *)0x0) {
          return 0xfffffff4;
        }
        if ((DAT_00154eac >> 9 & 1) != 0) {
          param2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",param2,"libmount","CXT");
          FUN_0011d59c(param_1,"add new child %d",_Var3);
        }
        iVar2 = *(int *)(param_1 + 0xe8);
        *(void **)(param_1 + 0xe0) = pvVar5;
        *(int *)(param_1 + 0xe8) = iVar2 + 1;
        *(__pid_t *)((long)pvVar5 + (long)iVar2 * 4) = _Var3;
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

