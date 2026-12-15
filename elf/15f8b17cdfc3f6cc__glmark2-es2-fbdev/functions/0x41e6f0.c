// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0041e6f0
// address: 0x41e6f0
// body: available
// range: 0x41e6f0-0x41e887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041e6f0(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  
  lVar9 = (long)param_2 - *param_1;
  uVar3 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
  uVar7 = uVar3;
  if (uVar3 == 0) {
    uVar7 = 1;
  }
  uVar7 = uVar3 + uVar7;
  if ((uVar7 < uVar3) || (0x1555555555555555 < uVar7)) {
    uVar7 = 0x1555555555555555;
  }
  else if (uVar7 == 0) {
    puVar8 = (undefined4 *)0x0;
    goto LAB_0041e758;
  }
  puVar8 = operator_new(uVar7 * 0xc);
LAB_0041e758:
  lVar1 = (long)puVar8 + lVar9;
  if (lVar1 != 0) {
    *(undefined4 *)((long)puVar8 + lVar9) = *param_3;
    *(undefined4 *)(lVar1 + 4) = param_3[1];
    *(undefined4 *)(lVar1 + 8) = param_3[2];
  }
  puVar2 = (undefined4 *)*param_1;
  puVar4 = puVar8;
  for (puVar5 = puVar2; param_2 != puVar5; puVar5 = puVar5 + 3) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
    }
    puVar4 = puVar4 + 3;
  }
  uVar3 = ((ulong)((long)param_2 - (long)puVar2) >> 2) * 0x2aaaaaaaaaaaaaab & 0x3fffffffffffffff;
  puVar6 = (undefined4 *)param_1[1];
  puVar4 = puVar8 + uVar3 * 3 + 3;
  for (puVar5 = puVar2 + uVar3 * 3; puVar6 != puVar5; puVar5 = puVar5 + 3) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
    }
    puVar4 = puVar4 + 3;
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = (long)puVar8;
  param_1[1] = (long)(puVar8 + uVar3 * 3 + 3 +
                     (((ulong)((long)puVar6 - (long)(puVar2 + uVar3 * 3)) >> 2) * 0x2aaaaaaaaaaaaaab
                     & 0x3fffffffffffffff) * 3);
  param_1[2] = (long)(puVar8 + uVar7 * 3);
  return;
}

