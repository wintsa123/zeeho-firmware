// 功能：功能未能确认；可见对 mnt_fs_streq_srcpath、strcmp 的调用。
// rea decompile_all
// name: mnt_fs_match_source
// address: 0x10f714
// body: available
// range: 0x10f714-0x10f857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool mnt_fs_match_source(long param_1,char *param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int *piVar5;
  char *__s1;
  char *__s2;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 == 0) {
    return false;
  }
  iVar2 = mnt_fs_streq_srcpath();
  if (iVar2 == 1) {
LAB_0010f75c:
    bVar1 = true;
  }
  else {
    if ((param_2 != (char *)0x0) && (*(char **)(param_1 + 0x30) != (char *)0x0)) {
      if ((*(long *)(param_1 + 0x38) != 0) &&
         (iVar2 = strcmp(param_2,*(char **)(param_1 + 0x30)), iVar2 == 0)) goto LAB_0010f75c;
      if (((param_3 != 0) && ((*(uint *)(param_1 + 0xb4) & 6) == 0)) &&
         (pcVar3 = (char *)mnt_resolve_spec(param_2,param_3), pcVar3 != (char *)0x0)) {
        lVar4 = mnt_fs_get_srcpath(param_1);
        if (lVar4 != 0) {
          iVar2 = mnt_fs_streq_srcpath(param_1,pcVar3);
          if (iVar2 != 0) goto LAB_0010f75c;
          __s2 = (char *)mnt_resolve_path(lVar4,param_3);
          if (__s2 != (char *)0x0) {
            __s1 = pcVar3;
            goto LAB_0010f82c;
          }
        }
        iVar2 = mnt_fs_get_tag(param_1,&local_10,&local_8);
        if (iVar2 == 0) {
          iVar2 = mnt_cache_read_tags(param_3,pcVar3);
          if (-1 < iVar2) {
            iVar2 = mnt_cache_device_has_tag(param_3,pcVar3,local_10,local_8);
            return iVar2 != 0;
          }
          piVar5 = __errno_location();
          if ((*piVar5 == 0xd) &&
             (__s1 = (char *)mnt_resolve_tag(local_10,local_8,param_3), __s1 != (char *)0x0)) {
            __s2 = pcVar3;
LAB_0010f82c:
            iVar2 = strcmp(__s1,__s2);
            return iVar2 == 0;
          }
        }
      }
    }
    bVar1 = false;
  }
  return bVar1;
}

