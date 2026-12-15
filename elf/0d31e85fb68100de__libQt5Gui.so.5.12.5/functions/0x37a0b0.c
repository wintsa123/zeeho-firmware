// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0037a0b0
// address: 0x37a0b0
// body: available
// range: 0x37a0b0-0x37a30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0037a0b0(long param_1,undefined8 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  
  puVar5 = (undefined4 *)FUN_0037a06c(param_1 + 0x20);
  piVar11 = (int *)*param_2;
  if (param_3 == 1) {
    lVar9 = *(long *)(*(long *)(param_1 + 0x18) + 8);
    uVar6 = *(undefined8 *)(lVar9 + (long)piVar11[2] * 8);
    *(undefined4 **)(piVar11 + 0xc) = puVar5;
    *puVar5 = 0;
    *(undefined8 *)(puVar5 + 1) = uVar6;
    *(undefined8 *)(puVar5 + 3) = uVar6;
    *(int **)(puVar5 + 6) = piVar11;
    for (lVar14 = 1; (int)lVar14 <= (int)(uint)*(byte *)(piVar11 + 0xe); lVar14 = lVar14 + 1) {
      lVar7 = (long)piVar11[lVar14 + 2] * 8;
      iVar8 = puVar5[1];
      if (*(int *)(lVar9 + lVar7) < (int)puVar5[1]) {
        iVar8 = *(int *)(lVar9 + lVar7);
      }
      puVar5[1] = iVar8;
      iVar15 = *(int *)(lVar9 + lVar7 + 4);
      iVar8 = puVar5[2];
      if (iVar15 < (int)puVar5[2]) {
        iVar8 = iVar15;
      }
      puVar5[2] = iVar8;
      iVar8 = puVar5[3];
      if ((int)puVar5[3] < *(int *)(lVar9 + lVar7)) {
        iVar8 = *(int *)(lVar9 + lVar7);
      }
      puVar5[3] = iVar8;
      iVar15 = *(int *)(lVar9 + lVar7 + 4);
      iVar8 = puVar5[4];
      if ((int)puVar5[4] < iVar15) {
        iVar8 = iVar15;
      }
      puVar5[4] = iVar8;
    }
  }
  else {
    iVar15 = *piVar11;
    iVar10 = piVar11[1];
    *puVar5 = 1;
    lVar14 = 0;
    iVar4 = iVar10;
    iVar8 = iVar15;
    while (lVar14 = lVar14 + 1, (int)lVar14 < param_3) {
      iVar2 = *(int *)param_2[lVar14];
      iVar3 = ((int *)param_2[lVar14])[1];
      if (iVar2 < iVar15) {
        iVar15 = iVar2;
      }
      if (iVar3 < iVar10) {
        iVar10 = iVar3;
      }
      if (iVar8 < iVar2) {
        iVar8 = iVar2;
      }
      if (iVar4 < iVar3) {
        iVar4 = iVar3;
      }
    }
    bVar1 = iVar8 - iVar15 <= iVar4 - iVar10;
    if (bVar1) {
      iVar8 = iVar4 + iVar10;
    }
    else {
      iVar8 = iVar8 + iVar15;
    }
    iVar10 = param_3 + -1;
    lVar14 = (ulong)bVar1 * 4;
    iVar15 = 0;
LAB_0037a1fc:
    while (iVar15 < iVar10) {
      plVar12 = param_2 + iVar15;
      do {
        lVar9 = *plVar12;
        if (iVar8 >> 1 < *(int *)(lVar9 + lVar14)) {
          plVar13 = param_2 + iVar10;
          goto LAB_0037a21c;
        }
        iVar15 = iVar15 + 1;
        plVar12 = plVar12 + 1;
      } while (iVar10 != iVar15);
    }
    if (iVar15 == param_3) {
      iVar15 = iVar15 >> 1;
    }
    uVar6 = FUN_0037a0b0(param_1,param_2,iVar15);
    *(undefined8 *)(puVar5 + 6) = uVar6;
    lVar14 = FUN_0037a0b0(param_1,param_2 + iVar15,param_3 - iVar15);
    iVar15 = *(int *)(lVar14 + 4);
    lVar9 = *(long *)(puVar5 + 6);
    iVar8 = *(int *)(lVar9 + 4);
    *(long *)(puVar5 + 8) = lVar14;
    if (iVar15 < iVar8) {
      iVar8 = iVar15;
    }
    puVar5[1] = iVar8;
    iVar8 = *(int *)(lVar9 + 8);
    if (*(int *)(lVar14 + 8) < *(int *)(lVar9 + 8)) {
      iVar8 = *(int *)(lVar14 + 8);
    }
    puVar5[2] = iVar8;
    iVar8 = *(int *)(lVar9 + 0xc);
    if (*(int *)(lVar9 + 0xc) < *(int *)(lVar14 + 0xc)) {
      iVar8 = *(int *)(lVar14 + 0xc);
    }
    puVar5[3] = iVar8;
    iVar8 = *(int *)(lVar9 + 0x10);
    if (*(int *)(lVar9 + 0x10) < *(int *)(lVar14 + 0x10)) {
      iVar8 = *(int *)(lVar14 + 0x10);
    }
    puVar5[4] = iVar8;
  }
  return puVar5;
LAB_0037a21c:
  if (iVar10 <= iVar15) goto LAB_0037a1fc;
  if (*(int *)(*plVar13 + lVar14) <= iVar8 >> 1) {
    *plVar12 = *plVar13;
    *plVar13 = lVar9;
    goto LAB_0037a1fc;
  }
  iVar10 = iVar10 + -1;
  plVar13 = plVar13 + -1;
  goto LAB_0037a21c;
}

