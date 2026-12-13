// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00417144
// address: 0x417144
// body: available
// range: 0x417144-0x417213 inclusive
// range: 0x417258-0x417267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417144(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  void *local_8;
  
  *param_1 = 0;
  FUN_004183d4(auStack_18,param_4);
                    /* try { // try from 00417188 to 0041718b has its CatchHandler @ 00417244 */
  FUN_00418418(auStack_28,auStack_18);
                    /* try { // try from 00417190 to 00417193 has its CatchHandler @ 00417234 */
  local_8 = (void *)FUN_004184a0(auStack_28);
  uVar1 = FUN_004184c0(param_4);
  FUN_004184d4(auStack_10,uVar1);
  uVar1 = FUN_00414088(param_5);
  pvVar2 = operator_new(0x20,local_8);
                    /* try { // try from 004171dc to 004171df has its CatchHandler @ 00417214 */
  FUN_0041853c(pvVar2,auStack_10,uVar1);
  FUN_00414784(auStack_10);
  *param_1 = local_8;
  FUN_004185ec(auStack_28,0);
  FUN_00418458(auStack_28);
  FUN_004183f8(auStack_18);
  return;
}

