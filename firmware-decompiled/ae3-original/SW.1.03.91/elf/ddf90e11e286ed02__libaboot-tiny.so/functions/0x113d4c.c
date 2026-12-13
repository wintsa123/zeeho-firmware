// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00113d4c
// address: 0x113d4c
// body: available
// range: 0x113d4c-0x113f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00113d4c(undefined8 param_1,long param_2,int param_3)

{
  int *piVar1;
  undefined1 local_30 [14];
  undefined1 local_22;
  undefined1 local_21;
  long local_20;
  int local_14;
  long local_10;
  int local_4;
  
  local_10 = FUN_00123f64(param_2);
  local_14 = param_3;
  local_4 = FUN_0010edc8(param_1,1,&local_21,&local_22,0,0,param_3);
  if (local_4 < 0) {
    local_4 = ioctl(local_14,0x40085511,local_30);
    if (local_4 < 0) {
      piVar1 = __errno_location();
      FUN_00124b84(param_1,1,"op_wrap_sys_device","connectinfo failed, errno=%d",*piVar1);
      return -1;
    }
    local_21 = 0;
    local_22 = local_30[0];
  }
  FUN_00124b84(0,4,"op_wrap_sys_device","allocating new device for fd %d",local_14);
  local_20 = FUN_0012368c(param_1,0);
  if (local_20 == 0) {
    local_4 = -0xb;
  }
  else {
    local_4 = FUN_0010c0a8(local_20,local_21,local_22,0,local_14);
    if ((-1 < local_4) && (local_4 = FUN_0012525c(local_20), -1 < local_4)) {
      *(undefined4 *)(local_20 + 0x7c) = 1;
      *(long *)(param_2 + 0x48) = local_20;
      local_4 = FUN_0010c5c8(param_2,local_14);
      *(undefined4 *)(local_10 + 8) = 1;
    }
    if (local_4 < 0) {
      FUN_0010e82c(local_20);
    }
  }
  return local_4;
}

