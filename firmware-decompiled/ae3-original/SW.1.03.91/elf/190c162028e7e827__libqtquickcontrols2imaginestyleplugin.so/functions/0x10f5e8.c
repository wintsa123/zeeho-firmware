// 功能：功能未能确认；函数体调用了 FUN_0010f518、FUN_0010f1a0。
// rea decompile_all
// name: FUN_0010f5e8
// address: 0x10f5e8
// body: available
// range: 0x10f5e8-0x10f71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010f5e8(long *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long local_8;
  
  puVar7 = (undefined8 *)*param_1;
  if (puVar7 == &QArrayData::shared_null) {
    if ((undefined8 *)*param_2 == &QArrayData::shared_null) {
      return param_1;
    }
    FUN_0010f518(&local_8);
    lVar4 = *param_1;
    *param_1 = local_8;
    local_8 = lVar4;
    FUN_0010f1a0(&local_8);
    return param_1;
  }
  uVar10 = *(uint *)(puVar7 + 1) & 0x7fffffff;
  uVar1 = *(int *)((long)puVar7 + 4) + *(int *)(*param_2 + 4);
  cVar2 = FUN_0010f1e4();
  if (cVar2 == '\0') {
    lVar4 = (ulong)(uVar10 < uVar1) << 3;
  }
  else {
    if (uVar1 <= uVar10) goto LAB_0010f67c;
    lVar4 = 8;
  }
  if (uVar10 < uVar1) {
    uVar10 = uVar1;
  }
  else {
    uVar10 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_0010f20c(param_1,*(undefined4 *)(*param_1 + 4),uVar10,lVar4);
LAB_0010f67c:
  lVar4 = *param_1;
  if ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0) {
    lVar8 = *param_2;
    lVar9 = lVar4 + *(long *)(lVar4 + 0x10) + (ulong)uVar1 * 8;
    lVar3 = FUN_0010dff4(lVar8);
    lVar5 = *(long *)(lVar8 + 0x10);
    lVar6 = 0;
    while (lVar6 = lVar6 + -8, ((ulong)(lVar3 - (lVar8 + lVar5)) >> 3) * -8 + -8 != lVar6) {
      *(undefined8 *)(lVar9 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
    }
    *(uint *)(lVar4 + 4) = uVar1;
  }
  return param_1;
}

