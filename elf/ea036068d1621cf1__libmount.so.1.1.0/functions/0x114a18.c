// 功能：功能未能确认；可见对 getpid、mnt_fs_get_target 的调用。
// rea decompile_all
// name: mnt_table_next_child_fs
// address: 0x114a18
// body: available
// range: 0x114a18-0x114bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mnt_table_next_child_fs(long param_1,undefined8 *param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  FILE *param0;
  int iVar2;
  __pid_t param2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *local_8;
  
  if ((param_1 == 0 || param_2 == (undefined8 *)0x0) || (param_3 == 0)) {
    return 0xffffffea;
  }
  iVar2 = FUN_00113e90();
  param0 = _stderr;
  if (iVar2 == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      uVar5 = mnt_fs_get_target(param_3);
      FUN_00113c58(param_1,"lookup next child of \'%s\'",uVar5);
    }
    iVar2 = mnt_fs_get_id(param_3);
    if (((undefined8 *)param_2[1] == (undefined8 *)0x0) ||
       (puVar6 = (undefined8 *)*param_2, (undefined8 *)param_2[1] == puVar6)) {
      iVar3 = 0;
    }
    else {
      puVar1 = puVar6;
      if (*(int *)(param_2 + 2) != 0) {
        puVar1 = puVar6 + 1;
      }
      *param_2 = *puVar1;
      local_8 = puVar6;
      iVar3 = mnt_fs_get_id();
    }
    *param_4 = 0;
    mnt_reset_iter(param_2,0);
    iVar7 = 0;
    while (iVar4 = mnt_table_next_fs(param_1,param_2,&local_8), iVar4 == 0) {
      iVar4 = mnt_fs_get_parent_id(local_8);
      if ((((iVar4 == iVar2) && (iVar4 = mnt_fs_get_id(local_8), iVar2 != iVar4)) &&
          (iVar3 == 0 || iVar3 < iVar4)) && ((*param_4 == 0 || (iVar4 < iVar7)))) {
        *param_4 = (long)local_8;
        iVar7 = iVar4;
      }
    }
    if (*param_4 == 0) {
      uVar5 = 1;
    }
    else {
      mnt_table_set_iter(param_1,param_2);
      uVar5 = 0;
    }
  }
  return uVar5;
}

