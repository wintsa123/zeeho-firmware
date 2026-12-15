// 功能：功能未能确认；可见调用方 QV4::Compiler::JSUnitGenerator::writeClass。
// rea decompile_all
// name: FUN_001da7d8
// address: 0x1da7d8
// body: available
// range: 0x1da7d8-0x1da917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001da7d8(long *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long local_8;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == &QArrayData::shared_null) {
    if ((undefined8 *)*param_2 == &QArrayData::shared_null) {
      return param_1;
    }
    FUN_001d9b88(&local_8);
    lVar5 = *param_1;
    *param_1 = local_8;
    local_8 = lVar5;
    FUN_001d9c70(&local_8);
    return param_1;
  }
  uVar10 = *(uint *)(puVar3 + 1) & 0x7fffffff;
  uVar1 = *(int *)((long)puVar3 + 4) + *(int *)(*param_2 + 4);
  cVar2 = FUN_001bd1f8();
  if (cVar2 == '\0') {
    if (uVar1 <= uVar10) goto LAB_001da86c;
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar10 < uVar1) << 3;
  }
  if (uVar10 < uVar1) {
    uVar10 = uVar1;
  }
  else {
    uVar10 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_001da5a8(param_1,*(undefined4 *)(*param_1 + 4),uVar10,lVar5);
LAB_001da86c:
  lVar5 = *param_1;
  if ((*(uint *)(lVar5 + 8) & 0x7fffffff) != 0) {
    lVar8 = *param_2;
    lVar9 = *(long *)(lVar8 + 0x10);
    puVar3 = (undefined8 *)(lVar5 + *(long *)(lVar5 + 0x10) + (ulong)uVar1 * 0xc);
    puVar7 = (undefined8 *)(lVar8 + lVar9 + (long)*(int *)(lVar8 + 4) * 0xc);
    while (puVar6 = puVar7, puVar4 = puVar3, puVar6 != (undefined8 *)(lVar8 + lVar9)) {
      puVar7 = (undefined8 *)((long)puVar6 + -0xc);
      puVar3 = (undefined8 *)((long)puVar4 + -0xc);
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = *puVar7;
        *(undefined4 *)((long)puVar4 + -4) = *(undefined4 *)((long)puVar6 + -4);
      }
    }
    *(uint *)(lVar5 + 4) = uVar1;
  }
  return param_1;
}

