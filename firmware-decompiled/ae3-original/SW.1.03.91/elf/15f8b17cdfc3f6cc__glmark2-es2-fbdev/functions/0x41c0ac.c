// 功能：功能未能确认；可见将 0x3f19999a3f800000 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_0041c0ac
// address: 0x41c0ac
// body: available
// range: 0x41c0ac-0x41c1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c0ac(undefined1 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  FUN_0041bf9c(param_1 + 8);
                    /* try { // try from 0041c0e4 to 0041c0e7 has its CatchHandler @ 0041c258 */
  FUN_0041bf9c(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x38) = 0x3f19999a3f800000;
  *(undefined4 *)(param_1 + 0x40) = 0x3f19999a;
                    /* try { // try from 0041c10c to 0041c10f has its CatchHandler @ 0041c250 */
  FUN_00436164(param_1 + 0x58);
                    /* try { // try from 0041c118 to 0041c11b has its CatchHandler @ 0041c248 */
  FUN_004325e4(param_1 + 0x6b8);
                    /* try { // try from 0041c124 to 0041c127 has its CatchHandler @ 0041c240 */
  FUN_00430678(param_1 + 0xe18);
                    /* try { // try from 0041c130 to 0041c133 has its CatchHandler @ 0041c238 */
  FUN_00434e3c(param_1 + 0xfc8);
                    /* try { // try from 0041c13c to 0041c13f has its CatchHandler @ 0041c230 */
  FUN_0043509c(param_1 + 0xfe8);
                    /* try { // try from 0041c14c to 0041c14f has its CatchHandler @ 0041c228 */
  FUN_00435268(param_1 + 0x1008);
                    /* try { // try from 0041c15c to 0041c15f has its CatchHandler @ 0041c220 */
  FUN_00435480(param_1 + 0x1028);
                    /* try { // try from 0041c168 to 0041c16b has its CatchHandler @ 0041c1cc */
  FUN_00435628(param_1 + 0x1048);
  puVar1 = (undefined4 *)(param_1 + 0x10a4);
  *(undefined8 *)(param_1 + 0x1068) = 0;
  *(undefined8 *)(param_1 + 0x1070) = 0;
  *(undefined8 *)(param_1 + 0x1078) = 0;
  *(undefined8 *)(param_1 + 0x1080) = 0;
  *(undefined8 *)(param_1 + 0x1088) = 0;
  *(undefined8 *)(param_1 + 0x1090) = 0;
  *(undefined8 *)(param_1 + 0x1098) = 0;
  *(undefined4 *)(param_1 + 0x10a0) = 0;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 4;
  } while ((undefined4 *)(param_1 + 0x10d4) != puVar1);
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  return;
}

