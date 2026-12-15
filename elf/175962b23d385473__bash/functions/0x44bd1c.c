// 功能：功能未能确认；可见对 set_signal_handler 的调用。
// rea decompile_all
// name: FUN_0044bd1c
// address: 0x44bd1c
// body: available
// range: 0x44bd1c-0x44be1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044bd1c(code *param_1)

{
  ulong uVar1;
  
  if (((DAT_004b21c8 & 1) != 0) &&
     (DAT_004b21c8 = DAT_004b21c8 & 0xfffffffe, param_1 != FUN_0044b798)) {
    FUN_0044bc14(0);
    trap_list = 0;
  }
  uVar1 = 1;
  do {
    if (((&DAT_004b21c8)[uVar1] & 1) == 0) {
      if (((&DAT_004b21c8)[uVar1] >> 2 & 1) != 0) goto LAB_0044be18;
    }
    else if ((&trap_list)[uVar1] == 1) {
      set_signal_handler();
    }
    else {
LAB_0044be18:
      (*param_1)(uVar1 & 0xffffffff);
    }
    *(undefined4 *)(pending_traps + uVar1 * 4) = 0;
    uVar1 = uVar1 + 1;
    if (uVar1 == 0x41) {
      if (function_trace_mode == 0) {
        DAT_004b22cc._0_4_ = (uint)DAT_004b22cc & 0xfffffffe;
        DAT_004b22d4 = DAT_004b22d4 & 0xfffffffe;
      }
      if (error_trace_mode == 0) {
        DAT_004b22cc._4_4_ = DAT_004b22cc._4_4_ & 0xfffffffe;
      }
      return;
    }
  } while( true );
}

