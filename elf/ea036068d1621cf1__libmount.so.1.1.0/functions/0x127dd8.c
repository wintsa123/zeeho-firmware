// 功能：功能未能确认；可见对 mnt_context_helper_executed、mnt_context_get_helper_status 的调用。
// rea decompile_all
// name: FUN_00127dd8
// address: 0x127dd8
// body: available
// range: 0x127dd8-0x128003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127e10 to 0x10bd10 mnt_context_get_helper_status (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x127f24 to 0x11e970 FUN_0011e970 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00127dd8(undefined8 param_1,uint param_2,char *param_3,size_t param_4)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  
  iVar1 = mnt_context_helper_executed();
  if (iVar1 != 0) {
    uVar2 = mnt_context_get_helper_status(param_1);
    return uVar2;
  }
  if ((param_2 == 0) && (iVar1 = mnt_context_get_status(param_1), iVar1 == 1)) {
    return 0;
  }
  iVar1 = mnt_context_syscall_called(param_1);
  if (iVar1 == 0) {
    if (param_2 == 0xffffffff) {
      iVar1 = mnt_context_tab_applied(param_1);
      if (iVar1 == 0) {
        if (param_3 != (char *)0x0) {
          snprintf(param_3,param_4,"not mounted");
        }
        return 1;
      }
    }
    else {
      if (param_2 == 0xffffec70) {
        if (param_3 == (char *)0x0) {
          return 0x10;
        }
        pcVar4 = "locking failed";
        goto LAB_00127ec4;
      }
      if (param_2 == 0xffffec6f) {
        if (param_3 == (char *)0x0) {
          return 2;
        }
        pcVar4 = "failed to switch namespace";
        goto LAB_00127ef4;
      }
    }
    pcVar4 = "umount failed: %m";
  }
  else {
    iVar1 = mnt_context_get_syscall_errno(param_1);
    if (iVar1 != 0) {
      if (param_3 != (char *)0x0) {
        uVar3 = mnt_context_get_syscall_errno(param_1);
        switch((int)uVar3) {
        case 1:
          pcVar4 = "must be superuser to unmount";
          break;
        case 2:
          pcVar4 = "no mount point specified";
          break;
        default:
          pcVar4 = "umount(2) system call failed: %m";
          goto LAB_00127f18;
        case 5:
          pcVar4 = "can\'t write superblock";
          break;
        case 6:
          pcVar4 = "invalid block device";
          break;
        case 0xd:
          pcVar4 = "block devices are not permitted on filesystem";
          break;
        case 0x10:
          pcVar4 = "target is busy";
          break;
        case 0x16:
          pcVar4 = "not mounted";
        }
        snprintf(param_3,param_4,pcVar4);
      }
      return 0x20;
    }
    if (param_2 == 0xffffec70) {
      if (param_3 == (char *)0x0) {
        return 0x10;
      }
      pcVar4 = "filesystem was unmounted, but failed to update userspace mount table";
LAB_00127ec4:
      snprintf(param_3,param_4,pcVar4);
      return 0x10;
    }
    if (param_2 == 0xffffec6f) {
      if (param_3 == (char *)0x0) {
        return 2;
      }
      pcVar4 = "filesystem was unmounted, but failed to switch namespace back";
LAB_00127ef4:
      snprintf(param_3,param_4,pcVar4);
      return 2;
    }
    if (-1 < (int)param_2) {
      return 4;
    }
    pcVar4 = "filesystem was unmounted, but any subsequent operation failed: %m";
  }
  uVar3 = (ulong)param_2;
LAB_00127f18:
  uVar2 = FUN_0011e970(uVar3,param_3,param_4,pcVar4);
  return uVar2;
}

