// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0010aa98
// address: 0x10aa98
// body: available
// range: 0x10aa98-0x10ae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010aa98(long param_1)

{
  long lVar1;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  undefined1 auStack_30 [8];
  undefined1 *local_28;
  int *local_20;
  undefined1 *local_18;
  undefined1 *local_10;
  int local_4;
  
  local_4 = 0;
  FUN_00124b84(0,4,"handle_event_trigger","event triggered");
  FUN_0011036c(auStack_30);
  FUN_00124d1c(param_1 + 0x1d0);
  if ((*(uint *)(param_1 + 0x200) & 1) != 0) {
    FUN_00124b84(0,4,"handle_event_trigger","someone updated the event sources");
  }
  if ((*(uint *)(param_1 + 0x200) & 2) != 0) {
    FUN_00124b84(0,4,"handle_event_trigger","someone purposefully interrupted");
    *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) & 0xfffffffd;
  }
  if ((*(uint *)(param_1 + 0x200) & 0x20) != 0) {
    FUN_00124b84(0,4,"handle_event_trigger","someone is closing a device");
  }
  if ((*(uint *)(param_1 + 0x200) & 8) != 0) {
    FUN_00124b84(0,4,"handle_event_trigger","hotplug message received");
    *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) & 0xfffffff7;
    if (*(long *)(param_1 + 0x240) == param_1 + 0x238) {
      FUN_00104ab4("../../os/libusb/io.c",0x836);
    }
    FUN_001101bc(auStack_30,param_1 + 0x238);
  }
  if ((*(uint *)(param_1 + 0x200) & 0x10) != 0) {
    if (*(long *)(param_1 + 0x250) == param_1 + 0x248) {
      FUN_00104ab4("../../os/libusb/io.c",0x83f);
    }
    FUN_001101bc(auStack_40,param_1 + 0x248);
    FUN_00124fac(param_1 + 0x1d0);
    local_10 = local_38 + -0x18;
    lVar1 = *(long *)(local_38 + 8);
    while (local_18 = (undefined1 *)(lVar1 + -0x18), local_10 + 0x18 != auStack_40) {
      FUN_0011023c(local_10 + 0x18);
      local_4 = (*DAT_0013b328)(local_10);
      if (local_4 != 0) {
        FUN_00124b84(param_1,1,"handle_event_trigger",
                     "backend handle_transfer_completion failed with error %d",local_4);
        break;
      }
      local_10 = local_18;
      lVar1 = *(long *)(local_18 + 0x20);
    }
    FUN_00124d1c(param_1 + 0x1d0);
    if (local_38 == auStack_40) {
      if (*(long *)(param_1 + 0x250) == param_1 + 0x248) {
        *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) & 0xffffffef;
      }
    }
    else {
      FUN_00110578(auStack_40,param_1 + 0x248);
    }
  }
  if (*(int *)(param_1 + 0x200) == 0) {
    FUN_00123880(param_1 + 0x10);
  }
  FUN_00124fac(param_1 + 0x1d0);
  while (local_28 != auStack_30) {
    local_20 = (int *)(local_28 + -0x10);
    FUN_00124650(param_1,*(undefined8 *)(local_28 + -8),*local_20);
    if (*local_20 == 2) {
      FUN_0010e82c(*(undefined8 *)(local_20 + 2));
    }
    FUN_0011023c(local_20 + 4);
    free(local_20);
  }
  return local_4;
}

