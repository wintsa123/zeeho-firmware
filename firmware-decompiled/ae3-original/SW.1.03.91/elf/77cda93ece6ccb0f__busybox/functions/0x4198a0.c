// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_004198a0
// address: 0x4198a0
// body: available
// range: 0x4198a0-0x4198e3 inclusive
// range: 0x4198e8-0x419917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_004198a0(uint param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  lVar2 = tpidr_el0;
  uVar3 = *(uint *)(lVar2 + -0x620);
  if (uVar3 == 0) {
    CallSupervisor(0);
    *(uint *)(lVar2 + -0x620) = param_1;
    uVar3 = param_1;
  }
  else {
    uVar1 = *(uint *)(lVar2 + -0x61c);
    param_1 = uVar1;
    if (((int)uVar1 < 1) && (param_1 = uVar3, (uVar1 & 0x7fffffff) != 0)) {
      param_1 = -uVar1;
    }
  }
  auVar4._0_8_ = (ulong)(int)param_1;
  auVar4._8_8_ = (long)(int)uVar3;
  CallSupervisor(0);
  if (auVar4._0_8_ < 0xfffffffffffff001) {
    return auVar4;
  }
  *(uint *)((undefined *)0x80 + lVar2) = -param_1;
  auVar5._8_8_ = (undefined *)0x80;
  auVar5._0_8_ = 0xffffffff;
  return auVar5;
}

