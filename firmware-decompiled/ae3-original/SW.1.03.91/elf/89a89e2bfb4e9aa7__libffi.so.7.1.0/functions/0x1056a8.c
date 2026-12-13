// 功能：功能未能确认；可见对 DC_CVAU、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: thunk_FUN_001056b0
// address: 0x1056a8
// body: available
// range: 0x1056a8-0x1056ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_001056b0(ulong param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = (ulong)DAT_00117608;
  if (DAT_00117608 == 0) {
    uVar4 = ctr_el0;
    uVar3 = uVar4 & 0xffffffff;
    DAT_00117608 = (uint)uVar4;
  }
  iVar1 = 4 << (uVar3 >> 0x10 & 0xf);
  uVar4 = param_1 & ((ulong)(iVar1 - 1) ^ 0xffffffffffffffff);
  iVar2 = 4 << (ulong)((uint)uVar3 & 0xf);
  if (uVar4 < param_2) {
    do {
      DC_CVAU(uVar4);
      uVar4 = uVar4 + (long)iVar1;
    } while (uVar4 < param_2);
  }
  DataSynchronizationBarrier(2,3,0);
  param_1 = param_1 & ((ulong)(iVar2 - 1) ^ 0xffffffffffffffff);
  if (param_1 < param_2) {
    do {
      IC_IVAU(param_1);
      param_1 = param_1 + (long)iVar2;
    } while (param_1 < param_2);
  }
  DataSynchronizationBarrier(2,3,0);
  InstructionSynchronizationBarrier();
  return;
}

