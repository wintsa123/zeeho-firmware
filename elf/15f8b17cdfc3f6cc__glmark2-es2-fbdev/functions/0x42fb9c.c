// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_0042fb9c
// address: 0x42fb9c
// body: available
// range: 0x42fb9c-0x42fd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042fb9c(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  
  if (param_2 == 0) {
    return;
  }
  lVar9 = param_1[1];
  if (param_2 <= (ulong)((param_1[2] - lVar9 >> 3) * 0x6db6db6db6db6db7)) {
    uVar3 = param_2;
    lVar4 = lVar9;
    do {
      FUN_0042fb84(lVar4);
      lVar4 = lVar4 + 0x38;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    param_1[1] = lVar9 + param_2 * 0x38;
    return;
  }
  lVar8 = *param_1;
  uVar3 = 0x492492492492492;
  lVar4 = lVar9 - lVar8 >> 3;
  uVar7 = lVar4 * 0x6db6db6db6db6db7;
  if (lVar4 * -0x6db6db6db6db6db7 + 0x492492492492492U < param_2) {
    uVar3 = std::__throw_length_error("vector::_M_default_append");
  }
  uVar11 = param_2;
  if (param_2 < uVar7) {
    uVar11 = uVar7;
  }
  uVar11 = uVar11 + uVar7;
  if (((uVar11 < uVar7) || (uVar3 < uVar11)) || (uVar3 = uVar11, uVar11 != 0)) {
    puVar10 = operator_new(uVar3 * 0x38);
  }
  else {
    puVar10 = (undefined4 *)0x0;
  }
  lVar9 = (long)puVar10 + (lVar9 - lVar8);
  uVar11 = param_2;
  do {
    FUN_0042fb84(lVar9);
    lVar9 = lVar9 + 0x38;
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
  puVar2 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  puVar5 = puVar10;
  for (puVar6 = puVar1; puVar2 != puVar6; puVar6 = puVar6 + 0xe) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *puVar6;
      puVar5[1] = puVar6[1];
      puVar5[2] = puVar6[2];
      puVar5[3] = puVar6[3];
      puVar5[4] = puVar6[4];
      puVar5[5] = puVar6[5];
      puVar5[6] = puVar6[6];
      puVar5[7] = puVar6[7];
      puVar5[8] = puVar6[8];
      puVar5[9] = puVar6[9];
      puVar5[10] = puVar6[10];
      puVar5[0xb] = puVar6[0xb];
      puVar5[0xc] = puVar6[0xc];
      puVar5[0xd] = puVar6[0xd];
    }
    puVar5 = puVar5 + 0xe;
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  param_1[2] = (long)(puVar10 + uVar3 * 0xe);
  *param_1 = (long)puVar10;
  param_1[1] = (long)(puVar10 + (param_2 + uVar7) * 0xe);
  return;
}

