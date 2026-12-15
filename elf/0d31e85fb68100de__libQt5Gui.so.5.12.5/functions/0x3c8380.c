// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_003c8380
// address: 0x3c8380
// body: available
// range: 0x3c8380-0x3c844f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c8380(long *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = param_3 - (long)param_2 >> 4;
  *param_1 = lVar5;
  param_1[1] = 0;
  if (0x7ffffffffffffff0 < param_3 - (long)param_2) {
    lVar5 = 0x7ffffffffffffff;
  }
  param_1[2] = 0;
  for (; 0 < lVar5; lVar5 = lVar5 >> 1) {
    puVar3 = operator_new(lVar5 << 4,(nothrow_t *)&std::nothrow);
    if (puVar3 != (undefined8 *)0x0) goto LAB_003c83e8;
  }
  lVar5 = 0;
  puVar3 = (undefined8 *)0x0;
LAB_003c83e8:
  param_1[1] = lVar5;
  param_1[2] = (long)puVar3;
  if ((puVar3 != (undefined8 *)0x0) && (puVar1 = puVar3 + lVar5 * 2, puVar1 != puVar3)) {
    uVar2 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar2;
    for (puVar4 = puVar3 + 2; puVar1 != puVar4; puVar4 = puVar4 + 2) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
    }
    lVar5 = (long)puVar1 - (long)(puVar3 + 2);
    *param_2 = *(undefined8 *)((long)puVar3 + lVar5);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)((long)puVar3 + lVar5 + 8);
  }
  return;
}

