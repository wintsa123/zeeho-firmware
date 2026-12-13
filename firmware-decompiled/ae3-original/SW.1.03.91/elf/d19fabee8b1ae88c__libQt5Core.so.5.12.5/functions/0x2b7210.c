// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_002b7210
// address: 0x2b7210
// body: available
// range: 0x2b7210-0x2b734f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b7210(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  void *pvVar10;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 != (undefined8 *)param_1[2]) {
    if (puVar2 != (undefined8 *)0x0) {
      uVar8 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar8;
      puVar2[2] = param_2[2];
      uVar8 = param_3[1];
      puVar2[3] = *param_3;
      puVar2[4] = uVar8;
      puVar2[5] = param_3[2];
    }
    param_1[1] = (long)(puVar2 + 6);
    return;
  }
  lVar6 = *param_1;
  uVar7 = ((long)puVar2 - lVar6 >> 4) * -0x5555555555555555;
  uVar9 = uVar7;
  if (uVar7 == 0) {
    uVar9 = 1;
  }
  uVar9 = uVar7 + uVar9;
  if ((uVar9 < uVar7) || (0x555555555555555 < uVar9)) {
    uVar9 = 0x555555555555555;
  }
  else if (uVar9 == 0) {
    pvVar10 = (void *)0x0;
    goto LAB_002b72c8;
  }
  pvVar10 = operator_new(uVar9 * 0x30);
LAB_002b72c8:
  puVar1 = (undefined8 *)((long)pvVar10 + ((long)puVar2 - lVar6));
  if (puVar1 != (undefined8 *)0x0) {
    uVar8 = *param_2;
    uVar4 = param_2[1];
    puVar1[2] = param_2[2];
    uVar3 = *param_3;
    uVar5 = param_3[1];
    *puVar1 = uVar8;
    puVar1[1] = uVar4;
    uVar8 = param_3[2];
    puVar1[3] = uVar3;
    puVar1[4] = uVar5;
    puVar1[5] = uVar8;
  }
  lVar6 = FUN_002afd20(*param_1,puVar2,pvVar10);
  lVar6 = FUN_002afd20(puVar2,param_1[1],lVar6 + 0x30);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar10;
  param_1[1] = lVar6;
  param_1[2] = (long)((long)pvVar10 + uVar9 * 0x30);
  return;
}

