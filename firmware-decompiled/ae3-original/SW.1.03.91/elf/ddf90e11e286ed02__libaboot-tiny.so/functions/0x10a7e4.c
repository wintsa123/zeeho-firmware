// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_0010a7e4
// address: 0x10a7e4
// body: available
// range: 0x10a7e4-0x10aa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a7e4(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 local_4;
  
  puVar1 = (undefined8 *)FUN_001240f8(param_1);
  FUN_00124dfc(param_1 + 0x48);
  FUN_00124b84(0,4,"handle_control_completion","handling completion status %d",
               *(undefined4 *)(param_2 + 4));
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x1c);
  if (*(int *)(puVar1 + 1) == 2) {
    if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 4) != -2)) {
      FUN_00124b84(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38),2,
                   "handle_control_completion","cancel: unrecognised urb status %d",
                   *(undefined4 *)(param_2 + 4));
    }
    free((void *)*puVar1);
    *puVar1 = 0;
    FUN_0012508c(param_1 + 0x48);
    FUN_001242b8(param_1);
  }
  else {
    switch(*(undefined4 *)(param_2 + 4)) {
    case 0:
      local_4 = 0;
      break;
    case 0xffffff94:
    case 0xffffffed:
      FUN_00124b84(0,4,"handle_control_completion","device removed");
      local_4 = 5;
      break;
    default:
      FUN_00124b84(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38),2,
                   "handle_control_completion","unrecognised urb status %d",
                   *(undefined4 *)(param_2 + 4));
      local_4 = 1;
      break;
    case 0xffffffac:
    case 0xffffffb9:
    case 0xffffffba:
    case 0xffffffc1:
    case 0xffffffc2:
      FUN_00124b84(0,4,"handle_control_completion","low-level bus error %d",
                   *(undefined4 *)(param_2 + 4));
      local_4 = 1;
      break;
    case 0xffffffb5:
      FUN_00124b84(0,4,"handle_control_completion","overflow, actual_length=%d",
                   *(undefined4 *)(param_2 + 0x1c));
      local_4 = 6;
      break;
    case 0xffffffe0:
      FUN_00124b84(0,4,"handle_control_completion","unsupported control request");
      local_4 = 4;
      break;
    case 0xfffffffe:
      local_4 = 3;
    }
    free((void *)*puVar1);
    *puVar1 = 0;
    FUN_0012508c(param_1 + 0x48);
    FUN_0012435c(param_1,local_4);
  }
  return;
}

