// 功能：功能未能确认；可见调用方 QPainterPath::addPath。
// rea decompile_all
// name: FUN_003470c8
// address: 0x3470c8
// body: available
// range: 0x3470c8-0x34722f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003470c8(long *param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long local_8;
  
  puVar8 = (undefined8 *)*param_1;
  if (puVar8 == &QArrayData::shared_null) {
    if ((undefined8 *)*param_2 == &QArrayData::shared_null) {
      return param_1;
    }
    FUN_00346ffc(&local_8);
    lVar6 = *param_1;
    *param_1 = local_8;
    local_8 = lVar6;
    FUN_003468c4(&local_8);
    return param_1;
  }
  uVar12 = *(uint *)(puVar8 + 1) & 0x7fffffff;
  uVar1 = *(int *)((long)puVar8 + 4) + *(int *)(*param_2 + 4);
  cVar4 = FUN_0031d600();
  if (cVar4 == '\0') {
    lVar6 = (ulong)(uVar12 < uVar1) << 3;
  }
  else {
    if (uVar1 <= uVar12) goto LAB_0034715c;
    lVar6 = 8;
  }
  if (uVar12 < uVar1) {
    uVar12 = uVar1;
  }
  else {
    uVar12 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_0031b280(param_1,*(undefined4 *)(*param_1 + 4),uVar12,lVar6);
LAB_0034715c:
  lVar6 = *param_1;
  if ((*(uint *)(lVar6 + 8) & 0x7fffffff) != 0) {
    lVar10 = *param_2;
    lVar11 = lVar6 + *(long *)(lVar6 + 0x10) + (ulong)uVar1 * 0x18;
    lVar5 = FUN_003414cc(lVar10);
    lVar7 = *(long *)(lVar10 + 0x10);
    lVar9 = 0;
    while (lVar9 = lVar9 + -0x18,
          (((ulong)(lVar5 - (lVar10 + lVar7)) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) *
          -0x18 + -0x18 != lVar9) {
      puVar8 = (undefined8 *)(lVar5 + lVar9);
      puVar2 = (undefined8 *)(lVar11 + lVar9);
      uVar3 = puVar8[1];
      *puVar2 = *puVar8;
      puVar2[1] = uVar3;
      puVar2[2] = puVar8[2];
    }
    *(uint *)(lVar6 + 4) = uVar1;
  }
  return param_1;
}

