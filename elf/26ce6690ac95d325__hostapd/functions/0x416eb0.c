// 功能：功能未能确认；可见将 3 写入 param_1 偏移 600 处的操作。
// rea decompile_all
// name: FUN_00416eb0
// address: 0x416eb0
// body: available
// range: 0x416eb0-0x416fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416eb0(long param_1)

{
  *(long *)(param_1 + 0x4c0) = param_1 + 0x4c0;
  *(long *)(param_1 + 0x4c8) = param_1 + 0x4c0;
  *(undefined4 *)(param_1 + 600) = 3;
  *(undefined4 *)(param_1 + 0x44) = 2;
  *(undefined4 *)(param_1 + 0x48) = 2;
  *(undefined8 *)(param_1 + 500) = 0x10000012c;
  *(undefined8 *)(param_1 + 0x1fc) = 0xe1000000002;
  *(undefined4 *)(param_1 + 0x68) = 2;
  *(undefined4 *)(param_1 + 0x290) = 0x15180;
  *(undefined4 *)(param_1 + 0x260) = 2;
  *(undefined2 *)(param_1 + 0x390) = 0x13;
  *(undefined8 *)(param_1 + 0x268) = 0x3e800000020;
  *(undefined4 *)(param_1 + 0x270) = 0xc9;
  *(undefined4 *)(param_1 + 0x278) = 8;
  *(undefined8 *)(param_1 + 0x2c0) = 0x1518000127500;
  *(undefined8 *)(param_1 + 0x280) = 0x25800000008;
  *(undefined8 *)(param_1 + 0x298) = 0x400000004;
  *(undefined8 *)(param_1 + 0x2c8) = 0x3e80000003c;
  *(undefined4 *)(param_1 + 0x2d0) = 4;
  *(undefined8 *)(param_1 + 0x54) = 0x2000007d7;
  *(undefined8 *)(param_1 + 0x4c) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xd4) = 300;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0x714;
  *(undefined4 *)(param_1 + 0x88) = 1;
  *(undefined4 *)(param_1 + 0x2ec) = 1;
  *(undefined4 *)(param_1 + 0x3b0) = 300;
  *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3d6) = 0xffff;
  *(undefined8 *)(param_1 + 0x620) = 0x500000005;
  *(undefined8 *)(param_1 + 0x4d8) = 0x578;
  *(undefined4 *)(param_1 + 0x680) = 1;
  *(undefined4 *)(param_1 + 0x330) = 0x2000;
  return;
}

