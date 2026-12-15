// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: FUN_001169b8
// address: 0x1169b8
// body: available
// range: 0x1169b8-0x116b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1169ec to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001169b8(int *param_1,long param_2,long param_3,int param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  
  param0 = _stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("df","libmount/src/tab_diff.c",0x9e,"tabdiff_add_entry");
  }
  if ((DAT_00154eac >> 10 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
    lVar3 = param_3;
    if (param_3 == 0) {
      lVar3 = param_2;
    }
    uVar1 = mnt_fs_get_target(lVar3);
    FUN_001168f0(param_1,"add change on %s",uVar1);
  }
  plVar2 = *(long **)(param_1 + 6);
  if (plVar2 == (long *)(param_1 + 6)) {
    plVar5 = calloc(1,0x28);
    if (plVar5 == (long *)0x0) {
      return 0xfffffff4;
    }
  }
  else {
    plVar6 = (long *)plVar2[1];
    plVar5 = plVar2 + -3;
    lVar3 = *plVar2;
    *(long **)(lVar3 + 8) = plVar6;
    *plVar6 = lVar3;
  }
  plVar2 = plVar5 + 3;
  plVar5[3] = (long)plVar2;
  plVar5[4] = (long)plVar2;
  mnt_ref_fs(param_3);
  mnt_ref_fs(param_2);
  mnt_unref_fs(plVar5[2]);
  mnt_unref_fs(plVar5[1]);
  puVar4 = *(undefined8 **)(param_1 + 4);
  *(int *)plVar5 = param_4;
  plVar5[1] = param_2;
  plVar5[2] = param_3;
  *(long **)(param_1 + 4) = plVar2;
  plVar5[3] = (long)(param_1 + 2);
  plVar5[4] = (long)puVar4;
  *puVar4 = plVar2;
  *param_1 = *param_1 + 1;
  return 0;
}

