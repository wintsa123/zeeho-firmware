// 功能：功能未能确认；可见将 0 写入 param_3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00418c80
// address: 0x418c80
// body: available
// range: 0x418c80-0x418f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418c80(long *param_1,undefined8 *param_2,long *param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  lVar12 = (long)param_2 - *param_1;
  lVar3 = param_1[1] - *param_1 >> 4;
  uVar4 = lVar3 * -0x5555555555555555;
  if (uVar4 == 0) {
    uVar7 = 1;
LAB_00418ee4:
    uVar11 = uVar7 * 0x30;
  }
  else {
    uVar7 = lVar3 * 0x5555555555555556;
    uVar11 = 0xfffffffffffffff0;
    if ((uVar4 <= uVar7) && (uVar7 < 0x555555555555556)) {
      if (uVar7 == 0) {
        puVar6 = (undefined8 *)0x30;
        lVar3 = 0;
        puVar5 = (undefined8 *)0x0;
        goto LAB_00418cec;
      }
      goto LAB_00418ee4;
    }
  }
  puVar5 = operator_new(uVar11);
  lVar3 = (long)puVar5 + uVar11;
  puVar6 = puVar5 + 6;
LAB_00418cec:
  *(long *)((long)puVar5 + lVar12) = (long)puVar5 + lVar12 + 0x10;
  if ((long *)*param_3 == param_3 + 2) {
    lVar2 = param_3[3];
    *(long *)((long)puVar5 + lVar12 + 0x10) = param_3[2];
    *(long *)((long)puVar5 + lVar12 + 0x18) = lVar2;
  }
  else {
    *(long **)((long)puVar5 + lVar12) = (long *)*param_3;
    *(long *)((long)puVar5 + lVar12 + 0x10) = param_3[2];
  }
  *(undefined1 *)(param_3 + 2) = 0;
  lVar13 = param_3[4];
  lVar2 = param_3[5];
  puVar9 = (undefined8 *)*param_1;
  *(long *)((long)puVar5 + lVar12 + 8) = param_3[1];
  *(int *)((long)puVar5 + lVar12 + 0x28) = (int)lVar2;
  *param_3 = (long)(param_3 + 2);
  param_3[1] = 0;
  *(long *)((long)puVar5 + lVar12 + 0x20) = lVar13;
  if (puVar9 != param_2) {
    puVar8 = puVar9 + 2;
    puVar6 = puVar5;
    while( true ) {
      *puVar6 = puVar6 + 2;
      if ((undefined8 *)puVar8[-2] == puVar8) {
        uVar14 = puVar8[1];
        puVar6[2] = *puVar8;
        puVar6[3] = uVar14;
      }
      else {
        *puVar6 = (undefined8 *)puVar8[-2];
        puVar6[2] = *puVar8;
      }
      uVar1 = *(undefined4 *)(puVar8 + 3);
      uVar14 = puVar8[2];
      puVar6[1] = puVar8[-1];
      puVar8[-2] = puVar8;
      puVar8[-1] = 0;
      *(undefined1 *)puVar8 = 0;
      *(undefined4 *)(puVar6 + 5) = uVar1;
      puVar6[4] = uVar14;
      if (puVar6 + 6 ==
          puVar5 + ((((ulong)((long)param_2 - (long)(puVar9 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
                    0xfffffffffffffff) + 1) * 6) break;
      puVar8 = puVar8 + 6;
      puVar6 = puVar6 + 6;
    }
    puVar6 = puVar6 + 0xc;
  }
  if ((undefined8 *)param_1[1] != param_2) {
    puVar9 = puVar6 + ((((ulong)(param_1[1] - (long)(param_2 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
                       0xfffffffffffffff) + 1) * 6;
    puVar8 = param_2 + 2;
    puVar10 = puVar6;
    do {
      puVar6 = (undefined8 *)puVar8[-2];
      *puVar10 = puVar10 + 2;
      if (puVar6 == puVar8) {
        uVar14 = puVar8[1];
        puVar10[2] = *puVar8;
        puVar10[3] = uVar14;
      }
      else {
        uVar14 = *puVar8;
        *puVar10 = puVar6;
        puVar10[2] = uVar14;
      }
      uVar14 = puVar8[2];
      puVar6 = puVar10 + 6;
      uVar1 = *(undefined4 *)(puVar8 + 3);
      puVar10[1] = puVar8[-1];
      *(undefined4 *)(puVar10 + 5) = uVar1;
      puVar8[-2] = puVar8;
      puVar8[-1] = 0;
      *(undefined1 *)puVar8 = 0;
      puVar10[4] = uVar14;
      puVar8 = puVar8 + 6;
      puVar10 = puVar6;
    } while (puVar6 != puVar9);
    param_2 = (undefined8 *)param_1[1];
  }
  puVar9 = (undefined8 *)*param_1;
  if ((undefined8 *)*param_1 != param_2) {
    do {
      puVar8 = puVar9 + 6;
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
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar6;
  param_1[2] = lVar3;
  return;
}

