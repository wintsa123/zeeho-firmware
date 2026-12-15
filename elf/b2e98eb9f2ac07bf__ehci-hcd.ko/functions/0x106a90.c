// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: ehci_setup
// address: 0x106a90
// body: available
// range: 0x106a90-0x106af3 inclusive
// range: 0x106af8-0x106b33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ehci_setup(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  _mcount();
  DataSynchronizationBarrier(3,1,0);
  *(ulong *)(param_1 + 0x2e8) =
       (long)*(undefined4 **)(param_1 + 0x2e0) + (ulong)(byte)**(undefined4 **)(param_1 + 0x2e0);
  DataSynchronizationBarrier(3,1,0);
  *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(*(long *)(param_1 + 0x2e0) + 4);
  *(undefined1 *)(param_1 + 0x4e9) = 0x20;
  uVar2 = FUN_00106690(param_1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar1 = FUN_00100a88(param_1 + 0x228);
  if (uVar1 == 0) {
    ehci_reset();
    return 0;
  }
  FUN_00104cb8(param_1 + 0x228);
  return (ulong)uVar1;
}

