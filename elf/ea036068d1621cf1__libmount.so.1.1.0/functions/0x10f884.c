// 功能：功能未能确认；可见对 fputs、mnt_fs_get_source 的调用。
// rea decompile_all
// name: mnt_fs_print_debug
// address: 0x10f884
// body: available
// range: 0x10f884-0x10fc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mnt_fs_print_debug(long param_1,FILE *param_2)

{
  int iVar1;
  uint param2;
  uint param3;
  char *pcVar2;
  long lVar3;
  intmax_t iVar4;
  ulonglong uVar5;
  
  if (param_1 == 0 || param_2 == (FILE *)0x0) {
    return 0xffffffea;
  }
  fputs("------ fs:\n",param_2);
  pcVar2 = (char *)mnt_fs_get_source(param_1);
  fprintf(param_2,"source: %s\n",pcVar2);
  pcVar2 = (char *)mnt_fs_get_target(param_1);
  fprintf(param_2,"target: %s\n",pcVar2);
  pcVar2 = (char *)mnt_fs_get_fstype(param_1);
  fprintf(param_2,"fstype: %s\n",pcVar2);
  lVar3 = mnt_fs_get_options(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_options(param_1);
    fprintf(param_2,"optstr: %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_vfs_options(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_vfs_options(param_1);
    fprintf(param_2,"VFS-optstr: %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_fs_options(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_fs_options(param_1);
    fprintf(param_2,"FS-opstr: %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_user_options(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_user_options(param_1);
    fprintf(param_2,"user-optstr: %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_optional_fields(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_optional_fields(param_1);
    fprintf(param_2,"optional-fields: \'%s\'\n",pcVar2);
  }
  lVar3 = mnt_fs_get_attributes(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_attributes(param_1);
    fprintf(param_2,"attributes: %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_root(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_root(param_1);
    fprintf(param_2,"root:   %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_swaptype(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_swaptype(param_1);
    fprintf(param_2,"swaptype: %s\n",pcVar2);
  }
  lVar3 = mnt_fs_get_size(param_1);
  if (lVar3 != 0) {
    iVar4 = mnt_fs_get_size(param_1);
    fprintf(param_2,"size: %jd\n",iVar4);
  }
  lVar3 = mnt_fs_get_usedsize(param_1);
  if (lVar3 != 0) {
    iVar4 = mnt_fs_get_usedsize(param_1);
    fprintf(param_2,"usedsize: %jd\n",iVar4);
  }
  iVar1 = mnt_fs_get_priority(param_1);
  if (iVar1 != 0) {
    iVar1 = mnt_fs_get_priority(param_1);
    fprintf(param_2,"priority: %d\n",iVar1);
  }
  lVar3 = mnt_fs_get_bindsrc(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_bindsrc(param_1);
    fprintf(param_2,"bindsrc: %s\n",pcVar2);
  }
  iVar1 = mnt_fs_get_freq(param_1);
  if (iVar1 != 0) {
    iVar1 = mnt_fs_get_freq(param_1);
    fprintf(param_2,"freq:   %d\n",iVar1);
  }
  iVar1 = mnt_fs_get_passno(param_1);
  if (iVar1 != 0) {
    iVar1 = mnt_fs_get_passno(param_1);
    fprintf(param_2,"pass:   %d\n",iVar1);
  }
  iVar1 = mnt_fs_get_id(param_1);
  if (iVar1 != 0) {
    iVar1 = mnt_fs_get_id(param_1);
    fprintf(param_2,"id:     %d\n",iVar1);
  }
  iVar1 = mnt_fs_get_parent_id(param_1);
  if (iVar1 != 0) {
    iVar1 = mnt_fs_get_parent_id(param_1);
    fprintf(param_2,"parent: %d\n",iVar1);
  }
  lVar3 = mnt_fs_get_devno(param_1);
  if (lVar3 != 0) {
    uVar5 = mnt_fs_get_devno(param_1);
    param2 = gnu_dev_major(uVar5);
    uVar5 = mnt_fs_get_devno(param_1);
    param3 = gnu_dev_minor(uVar5);
    fprintf(param_2,"devno:  %d:%d\n",param2,param3);
  }
  iVar1 = mnt_fs_get_tid(param_1);
  if (iVar1 != 0) {
    iVar1 = mnt_fs_get_tid(param_1);
    fprintf(param_2,"tid:    %d\n",iVar1);
  }
  lVar3 = mnt_fs_get_comment(param_1);
  if (lVar3 != 0) {
    pcVar2 = (char *)mnt_fs_get_comment(param_1);
    fprintf(param_2,"comment: \'%s\'\n",pcVar2);
  }
  return 0;
}

