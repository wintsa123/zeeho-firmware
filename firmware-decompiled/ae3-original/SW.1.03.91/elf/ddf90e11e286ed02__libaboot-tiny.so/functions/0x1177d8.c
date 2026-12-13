// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_001177d8
// address: 0x1177d8
// body: available
// range: 0x1177d8-0x1179ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001177d8(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 *local_28;
  long local_20;
  long local_18;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_00123f64(param_1);
  local_28 = (undefined1 *)0x0;
  local_c = ioctl(*local_8,0x4008550d,&local_28);
  if (local_c < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0xb) {
      uVar2 = 1;
    }
    else {
      piVar1 = __errno_location();
      if (*piVar1 == 0x13) {
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
        piVar1 = __errno_location();
        FUN_00124b84(uVar2,1,"reap_for_handle","reap failed, errno=%d",*piVar1);
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    local_18 = *(long *)(local_28 + 0x30);
    local_20 = local_18 + 0x80;
    FUN_00124b84(0,4,"reap_for_handle","urb type=%u status=%d transferred=%d",*local_28,
                 *(undefined4 *)(local_28 + 4),*(undefined4 *)(local_28 + 0x1c));
    switch(*(undefined1 *)(local_20 + 10)) {
    case 0:
      uVar2 = FUN_0010a7e4(local_18,local_28);
      break;
    case 1:
      uVar2 = FUN_0010b2e0(local_18,local_28);
      break;
    case 2:
    case 3:
    case 4:
      uVar2 = FUN_0010a228(local_18,local_28);
      break;
    default:
      FUN_00124b84(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"reap_for_handle",
                   "unrecognised transfer type %u",*(undefined1 *)(local_20 + 10));
      uVar2 = 0xffffff9d;
    }
  }
  return uVar2;
}

