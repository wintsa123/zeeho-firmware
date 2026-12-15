// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x6a 处的操作。
// rea decompile_all
// name: FUN_004264bc
// address: 0x4264bc
// body: available
// range: 0x4264bc-0x42652f inclusive
// range: 0x42654c-0x426597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004264bc(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  FUN_00441cdc(param_1 + 1);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
                    /* try { // try from 004264f4 to 004264f7 has its CatchHandler @ 004265d8 */
  FUN_00441cdc(param_1 + 0x13);
  FUN_00411990(param_1 + 0x22);
                    /* try { // try from 00426504 to 00426507 has its CatchHandler @ 00426530 */
  FUN_0041bf9c(param_1 + 0x2a);
  FUN_00411990(param_1 + 0x2d);
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
                    /* try { // try from 00426528 to 0042652b has its CatchHandler @ 004265d0 */
  FUN_00441cdc(param_1 + 0x3d);
                    /* try { // try from 00426554 to 00426557 has its CatchHandler @ 004265c8 */
  FUN_0041bf9c(param_1 + 0x4c);
                    /* try { // try from 00426560 to 00426563 has its CatchHandler @ 004265c0 */
  FUN_0041bf9c(param_1 + 0x4f);
                    /* try { // try from 00426568 to 0042656b has its CatchHandler @ 00426598 */
  FUN_0042bc80(param_1 + 0x52);
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0x4210000000000000;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  return;
}

