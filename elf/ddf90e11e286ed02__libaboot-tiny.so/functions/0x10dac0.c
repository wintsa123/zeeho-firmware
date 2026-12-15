// 功能：功能未能确认；函数体调用了 FUN_00123e3c、FUN_00109bc8。
// rea decompile_all
// name: FUN_0010dac0
// address: 0x10dac0
// body: available
// range: 0x10dac0-0x10dca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010dac0(undefined8 param_1,long *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_18 [20];
  int local_4;
  
  if (((*param_2 < 0) || (param_2[1] < 0)) || (999999 < param_2[1])) {
    local_4 = -2;
  }
  else {
    uVar2 = FUN_00123e3c(param_1);
    local_4 = FUN_00109bc8(uVar2,param_2,auStack_18);
    if (local_4 == 0) {
      while (iVar1 = FUN_0010e6f0(uVar2), iVar1 != 0) {
        FUN_0010e634(uVar2);
        if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
LAB_0010dc6c:
          FUN_0010e7a0(uVar2);
          if (local_4 < 0) {
            return local_4;
          }
          if (local_4 == 1) {
            FUN_0010b934(uVar2);
          }
          return 0;
        }
        iVar1 = FUN_0010cee0(uVar2);
        if (iVar1 != 0) {
          FUN_00124b84(0,4,"libusb_handle_events_timeout_completed",
                       "another thread is doing event handling");
          local_4 = FUN_0010e930(uVar2,auStack_18);
          goto LAB_0010dc6c;
        }
        FUN_0010e7a0(uVar2);
        FUN_00124b84(0,4,"libusb_handle_events_timeout_completed",
                     "event handler was active but went away, retrying");
      }
      if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
        FUN_00124b84(0,4,"libusb_handle_events_timeout_completed","doing our own event handling");
        local_4 = FUN_0010ae1c(uVar2,auStack_18);
      }
      FUN_0010e7d0(uVar2);
    }
    else {
      FUN_0010b934(uVar2);
      local_4 = 0;
    }
  }
  return local_4;
}

