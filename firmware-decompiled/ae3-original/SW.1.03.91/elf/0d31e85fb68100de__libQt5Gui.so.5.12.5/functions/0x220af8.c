// 功能：功能未能确认；函数体调用了 FUN_002209f8、FUN_0022057c。
// rea decompile_all
// name: FUN_00220af8
// address: 0x220af8
// body: available
// range: 0x220af8-0x220c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00220af8(long *param_1,long *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  long local_8;
  
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 == &QArrayData::shared_null) {
    if ((undefined8 *)*param_2 == &QArrayData::shared_null) {
      return param_1;
    }
    FUN_002209f8(&local_8);
    lVar7 = *param_1;
    *param_1 = local_8;
    local_8 = lVar7;
    FUN_0022057c(&local_8);
    return param_1;
  }
  uVar9 = *(uint *)(puVar4 + 1) & 0x7fffffff;
  uVar1 = *(int *)((long)puVar4 + 4) + *(int *)(*param_2 + 4);
  uVar3 = FUN_001f36c0();
  if (uVar3 < 2) {
    if (uVar1 <= uVar9) goto LAB_00220b94;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar9 < uVar1) << 3;
  }
  if (uVar9 < uVar1) {
    uVar3 = uVar1;
  }
  else {
    uVar3 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_002206d4(param_1,*(undefined4 *)(*param_1 + 4),uVar3,lVar7);
LAB_00220b94:
  lVar7 = *param_1;
  if ((*(uint *)(lVar7 + 8) & 0x7fffffff) != 0) {
    lVar8 = *param_2;
    lVar5 = *(long *)(lVar7 + 0x10);
    puVar6 = (undefined4 *)FUN_0021e78c(lVar8);
    lVar12 = *(long *)(lVar8 + 0x10);
    puVar2 = (undefined4 *)(lVar7 + lVar5 + (ulong)uVar1 * 0x10);
    while (puVar11 = puVar6, puVar10 = puVar2, puVar11 != (undefined4 *)(lVar8 + lVar12)) {
      puVar6 = puVar11 + -4;
      puVar2 = puVar10 + -4;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar6;
        *(undefined8 *)(puVar10 + -2) = *(undefined8 *)(puVar11 + -2);
        FUN_001f36c8();
      }
    }
    *(uint *)(*param_1 + 4) = uVar1;
  }
  return param_1;
}

