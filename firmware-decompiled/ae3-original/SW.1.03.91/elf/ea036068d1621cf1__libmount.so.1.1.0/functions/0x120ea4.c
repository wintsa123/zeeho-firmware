// 功能：功能未能确认；可见对 __assert_fail、mnt_context_is_nomtab 的调用。
// rea decompile_all
// name: FUN_00120ea4
// address: 0x120ea4
// body: available
// range: 0x120ea4-0x121177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120ed8 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00120ea4(long param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x7f5,"mnt_context_update_tabs");
  }
  iVar2 = mnt_context_is_nomtab();
  pFVar1 = _stderr;
  if (iVar2 != 0) {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_0011d59c(param_1,"don\'t update: NOMTAB flag");
    }
    return 0;
  }
  uVar4 = 0;
  if ((*(long *)(param_1 + 0xa0) == 0) || (iVar2 = mnt_update_is_ready(), iVar2 == 0)) {
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) == 0) {
      return 0;
    }
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    FUN_0011d59c(param_1,"don\'t update: no update prepared");
    return 0;
  }
  lVar5 = mnt_context_switch_target_ns(param_1);
  if (lVar5 == 0) {
    return 0xffffec6f;
  }
  iVar2 = mnt_context_helper_executed(param_1);
  if (((iVar2 == 0) || (iVar2 = mnt_context_get_helper_status(param_1), iVar2 != 0)) ||
     (iVar2 = FUN_0011f9cc(param_1), iVar2 == 0)) {
    pFVar1 = _stderr;
    if (*(long *)(param_1 + 200) == 0) goto LAB_001210d8;
    if ((DAT_00154eac >> 9 & 1) == 0) goto LAB_00121064;
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    pcVar7 = "don\'t update: external helper";
  }
  else {
    iVar2 = FUN_0011ac74(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0x98));
    pFVar1 = _stderr;
    if (iVar2 != 0) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var3 = getpid();
        uVar4 = 0;
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_0011d59c(param_1,"don\'t update: error evaluate or already updated");
      }
      goto LAB_00121064;
    }
LAB_001210d8:
    if ((*(int *)(param_1 + 0xf0) == 0) ||
       ((iVar2 = mnt_context_helper_executed(param_1), iVar2 != 0 &&
        (iVar2 = mnt_context_get_helper_status(param_1), iVar2 == 0)))) {
      uVar6 = mnt_update_get_mflags(*(undefined8 *)(param_1 + 0xa0));
      if (((*(ulong *)(param_1 + 0x68) ^ uVar6) & 1) != 0) {
        mnt_update_force_rdonly
                  (*(undefined8 *)(param_1 + 0xa0),(uint)*(ulong *)(param_1 + 0x68) & 1);
      }
      uVar4 = mnt_update_table(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0x98));
      goto LAB_00121064;
    }
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) == 0) goto LAB_00121064;
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    pcVar7 = "don\'t update: syscall/helper failed/not called";
  }
  FUN_0011d59c(param_1,pcVar7);
LAB_00121064:
  lVar5 = mnt_context_switch_ns(param_1,lVar5);
  if (lVar5 == 0) {
    return 0xffffec6f;
  }
  return uVar4;
}

