// 功能：功能未能确认；函数体调用了 FUN_00312294。
// rea decompile_all
// name: FUN_00319840
// address: 0x319840
// body: available
// range: 0x319840-0x31997b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00319840(long *param_1,long param_2,ulong param_3,int *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long extraout_x8;
  long extraout_x9;
  long extraout_x10;
  long *plVar13;
  long *extraout_x11;
  undefined8 *extraout_x12;
  long *extraout_x13;
  long local_20;
  undefined8 local_18;
  undefined1 local_8;
  
  lVar12 = (long)(param_3 - 1) / 2;
  puVar6 = &local_18;
  plVar13 = &local_20;
  lVar10 = param_2;
  while (lVar11 = *param_1, lVar10 < lVar12) {
    local_20 = lVar11 + (lVar10 + 1) * 0x10;
    lVar12 = (lVar10 + 1) * 2 + -1;
    local_18 = lVar11 + lVar12 * 8;
    cVar5 = FUN_00312294(plVar13,puVar6);
    puVar6 = *(undefined8 **)(lVar11 + lVar10 * 8);
    if (cVar5 == '\0') {
      lVar12 = extraout_x9;
    }
    puVar8 = *(undefined8 **)(lVar11 + lVar12 * 8);
    uVar1 = puVar8[1];
    *puVar6 = *puVar8;
    puVar6[1] = uVar1;
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar8 + 2);
    lVar10 = lVar12;
    lVar12 = extraout_x8;
    param_2 = extraout_x10;
    plVar13 = extraout_x11;
    puVar6 = extraout_x12;
    param_1 = extraout_x13;
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar10)) {
    puVar6 = *(undefined8 **)(lVar11 + lVar10 * 8);
    lVar10 = lVar10 * 2 + 1;
    puVar8 = *(undefined8 **)(lVar11 + lVar10 * 8);
    uVar1 = puVar8[1];
    *puVar6 = *puVar8;
    puVar6[1] = uVar1;
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar8 + 2);
  }
  uVar1 = *(undefined8 *)param_4;
  uVar2 = *(undefined8 *)(param_4 + 2);
  uVar7 = *(undefined8 *)(param_4 + 4);
  iVar4 = *param_4;
  while( true ) {
    lVar12 = (lVar10 + -1) / 2;
    puVar6 = *(undefined8 **)(lVar11 + lVar10 * 8);
    if ((lVar10 <= param_2) || (piVar9 = *(int **)(lVar11 + lVar12 * 8), iVar4 <= *piVar9)) break;
    uVar3 = *(undefined8 *)(piVar9 + 2);
    *puVar6 = *(undefined8 *)piVar9;
    puVar6[1] = uVar3;
    *(char *)(puVar6 + 2) = (char)piVar9[4];
    lVar10 = lVar12;
  }
  local_18 = CONCAT44((int)((ulong)uVar1 >> 0x20),iVar4);
  local_8 = (undefined1)uVar7;
  *puVar6 = local_18;
  puVar6[1] = uVar2;
  *(undefined1 *)(puVar6 + 2) = local_8;
  return;
}

