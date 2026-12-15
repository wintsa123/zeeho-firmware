// 功能：功能未能确认；可见对 a64_TBL 的调用。
// rea decompile_all
// name: FUN_00179d70
// address: 0x179d70
// body: available
// range: 0x179d70-0x179d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179d70(undefined1 param_1 [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte in_b17;
  byte in_register_00005221;
  byte in_register_00005222;
  byte in_register_00005223;
  byte in_register_00005224;
  byte in_register_00005225;
  byte in_register_00005226;
  byte in_register_00005227;
  byte in_register_00005228;
  byte in_register_00005229;
  byte in_register_0000522a;
  byte in_register_0000522b;
  byte in_register_0000522c;
  byte in_register_0000522d;
  byte in_register_0000522e;
  byte in_register_0000522f;
  undefined1 in_q20 [16];
  undefined1 in_q21 [16];
  
  auVar2[0] = param_1[0] >> 4;
  auVar2[1] = param_1[1] >> 4;
  auVar2[2] = param_1[2] >> 4;
  auVar2[3] = param_1[3] >> 4;
  auVar2[4] = param_1[4] >> 4;
  auVar2[5] = param_1[5] >> 4;
  auVar2[6] = param_1[6] >> 4;
  auVar2[7] = param_1[7] >> 4;
  auVar2[8] = param_1[8] >> 4;
  auVar2[9] = param_1[9] >> 4;
  auVar2[10] = param_1[10] >> 4;
  auVar2[0xb] = param_1[0xb] >> 4;
  auVar2[0xc] = param_1[0xc] >> 4;
  auVar2[0xd] = param_1[0xd] >> 4;
  auVar2[0xe] = param_1[0xe] >> 4;
  auVar2[0xf] = param_1[0xf] >> 4;
  auVar1[1] = param_1[1] & in_register_00005221;
  auVar1[0] = param_1[0] & in_b17;
  auVar1[2] = param_1[2] & in_register_00005222;
  auVar1[3] = param_1[3] & in_register_00005223;
  auVar1[4] = param_1[4] & in_register_00005224;
  auVar1[5] = param_1[5] & in_register_00005225;
  auVar1[6] = param_1[6] & in_register_00005226;
  auVar1[7] = param_1[7] & in_register_00005227;
  auVar1[8] = param_1[8] & in_register_00005228;
  auVar1[9] = param_1[9] & in_register_00005229;
  auVar1[10] = param_1[10] & in_register_0000522a;
  auVar1[0xb] = param_1[0xb] & in_register_0000522b;
  auVar1[0xc] = param_1[0xc] & in_register_0000522c;
  auVar1[0xd] = param_1[0xd] & in_register_0000522d;
  auVar1[0xe] = param_1[0xe] & in_register_0000522e;
  auVar1[0xf] = param_1[0xf] & in_register_0000522f;
  a64_TBL(ZEXT816(0),in_q20,auVar1);
  a64_TBL(ZEXT816(0),in_q21,auVar2);
  return;
}

