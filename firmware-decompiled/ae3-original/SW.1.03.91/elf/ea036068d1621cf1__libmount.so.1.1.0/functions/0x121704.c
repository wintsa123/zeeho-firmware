// 功能：功能未能确认；可见对 mnt_context_switch_target_ns、mnt_context_get_mtab 的调用。
// rea decompile_all
// name: mnt_context_is_fs_mounted
// address: 0x121704
// body: available
// range: 0x121704-0x1217ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mnt_context_is_fs_mounted(long param_1,long param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  char *__s1;
  long lVar4;
  undefined8 local_8;
  
  if ((param_1 == 0 || param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    return -0x16;
  }
  lVar3 = mnt_context_switch_target_ns();
  if (lVar3 != 0) {
    lVar4 = *(long *)(param_1 + 0x28);
    iVar1 = mnt_context_get_mtab(param_1,&local_8);
    if (iVar1 == -2) {
      iVar1 = mnt_fs_streq_target(param_2,&DAT_0013e4ba);
      if (iVar1 == 0) {
        return -2;
      }
      __s1 = *(char **)(param_1 + 0xa8);
      if (__s1 != (char *)0x0) {
        iVar1 = strncmp(__s1,"/proc/",6);
        if (iVar1 != 0) {
          return -2;
        }
        if (__s1 == (char *)0xfffffffffffffffa) {
          return -2;
        }
      }
      if (lVar4 == 0) {
        mnt_unref_table(*(undefined8 *)(param_1 + 0x28));
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      *param_3 = 0;
      return 0;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = mnt_table_is_fs_mounted(local_8,param_2);
    *param_3 = uVar2;
    lVar3 = mnt_context_switch_ns(param_1,lVar3);
    if (lVar3 != 0) {
      return 0;
    }
  }
  return -0x1391;
}

