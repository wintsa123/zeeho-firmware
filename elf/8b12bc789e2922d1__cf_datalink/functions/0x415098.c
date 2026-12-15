// 功能：功能未能确认；可见将 0 写入 param_3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00415098
// address: 0x415098
// body: available
// range: 0x415098-0x4152e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415098(long *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  lVar14 = (long)param_2 - *param_1;
  uVar2 = param_1[1] - *param_1 >> 5;
  if (uVar2 == 0) {
    uVar7 = 1;
LAB_004152b4:
    uVar12 = uVar7 << 5;
  }
  else {
    uVar7 = uVar2 * 2;
    uVar12 = 0xffffffffffffffe0;
    if ((uVar2 <= uVar7) && (uVar7 < 0x800000000000000)) {
      if (uVar7 == 0) {
        puVar5 = (undefined8 *)0x20;
        lVar13 = 0;
        puVar3 = (undefined8 *)0x0;
        goto LAB_004150f8;
      }
      goto LAB_004152b4;
    }
  }
  puVar3 = operator_new(uVar12);
  lVar13 = (long)puVar3 + uVar12;
  puVar5 = puVar3 + 4;
LAB_004150f8:
  *(long *)((long)puVar3 + lVar14) = (long)puVar3 + lVar14 + 0x10;
  if ((long *)*param_3 == param_3 + 2) {
    lVar1 = param_3[3];
    *(long *)((long)puVar3 + lVar14 + 0x10) = param_3[2];
    *(long *)((long)puVar3 + lVar14 + 0x18) = lVar1;
  }
  else {
    *(long **)((long)puVar3 + lVar14) = (long *)*param_3;
    *(long *)((long)puVar3 + lVar14 + 0x10) = param_3[2];
  }
  *(undefined1 *)(param_3 + 2) = 0;
  *(long *)((long)puVar3 + lVar14 + 8) = param_3[1];
  puVar9 = (undefined8 *)*param_1;
  *param_3 = (long)(param_3 + 2);
  param_3[1] = 0;
  if (puVar9 != param_2) {
    puVar8 = puVar9 + 2;
    puVar5 = puVar3;
    while( true ) {
      *puVar5 = puVar5 + 2;
      if ((undefined8 *)puVar8[-2] == puVar8) {
        uVar4 = puVar8[1];
        puVar5[2] = *puVar8;
        puVar5[3] = uVar4;
        puVar5[1] = puVar8[-1];
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
      }
      else {
        *puVar5 = (undefined8 *)puVar8[-2];
        puVar5[2] = *puVar8;
        puVar5[1] = puVar8[-1];
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
      }
      if (puVar5 + 4 ==
          (undefined8 *)
          ((long)puVar3 + ((long)param_2 - (long)(puVar9 + 4) & 0xffffffffffffffe0U) + 0x20)) break;
      puVar5 = puVar5 + 4;
      puVar8 = puVar8 + 4;
    }
    puVar5 = puVar5 + 8;
  }
  if ((undefined8 *)param_1[1] != param_2) {
    puVar9 = (undefined8 *)
             ((long)puVar5 + (param_1[1] - (long)(param_2 + 4) & 0xffffffffffffffe0U) + 0x20);
    puVar8 = param_2 + 2;
    do {
      while( true ) {
        puVar11 = puVar5;
        puVar5 = (undefined8 *)puVar8[-2];
        *puVar11 = puVar11 + 2;
        if (puVar5 != puVar8) break;
        uVar6 = puVar8[-1];
        uVar4 = *puVar8;
        uVar10 = puVar8[1];
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        puVar11[1] = uVar6;
        puVar11[2] = uVar4;
        puVar11[3] = uVar10;
        *(undefined1 *)puVar8 = 0;
        puVar8 = puVar8 + 4;
        puVar5 = puVar11 + 4;
        if (puVar11 + 4 == puVar9) goto LAB_0041524c;
      }
      *puVar11 = puVar5;
      uVar4 = puVar8[-1];
      uVar10 = *puVar8;
      puVar8[-2] = puVar8;
      puVar8[-1] = 0;
      puVar11[1] = uVar4;
      puVar11[2] = uVar10;
      *(undefined1 *)puVar8 = 0;
      puVar8 = puVar8 + 4;
      puVar5 = puVar11 + 4;
    } while (puVar11 + 4 != puVar9);
LAB_0041524c:
    puVar5 = puVar11 + 4;
    param_2 = (undefined8 *)param_1[1];
  }
  puVar9 = (undefined8 *)*param_1;
  if ((undefined8 *)*param_1 != param_2) {
    do {
      puVar8 = puVar9 + 4;
      if ((undefined8 *)*puVar9 != puVar9 + 2) {
        operator_delete((undefined8 *)*puVar9);
      }
      puVar9 = puVar8;
    } while (puVar8 != param_2);
    param_2 = (undefined8 *)*param_1;
  }
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *param_1 = (long)puVar3;
  param_1[1] = (long)puVar5;
  param_1[2] = lVar13;
  return;
}

