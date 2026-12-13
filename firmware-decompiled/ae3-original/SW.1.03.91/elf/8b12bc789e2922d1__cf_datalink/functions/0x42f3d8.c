// 功能：功能未能确认；可见将 0 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0042f3d8
// address: 0x42f3d8
// body: available
// range: 0x42f3d8-0x42f7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0042f3d8(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  plVar7 = (long *)param_1[1];
  plVar5 = param_2 + 2;
  if (plVar7 != (long *)param_1[2]) {
    *plVar7 = (long)(plVar7 + 2);
    if ((long *)*param_2 == plVar5) {
      lVar14 = param_2[3];
      plVar7[2] = param_2[2];
      plVar7[3] = lVar14;
    }
    else {
      *plVar7 = *param_2;
      plVar7[2] = param_2[2];
    }
    plVar7[1] = param_2[1];
    *param_2 = (long)plVar5;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    plVar7[4] = (long)(plVar7 + 6);
    if ((long *)param_2[4] == param_2 + 6) {
      lVar14 = param_2[7];
      plVar7[6] = param_2[6];
      plVar7[7] = lVar14;
    }
    else {
      plVar7[4] = param_2[4];
      plVar7[6] = param_2[6];
    }
    plVar7[5] = param_2[5];
    *(undefined1 *)(param_2 + 6) = 0;
    puVar11 = (undefined8 *)param_1[1];
    param_2[4] = (long)(param_2 + 6);
    param_2[5] = 0;
    param_1[1] = (long)(puVar11 + 8);
    return puVar11;
  }
  lVar14 = (long)plVar7 - *param_1;
  uVar3 = lVar14 >> 6;
  if (uVar3 == 0) {
    uVar13 = 0x40;
  }
  else {
    uVar12 = uVar3 * 2;
    if ((uVar12 < uVar3) || (0x3ffffffffffffff < uVar12)) {
      uVar13 = 0xffffffffffffffc0;
    }
    else {
      puVar11 = (undefined8 *)0x0;
      uVar13 = 0;
      if (uVar12 == 0) goto LAB_0042f4d8;
      uVar13 = uVar3 << 7;
    }
  }
  puVar11 = operator_new(uVar13);
LAB_0042f4d8:
  plVar4 = (long *)*param_2;
  *(long *)((long)puVar11 + lVar14) = (long)puVar11 + lVar14 + 0x10;
  if (plVar5 == plVar4) {
    lVar10 = param_2[3];
    *(long *)((long)puVar11 + lVar14 + 0x10) = param_2[2];
    *(long *)((long)puVar11 + lVar14 + 0x18) = lVar10;
  }
  else {
    *(long **)((long)puVar11 + lVar14) = plVar4;
    *(long *)((long)puVar11 + lVar14 + 0x10) = param_2[2];
  }
  lVar10 = param_2[1];
  *param_2 = (long)plVar5;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(long *)((long)puVar11 + lVar14 + 8) = lVar10;
  *(long *)((long)puVar11 + lVar14 + 0x20) = (long)puVar11 + lVar14 + 0x30;
  if ((long *)param_2[4] == param_2 + 6) {
    lVar10 = param_2[7];
    *(long *)((long)puVar11 + lVar14 + 0x30) = param_2[6];
    *(long *)((long)puVar11 + lVar14 + 0x38) = lVar10;
  }
  else {
    lVar10 = param_2[6];
    *(long **)((long)puVar11 + lVar14 + 0x20) = (long *)param_2[4];
    *(long *)((long)puVar11 + lVar14 + 0x30) = lVar10;
  }
  *(undefined1 *)(param_2 + 6) = 0;
  *(long *)((long)puVar11 + lVar14 + 0x28) = param_2[5];
  plVar5 = (long *)*param_1;
  param_2[4] = (long)(param_2 + 6);
  param_2[5] = 0;
  if (plVar7 == plVar5) {
    puVar8 = puVar11;
  }
  else {
    plVar4 = (long *)((long)plVar5 + ((long)plVar7 - (long)(plVar5 + 8)) + 0x50U);
    plVar6 = plVar5 + 2;
    puVar8 = puVar11;
    do {
      while( true ) {
        *puVar8 = puVar8 + 2;
        if ((long *)plVar6[-2] == plVar6) {
          lVar14 = plVar6[1];
          puVar8[2] = *plVar6;
          puVar8[3] = lVar14;
        }
        else {
          *puVar8 = (long *)plVar6[-2];
          puVar8[2] = *plVar6;
        }
        puVar8[1] = plVar6[-1];
        plVar1 = plVar6 + 4;
        plVar6[-2] = (long)plVar6;
        plVar6[-1] = 0;
        *(undefined1 *)plVar6 = 0;
        puVar8[4] = puVar8 + 6;
        if ((long *)plVar6[2] == plVar1) break;
        puVar8[4] = (long *)plVar6[2];
        plVar2 = plVar6 + 8;
        puVar8[6] = plVar6[4];
        puVar8[5] = plVar6[3];
        plVar6[2] = (long)plVar1;
        plVar6[3] = 0;
        *(undefined1 *)(plVar6 + 4) = 0;
        plVar6 = plVar2;
        puVar8 = puVar8 + 8;
        if (plVar4 == plVar2) goto LAB_0042f618;
      }
      lVar14 = plVar6[5];
      plVar2 = plVar6 + 8;
      puVar8[6] = plVar6[4];
      puVar8[7] = lVar14;
      puVar8[5] = plVar6[3];
      plVar6[2] = (long)plVar1;
      plVar6[3] = 0;
      *(undefined1 *)(plVar6 + 4) = 0;
      plVar6 = plVar2;
      puVar8 = puVar8 + 8;
    } while (plVar4 != plVar2);
LAB_0042f618:
    puVar8 = puVar11 + (((ulong)((long)plVar7 - (long)(plVar5 + 8)) >> 6) + 1) * 8;
  }
  plVar5 = (long *)param_1[1];
  puVar8 = puVar8 + 8;
  if (plVar7 != plVar5) {
    uVar3 = (long)plVar5 - (long)(plVar7 + 8);
    plVar5 = (long *)((long)plVar7 + uVar3 + 0x50);
    plVar7 = plVar7 + 2;
    puVar9 = puVar8;
    do {
      while( true ) {
        *puVar9 = puVar9 + 2;
        if ((long *)plVar7[-2] == plVar7) {
          lVar14 = plVar7[1];
          puVar9[2] = *plVar7;
          puVar9[3] = lVar14;
        }
        else {
          *puVar9 = (long *)plVar7[-2];
          puVar9[2] = *plVar7;
        }
        puVar9[1] = plVar7[-1];
        plVar4 = plVar7 + 4;
        plVar7[-2] = (long)plVar7;
        plVar7[-1] = 0;
        *(undefined1 *)plVar7 = 0;
        puVar9[4] = puVar9 + 6;
        if ((long *)plVar7[2] == plVar4) break;
        puVar9[4] = (long *)plVar7[2];
        plVar6 = plVar7 + 8;
        puVar9[6] = plVar7[4];
        puVar9[5] = plVar7[3];
        plVar7[2] = (long)plVar4;
        plVar7[3] = 0;
        *(undefined1 *)(plVar7 + 4) = 0;
        plVar7 = plVar6;
        puVar9 = puVar9 + 8;
        if (plVar6 == plVar5) goto LAB_0042f6f8;
      }
      lVar14 = plVar7[5];
      plVar6 = plVar7 + 8;
      puVar9[6] = plVar7[4];
      puVar9[7] = lVar14;
      puVar9[5] = plVar7[3];
      plVar7[2] = (long)plVar4;
      plVar7[3] = 0;
      *(undefined1 *)(plVar7 + 4) = 0;
      plVar7 = plVar6;
      puVar9 = puVar9 + 8;
    } while (plVar6 != plVar5);
LAB_0042f6f8:
    plVar5 = (long *)param_1[1];
    puVar8 = puVar8 + ((uVar3 >> 6) + 1) * 8;
  }
  plVar7 = (long *)*param_1;
  if ((long *)*param_1 != plVar5) {
    do {
      if ((long *)plVar7[4] != plVar7 + 6) {
        operator_delete((long *)plVar7[4]);
      }
      plVar4 = plVar7 + 8;
      if ((long *)*plVar7 != plVar7 + 2) {
        operator_delete((long *)*plVar7);
      }
      plVar7 = plVar4;
    } while (plVar4 != plVar5);
    plVar5 = (long *)*param_1;
  }
  if (plVar5 != (long *)0x0) {
    operator_delete(plVar5);
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)puVar8;
  param_1[2] = (long)puVar11 + uVar13;
  return puVar8 + -8;
}

