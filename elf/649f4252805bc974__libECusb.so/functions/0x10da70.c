// 功能：功能未能确认；可见对 read、close 的调用。
// rea decompile_all
// name: FUN_0010da70
// address: 0x10da70
// body: available
// range: 0x10da70-0x10dc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010da70(long param_1,undefined4 *param_2)

{
  int __fd;
  ssize_t sVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  char local_10 [8];
  char *local_8;
  
  local_10[0] = '\0';
  local_10[1] = '\0';
  local_10[2] = '\0';
  local_10[3] = '\0';
  local_10[4] = '\0';
  __fd = FUN_0010ce68(param_1,"bConfigurationValue");
  if (-1 < __fd) {
    sVar1 = read(__fd,local_10,5);
    close(__fd);
    if (sVar1 < 0) {
      piVar4 = __errno_location();
      __fd = -1;
      usbi_log(*(undefined8 *)(param_1 + 0x38),1,"sysfs_get_active_config",
               "read bConfigurationValue failed ret=%d errno=%d",sVar1,*piVar4);
    }
    else {
      if (sVar1 == 0) {
        usbi_log(0,4,"sysfs_get_active_config","device unconfigured");
        *param_2 = 0xffffffff;
        return 0;
      }
      if (local_10[4] == '\0') {
        if (local_10[0] != '\0') {
          lVar2 = strtol(local_10,&local_8,10);
          if (local_8 == local_10) {
            usbi_log(*(undefined8 *)(param_1 + 0x38),1,"sysfs_get_active_config",
                     "error converting \'%s\' to integer");
            return -1;
          }
          *param_2 = (int)lVar2;
          return 0;
        }
        uVar3 = *(undefined8 *)(param_1 + 0x38);
        pcVar5 = "no configuration value?";
      }
      else {
        pcVar5 = "not null-terminated?";
        uVar3 = *(undefined8 *)(param_1 + 0x38);
      }
      __fd = -1;
      usbi_log(uVar3,1,"sysfs_get_active_config",pcVar5);
    }
  }
  return __fd;
}

