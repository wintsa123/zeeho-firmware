// 功能：功能未能确认；可见对 _mcount、kthread_stop 的调用。
// rea decompile_all
// name: FUN_0012c938
// address: 0x12c938
// body: available
// range: 0x12c938-0x12c98b inclusive
// range: 0x12c990-0x12c9ab inclusive
// range: 0x12c9b0-0x12c9e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012c938(long param_1,long param_2)

{
  ulong uVar1;
  
  _mcount();
  if (param_2 - 1U < 4) {
    switch(param_2 - 1U & 0xffffffff) {
    case 0:
    case 2:
      kthread_stop(*(undefined8 *)(param_1 + -0x10));
      *(undefined8 *)(param_1 + -0x10) = 0;
      return 0;
    case 1:
    case 3:
      uVar1 = kthread_create_on_node
                        (FUN_0012c5b8,param_1 + -0x48,0xffffffff,"mali-simple-power-model-temp-poll"
                        );
      if (uVar1 < 0xfffffffffffff001) {
        wake_up_process();
      }
      *(ulong *)(param_1 + -0x10) = uVar1;
      return 0;
    }
  }
  return 0;
}

