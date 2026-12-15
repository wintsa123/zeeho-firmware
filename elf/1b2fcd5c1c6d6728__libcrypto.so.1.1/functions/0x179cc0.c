// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00179cc0
// address: 0x179cc0
// body: available
// range: 0x179cc0-0x179ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00179cc0(void)

{
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 auVar1 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  
  auVar1[1] = in_q6[1] ^ in_q7[9];
  auVar1[0] = in_q6[0] ^ in_q7[8];
  auVar1[2] = in_q6[2] ^ in_q7[10];
  auVar1[3] = in_q6[3] ^ in_q7[0xb];
  bVar2 = in_q7[0xc];
  auVar1[4] = in_q6[4] ^ bVar2;
  bVar3 = in_q7[0xd];
  auVar1[5] = in_q6[5] ^ bVar3;
  bVar4 = in_q7[0xe];
  auVar1[6] = in_q6[6] ^ bVar4;
  bVar5 = in_q7[0xf];
  auVar1[7] = in_q6[7] ^ bVar5;
  auVar1[9] = in_q6[9] ^ bVar3;
  auVar1[8] = in_q6[8] ^ bVar2;
  auVar1[10] = in_q6[10] ^ bVar4;
  auVar1[0xb] = in_q6[0xb] ^ bVar5;
  auVar1[0xc] = in_q6[0xc] ^ in_q6[8] ^ bVar2;
  auVar1[0xd] = in_q6[0xd] ^ in_q6[9] ^ bVar3;
  auVar1[0xe] = in_q6[0xe] ^ in_q6[10] ^ bVar4;
  auVar1[0xf] = in_q6[0xf] ^ in_q6[0xb] ^ bVar5;
  return auVar1;
}

