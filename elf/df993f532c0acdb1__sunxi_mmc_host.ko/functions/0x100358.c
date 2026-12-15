// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00100358
// address: 0x100358
// body: available
// range: 0x100358-0x100463 inclusive
// range: 0x100468-0x10047b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100358(undefined8 *param_1)

{
  _mcount();
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)param_1[2] = *(undefined4 *)(param_1 + 0x2f);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 4) = *(undefined4 *)((long)param_1 + 0x17c);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 8) = *(undefined4 *)(param_1 + 0x30);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)((long)param_1 + 0x184);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x40) = *(undefined4 *)(param_1 + 0x31);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x44) = *(undefined4 *)((long)param_1 + 0x18c);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x50) = *(undefined4 *)(param_1 + 0x32);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x80) = *(undefined4 *)((long)param_1 + 0x194);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x84) = *(undefined4 *)(param_1 + 0x33);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x30) = *(undefined4 *)((long)param_1 + 0x19c);
  if ((code *)param_1[0x35] == (code *)0x0) {
    dev_warn(*(undefined8 *)*param_1,"no spec reg restore\n");
  }
  else {
    (*(code *)param_1[0x35])(param_1);
  }
  if ((code *)param_1[0x36] != (code *)0x0) {
    (*(code *)param_1[0x36])(param_1);
  }
  return;
}

