// 功能：功能未能确认；函数体调用了 FUN_00377cb4、FUN_003780b0。
// rea decompile_all
// name: FUN_00378324
// address: 0x378324
// body: available
// range: 0x378324-0x37843f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00378324(long *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 == &QArrayData::shared_null) {
    FUN_00377cb4();
    return param_1;
  }
  uVar6 = *(uint *)(puVar4 + 1) & 0x7fffffff;
  uVar1 = *(int *)(*param_2 + 4) + *(int *)((long)puVar4 + 4);
  cVar2 = FUN_003780b0();
  if (cVar2 == '\0') {
    lVar7 = (ulong)(uVar6 < uVar1) << 3;
  }
  else {
    if (uVar1 <= uVar6) goto LAB_0037839c;
    lVar7 = 8;
  }
  if (uVar6 < uVar1) {
    uVar6 = uVar1;
  }
  else {
    uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_00377e58(param_1,*(undefined4 *)(*param_1 + 4),uVar6,lVar7);
LAB_0037839c:
  lVar7 = *param_1;
  if ((*(uint *)(lVar7 + 8) & 0x7fffffff) != 0) {
    lVar5 = *param_2;
    lVar7 = lVar7 + *(long *)(lVar7 + 0x10) + (ulong)uVar1 * 0x10;
    lVar3 = FUN_003762ac(lVar5);
    lVar8 = *(long *)(lVar5 + 0x10);
    while (lVar3 != lVar5 + lVar8) {
      lVar3 = lVar3 + -0x10;
      lVar7 = lVar7 + -0x10;
      if (lVar7 != 0) {
        FUN_002a9e58(lVar7,lVar3);
      }
    }
    *(uint *)(*param_1 + 4) = uVar1;
  }
  return param_1;
}

