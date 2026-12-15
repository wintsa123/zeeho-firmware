// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_003703d0
// address: 0x3703d0
// body: available
// range: 0x3703d0-0x37051f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003703d0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  lVar8 = (long)param_2 - *param_1;
  uVar2 = param_1[1] - *param_1 >> 3;
  uVar10 = uVar2;
  if (uVar2 == 0) {
    uVar10 = 1;
  }
  uVar10 = uVar2 + uVar10;
  if ((uVar10 < uVar2) || (0x1fffffffffffffff < uVar10)) {
    uVar10 = 0x1fffffffffffffff;
  }
  else if (uVar10 == 0) {
    puVar7 = (undefined8 *)0x0;
    goto LAB_00370428;
  }
  puVar7 = operator_new(uVar10 << 3);
LAB_00370428:
  if ((long)puVar7 + lVar8 != 0) {
    *(undefined8 *)((long)puVar7 + lVar8) = *param_3;
    *param_3 = &QArrayData::shared_null;
  }
  puVar9 = (undefined8 *)*param_1;
  puVar4 = puVar7;
  for (puVar3 = puVar9; param_2 != puVar3; puVar3 = puVar3 + 1) {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *puVar3;
      *puVar3 = &QArrayData::shared_null;
    }
    puVar4 = puVar4 + 1;
  }
  puVar6 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)((long)puVar7 + (long)puVar3 + (8 - (long)puVar9));
  puVar5 = puVar1;
  for (puVar4 = puVar3; puVar6 != puVar4; puVar4 = puVar4 + 1) {
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = *puVar4;
      *puVar4 = &QArrayData::shared_null;
    }
    puVar5 = puVar5 + 1;
  }
  for (; puVar9 != puVar4; puVar9 = puVar9 + 1) {
    FUN_001be5ec(puVar9);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar1 + ((long)puVar4 - (long)puVar3);
  param_1[2] = (long)(puVar7 + uVar10);
  return;
}

