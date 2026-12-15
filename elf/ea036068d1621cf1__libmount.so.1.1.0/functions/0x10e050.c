// 功能：功能未能确认；可见对 mnt_resolve_path、mnt_reset_iter 的调用。
// rea decompile_all
// name: mnt_resolve_target
// address: 0x10e050
// body: available
// range: 0x10e050-0x10e153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * mnt_resolve_target(char *param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  char *__ptr;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  if ((param_2 == 0) || (*(long *)(param_2 + 0x28) == 0)) {
    pcVar2 = (char *)mnt_resolve_path(param_1,param_2);
LAB_0010e084:
  }
  else {
    pcVar2 = (char *)FUN_0010d798(param_2,param_1);
    if (pcVar2 == (char *)0x0) {
      local_20 = 0;
      mnt_reset_iter(auStack_18,1);
      do {
        iVar1 = mnt_table_next_fs(*(undefined8 *)(param_2 + 0x28),auStack_18,&local_20);
        if (iVar1 != 0) {
          pcVar2 = (char *)FUN_0010d580(param_1,param_2);
          goto LAB_0010e084;
        }
        iVar1 = mnt_fs_is_kernel(local_20);
      } while (((iVar1 == 0) || (iVar1 = mnt_fs_is_swaparea(local_20), iVar1 != 0)) ||
              (iVar1 = mnt_fs_streq_target(local_20,param_1), iVar1 == 0));
      __ptr = strdup(param_1);
      if (__ptr != (char *)0x0) {
        iVar1 = FUN_0010d2a4(param_2,__ptr,__ptr,4);
        if (iVar1 == 0) {
          pcVar2 = __ptr;
        }
        else {
          free(__ptr);
        }
      }
    }
  }
  return pcVar2;
}

