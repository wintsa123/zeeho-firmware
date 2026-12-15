// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0043b60c
// address: 0x43b60c
// body: available
// range: 0x43b60c-0x43b78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b60c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  
  lVar11 = (long)param_2 - *param_1;
  uVar5 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
  uVar9 = uVar5;
  if (uVar5 == 0) {
    uVar9 = 1;
  }
  uVar9 = uVar5 + uVar9;
  if ((uVar9 < uVar5) || (0x1555555555555555 < uVar9)) {
    uVar9 = 0x1555555555555555;
  }
  else if (uVar9 == 0) {
    puVar10 = (undefined8 *)0x0;
    goto LAB_0043b674;
  }
  puVar10 = operator_new(uVar9 * 0xc);
LAB_0043b674:
  lVar1 = (long)puVar10 + lVar11;
  if (lVar1 != 0) {
    *(undefined8 *)((long)puVar10 + lVar11) = *param_3;
    *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(param_3 + 1);
  }
  puVar4 = (undefined8 *)*param_1;
  puVar6 = puVar10;
  for (puVar7 = puVar4; param_2 != puVar7; puVar7 = (undefined8 *)((long)puVar7 + 0xc)) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = *puVar7;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
    }
    puVar6 = (undefined8 *)((long)puVar6 + 0xc);
  }
  lVar11 = (((ulong)((long)param_2 - (long)puVar4) >> 2) * 0x2aaaaaaaaaaaaaab & 0x3fffffffffffffff)
           * 0xc;
  puVar3 = (undefined8 *)((long)puVar10 + lVar11 + 0xc);
  puVar8 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)((long)puVar4 + lVar11);
  puVar6 = puVar3;
  for (puVar7 = puVar2; puVar8 != puVar7; puVar7 = (undefined8 *)((long)puVar7 + 0xc)) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = *puVar7;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
    }
    puVar6 = (undefined8 *)((long)puVar6 + 0xc);
  }
  if (puVar4 != (undefined8 *)0x0) {
    operator_delete(puVar4);
  }
  *param_1 = (long)puVar10;
  param_1[1] = (long)puVar3 +
               (((ulong)((long)puVar8 - (long)puVar2) >> 2) * 0x2aaaaaaaaaaaaaab &
               0x3fffffffffffffff) * 0xc;
  param_1[2] = (long)((long)puVar10 + uVar9 * 0xc);
  return;
}

