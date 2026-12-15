// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_002b698c
// address: 0x2b698c
// body: available
// range: 0x2b698c-0x2b6b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b698c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  lVar6 = *param_1;
  uVar8 = (param_1[1] - lVar6 >> 2) * 0x6db6db6db6db6db7;
  uVar12 = uVar8;
  if (uVar8 == 0) {
    uVar12 = 1;
  }
  uVar12 = uVar8 + uVar12;
  if ((uVar12 < uVar8) || (0x924924924924924 < uVar12)) {
    uVar12 = 0x924924924924924;
  }
  else if (uVar12 == 0) {
    puVar13 = (undefined8 *)0x0;
    goto LAB_002b6a08;
  }
  puVar13 = operator_new(uVar12 * 0x1c);
LAB_002b6a08:
  puVar10 = (undefined8 *)((long)puVar13 + ((long)param_2 - lVar6));
  if (puVar10 != (undefined8 *)0x0) {
    uVar3 = *param_3;
    uVar4 = param_3[1];
    puVar10[2] = param_3[2];
    uVar5 = *(undefined4 *)(param_3 + 3);
    *puVar10 = uVar3;
    puVar10[1] = uVar4;
    *(undefined4 *)(puVar10 + 3) = uVar5;
  }
  puVar7 = (undefined8 *)*param_1;
  puVar10 = puVar13;
  for (puVar9 = puVar7; param_2 != puVar9; puVar9 = (undefined8 *)((long)puVar9 + 0x1c)) {
    if (puVar10 != (undefined8 *)0x0) {
      uVar3 = puVar9[1];
      *puVar10 = *puVar9;
      puVar10[1] = uVar3;
      puVar10[2] = puVar9[2];
      *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar9 + 3);
    }
    puVar10 = (undefined8 *)((long)puVar10 + 0x1c);
  }
  lVar6 = (((ulong)((long)param_2 - (long)puVar7) >> 2) * 0x2db6db6db6db6db7 & 0x3fffffffffffffff) *
          0x1c;
  puVar2 = (undefined8 *)((long)puVar13 + lVar6 + 0x1c);
  puVar11 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)((long)puVar7 + lVar6);
  puVar10 = puVar2;
  for (puVar9 = puVar1; puVar11 != puVar9; puVar9 = (undefined8 *)((long)puVar9 + 0x1c)) {
    if (puVar10 != (undefined8 *)0x0) {
      uVar3 = puVar9[1];
      *puVar10 = *puVar9;
      puVar10[1] = uVar3;
      puVar10[2] = puVar9[2];
      *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar9 + 3);
    }
    puVar10 = (undefined8 *)((long)puVar10 + 0x1c);
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  *param_1 = (long)puVar13;
  param_1[1] = (long)puVar2 +
               (((ulong)((long)puVar11 - (long)puVar1) >> 2) * 0x2db6db6db6db6db7 &
               0x3fffffffffffffff) * 0x1c;
  param_1[2] = (long)puVar13 + uVar12 * 0x1c;
  return;
}

