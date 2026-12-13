// 功能：功能未能确认；可见对 mnt_unref_cache、mnt_ref_cache 的调用。
// rea decompile_all
// name: mnt_context_switch_ns
// address: 0x11f30c
// body: available
// range: 0x11f30c-0x11f4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * mnt_context_switch_ns(long param_1,int *param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  
  if (param_1 != 0 && param_2 != (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x118);
    if (param_2 == piVar6) {
      return piVar6;
    }
    if (*param_2 == -1) {
      return piVar6;
    }
    if (*(long *)(piVar6 + 2) != *(long *)(param_1 + 0x90)) {
      mnt_unref_cache();
      *(undefined8 *)(piVar6 + 2) = *(undefined8 *)(param_1 + 0x90);
      mnt_ref_cache();
    }
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      piVar4 = (int *)mnt_context_get_target_ns(param_1);
      if (param_2 == piVar4) {
        pcVar5 = "target";
      }
      else {
        piVar4 = (int *)mnt_context_get_origin_ns(param_1);
        pcVar5 = "original";
        if (param_2 != piVar4) {
          pcVar5 = "other";
        }
      }
      FUN_0011d59c(param_1,"Switching to %s namespace",pcVar5);
    }
    iVar3 = setns(*param_2,0x20000);
    if (iVar3 == 0) {
      *(int **)(param_1 + 0x118) = param_2;
      mnt_unref_cache(*(undefined8 *)(param_1 + 0x90));
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
      mnt_ref_cache();
      return piVar6;
    }
    piVar6 = __errno_location();
    pFVar1 = _stderr;
    iVar3 = *piVar6;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_0011d59c(param_1,"setns(2) failed [errno=%d %m]",*piVar6);
    }
    *piVar6 = iVar3;
  }
  return (int *)0x0;
}

