// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00442a14
// address: 0x442a14
// body: available
// range: 0x442a14-0x442aab inclusive
// range: 0x442ae0-0x442b2f inclusive
// range: 0x442b4c-0x442b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442a14(long *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  
  lVar1 = *param_1;
  uVar2 = (param_1[1] - lVar1 >> 4) * -0x3333333333333333;
  uVar4 = uVar2;
  if (uVar2 == 0) {
    uVar4 = 1;
  }
  uVar4 = uVar2 + uVar4;
  if ((uVar4 < uVar2) || (0x333333333333333 < uVar4)) {
    uVar4 = 0x333333333333333;
  }
  else if (uVar4 == 0) {
    pvVar3 = (void *)0x0;
    goto LAB_00442a7c;
  }
  pvVar3 = operator_new(uVar4 * 0x50);
LAB_00442a7c:
  lVar1 = (long)pvVar3 + (param_2 - lVar1);
  if (lVar1 != 0) {
                    /* try { // try from 00442ae8 to 00442aeb has its CatchHandler @ 00442b30 */
    FUN_0044250c(lVar1,param_3);
  }
                    /* try { // try from 00442a90 to 00442a93 has its CatchHandler @ 00442aac */
  lVar1 = FUN_00442994(*param_1,param_2,pvVar3);
                    /* try { // try from 00442aa4 to 00442aa7 has its CatchHandler @ 00442b38 */
  lVar1 = FUN_00442994(param_2,param_1[1],lVar1 + 0x50);
  FUN_00442674(*param_1,param_1[1]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar3;
  param_1[1] = lVar1;
  param_1[2] = (long)((long)pvVar3 + uVar4 * 0x50);
  return;
}

