// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0040fb90
// address: 0x40fb90
// body: available
// range: 0x40fb90-0x40fcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0040fb90(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)param_1[2]) {
    *puVar1 = *param_2;
    puVar1[1] = *param_3;
    param_1[1] = (long)(puVar1 + 2);
    return puVar1;
  }
  lVar13 = (long)puVar1 - *param_1;
  uVar3 = lVar13 >> 4;
  if (uVar3 == 0) {
    uVar12 = 0x10;
  }
  else {
    uVar11 = uVar3 * 2;
    if ((uVar11 < uVar3) || (0xfffffffffffffff < uVar11)) {
      uVar12 = 0xfffffffffffffff0;
    }
    else {
      puVar4 = (undefined8 *)0x0;
      uVar12 = 0;
      puVar10 = puVar1;
      if (uVar11 == 0) goto LAB_0040fc18;
      uVar12 = uVar3 << 5;
    }
  }
  puVar4 = operator_new(uVar12);
  puVar10 = (undefined8 *)param_1[1];
LAB_0040fc18:
  *(undefined8 *)((long)puVar4 + lVar13) = *param_2;
  puVar5 = (undefined8 *)*param_1;
  *(undefined8 *)((long)puVar4 + lVar13 + 8) = *param_3;
  if (puVar1 == puVar5) {
    puVar6 = puVar4;
  }
  else {
    puVar6 = puVar5;
    puVar7 = puVar4;
    do {
      puVar9 = puVar6 + 2;
      uVar2 = puVar6[1];
      *puVar7 = *puVar6;
      puVar7[1] = uVar2;
      puVar6 = puVar9;
      puVar7 = puVar7 + 2;
    } while (puVar1 != puVar9);
    puVar6 = (undefined8 *)
             ((long)puVar4 + ((long)puVar1 - (long)(puVar5 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  puVar6 = puVar6 + 2;
  if (puVar1 != puVar10) {
    puVar7 = puVar1;
    puVar9 = puVar6;
    do {
      puVar8 = puVar7 + 2;
      uVar2 = puVar7[1];
      *puVar9 = *puVar7;
      puVar9[1] = uVar2;
      puVar7 = puVar8;
      puVar9 = puVar9 + 2;
    } while (puVar10 != puVar8);
    puVar6 = (undefined8 *)
             ((long)puVar6 + ((long)puVar10 - (long)(puVar1 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar6;
  param_1[2] = (long)puVar4 + uVar12;
  return puVar6 + -2;
}

