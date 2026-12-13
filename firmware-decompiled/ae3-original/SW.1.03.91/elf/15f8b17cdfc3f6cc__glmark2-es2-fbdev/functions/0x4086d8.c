// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004086d8
// address: 0x4086d8
// body: available
// range: 0x4086d8-0x408773 inclusive
// range: 0x40879c-0x4089fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004086d8(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *local_20 [2];
  undefined8 auStack_10 [2];
  
  puVar1 = operator_new(0x98);
  local_20[0] = auStack_10;
                    /* try { // try from 00408714 to 00408717 has its CatchHandler @ 00408794 */
  FUN_0040831c(local_20,"");
                    /* try { // try from 00408724 to 00408727 has its CatchHandler @ 00408774 */
  FUN_004293ac(puVar1,param_2,local_20);
  std::__cxx11::string::_M_dispose();
  *puVar1 = &PTR_FUN_00447548;
  puVar1[0x10] = puVar1 + 0x10;
  puVar1[0x11] = puVar1 + 0x10;
  puVar1[0x12] = 0;
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x210);
                    /* try { // try from 0040876c to 0040876f has its CatchHandler @ 004089fc */
  FUN_00410aac(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x220);
                    /* try { // try from 004087bc to 004087bf has its CatchHandler @ 00408a08 */
  FUN_00427948(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x210);
                    /* try { // try from 004087e0 to 004087e3 has its CatchHandler @ 00408a14 */
  FUN_00423044(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x1a8);
                    /* try { // try from 00408804 to 00408807 has its CatchHandler @ 00408a18 */
  FUN_004141e4(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x1a8);
                    /* try { // try from 00408828 to 0040882b has its CatchHandler @ 00408a24 */
  FUN_004193c4(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x1a8);
                    /* try { // try from 0040884c to 0040884f has its CatchHandler @ 00408a28 */
  FUN_0041ec38(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x1b0);
                    /* try { // try from 00408870 to 00408873 has its CatchHandler @ 00408a2c */
  FUN_004136ec(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x1a8);
                    /* try { // try from 00408894 to 00408897 has its CatchHandler @ 00408a38 */
  FUN_00418320(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x1f0);
                    /* try { // try from 004088b8 to 004088bb has its CatchHandler @ 00408a3c */
  FUN_0041fb30(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 004088dc to 004088df has its CatchHandler @ 00408a48 */
  FUN_0041548c(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 00408900 to 00408903 has its CatchHandler @ 00408a54 */
  FUN_0040e89c(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 00408924 to 00408927 has its CatchHandler @ 00408a58 */
  FUN_0041ae10(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 00408948 to 0040894b has its CatchHandler @ 00408a5c */
  FUN_0042676c(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 0040896c to 0040896f has its CatchHandler @ 00408a60 */
  FUN_0041c42c(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 00408990 to 00408993 has its CatchHandler @ 00408a64 */
  FUN_004253c0(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x88);
                    /* try { // try from 004089b4 to 004089b7 has its CatchHandler @ 00408a68 */
  FUN_00421898(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  puVar1 = operator_new(0x80);
                    /* try { // try from 004089d8 to 004089db has its CatchHandler @ 00408a6c */
  FUN_00414010(puVar1,param_2);
  local_20[0] = puVar1;
  FUN_004086a8(param_1,local_20);
  return;
}

