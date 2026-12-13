// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_002b6630
// address: 0x2b6630
// body: available
// range: 0x2b6630-0x2b67af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6630(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  lVar1 = *param_1;
  uVar4 = (param_1[1] - lVar1 >> 3) * -0x5555555555555555;
  uVar8 = uVar4;
  if (uVar4 == 0) {
    uVar8 = 1;
  }
  uVar8 = uVar4 + uVar8;
  if ((uVar8 < uVar4) || (0xaaaaaaaaaaaaaaa < uVar8)) {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
  else if (uVar8 == 0) {
    puVar9 = (undefined8 *)0x0;
    goto LAB_002b6698;
  }
  puVar9 = operator_new(uVar8 * 0x18);
LAB_002b6698:
  puVar7 = (undefined8 *)((long)puVar9 + ((long)param_2 - lVar1));
  if (puVar7 != (undefined8 *)0x0) {
    uVar2 = param_3[1];
    *puVar7 = *param_3;
    puVar7[1] = uVar2;
    puVar7[2] = param_3[2];
  }
  puVar3 = (undefined8 *)*param_1;
  puVar7 = puVar9;
  for (puVar5 = puVar3; param_2 != puVar5; puVar5 = puVar5 + 3) {
    if (puVar7 != (undefined8 *)0x0) {
      uVar2 = puVar5[1];
      *puVar7 = *puVar5;
      puVar7[1] = uVar2;
      puVar7[2] = puVar5[2];
    }
    puVar7 = puVar7 + 3;
  }
  uVar4 = ((ulong)((long)param_2 - (long)puVar3) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
  puVar6 = (undefined8 *)param_1[1];
  puVar7 = puVar9 + uVar4 * 3 + 3;
  for (puVar5 = puVar3 + uVar4 * 3; puVar6 != puVar5; puVar5 = puVar5 + 3) {
    if (puVar7 != (undefined8 *)0x0) {
      uVar2 = puVar5[1];
      *puVar7 = *puVar5;
      puVar7[1] = uVar2;
      puVar7[2] = puVar5[2];
    }
    puVar7 = puVar7 + 3;
  }
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
  }
  *param_1 = (long)puVar9;
  param_1[1] = (long)(puVar9 + uVar4 * 3 + 3 +
                     (((ulong)((long)puVar6 - (long)(puVar3 + uVar4 * 3)) >> 3) * 0xaaaaaaaaaaaaaab
                     & 0x1fffffffffffffff) * 3);
  param_1[2] = (long)(puVar9 + uVar8 * 3);
  return;
}

