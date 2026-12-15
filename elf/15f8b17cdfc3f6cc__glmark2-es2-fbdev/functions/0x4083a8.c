// 功能：功能未能确认；通过 *plVar3 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004083a8
// address: 0x4083a8
// body: available
// range: 0x4083a8-0x40846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004083a8(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
                    /* try { // try from 004083c4 to 004083df has its CatchHandler @ 00408498 */
  FUN_0040b94c(&local_18);
  cVar1 = FUN_0040b720(&local_18);
  if (cVar1 == '\0') {
                    /* try { // try from 004083f8 to 004083fb has its CatchHandler @ 00408498 */
    plVar3 = operator_new(0x38);
                    /* try { // try from 00408408 to 0040840b has its CatchHandler @ 0040848c */
    FUN_0040d630(plVar3,param_1,&local_18);
  }
  else {
    plVar3 = operator_new(0x60);
                    /* try { // try from 004083ec to 004083ef has its CatchHandler @ 0040846c */
    FUN_0040d81c(plVar3,param_1,&local_18);
  }
  do {
                    /* try { // try from 00408410 to 00408447 has its CatchHandler @ 00408498 */
    cVar1 = FUN_0040d690(plVar3);
  } while (cVar1 != '\0');
  FUN_00441090("=======================================================\n");
  uVar2 = FUN_0040d648(plVar3);
  FUN_00441090("                                  glmark2 Score: %u \n",uVar2);
  FUN_00441090("=======================================================\n");
  (**(code **)(*plVar3 + 8))(plVar3);
  FUN_0040b678(&local_18);
  return;
}

