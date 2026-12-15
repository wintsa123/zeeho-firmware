// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0040fdd0
// address: 0x40fdd0
// body: available
// range: 0x40fdd0-0x40fedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fdd0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  lVar2 = *param_1;
  uVar4 = param_1[1] - lVar2 >> 4;
  uVar10 = uVar4;
  if (uVar4 == 0) {
    uVar10 = 1;
  }
  uVar10 = uVar4 + uVar10;
  if ((uVar10 < uVar4) || (0xfffffffffffffff < uVar10)) {
    uVar10 = 0xfffffffffffffff;
  }
  else if (uVar10 == 0) {
    puVar9 = (undefined8 *)0x0;
    goto LAB_0040fe28;
  }
  puVar9 = operator_new(uVar10 << 4);
LAB_0040fe28:
  puVar6 = (undefined8 *)((long)puVar9 + ((long)param_2 - lVar2));
  if (puVar6 != (undefined8 *)0x0) {
    uVar3 = param_3[1];
    *puVar6 = *param_3;
    puVar6[1] = uVar3;
  }
  puVar5 = (undefined8 *)*param_1;
  puVar7 = puVar9;
  for (puVar6 = puVar5; param_2 != puVar6; puVar6 = puVar6 + 2) {
    if (puVar7 != (undefined8 *)0x0) {
      uVar3 = puVar6[1];
      *puVar7 = *puVar6;
      puVar7[1] = uVar3;
    }
    puVar7 = puVar7 + 2;
  }
  puVar11 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)((long)puVar9 + (long)puVar6 + (0x10 - (long)puVar5));
  puVar8 = puVar1;
  for (puVar7 = puVar6; puVar11 != puVar7; puVar7 = puVar7 + 2) {
    if (puVar8 != (undefined8 *)0x0) {
      uVar3 = puVar7[1];
      *puVar8 = *puVar7;
      puVar8[1] = uVar3;
    }
    puVar8 = puVar8 + 2;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  *param_1 = (long)puVar9;
  param_1[1] = (long)puVar1 + ((long)puVar11 - (long)puVar6);
  param_1[2] = (long)(puVar9 + uVar10 * 2);
  return;
}

