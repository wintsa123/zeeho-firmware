// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0011ff04
// address: 0x11ff04
// body: available
// range: 0x11ff04-0x1202a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011ff04(long *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  long *plVar13;
  byte *pbVar14;
  
  plVar13 = (long *)param_1[5];
  puVar7 = (undefined1 *)*plVar13;
  lVar10 = plVar13[1];
  *(undefined4 *)((long)param_1 + 0x13c) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  if (lVar10 == 0) {
    iVar5 = (*(code *)plVar13[3])();
    if (iVar5 != 0) {
      puVar7 = (undefined1 *)*plVar13;
      lVar10 = plVar13[1];
      goto LAB_0011ff60;
    }
LAB_0011ff40:
    uVar6 = 0;
  }
  else {
LAB_0011ff60:
    lVar10 = lVar10 + -1;
    uVar2 = *puVar7;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      puVar7 = (undefined1 *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      puVar7 = puVar7 + 1;
    }
    uVar3 = *puVar7;
    lVar10 = lVar10 + -1;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      pbVar14 = (byte *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      pbVar14 = puVar7 + 1;
    }
    lVar10 = lVar10 + -1;
    *(uint *)(param_1 + 0x25) = (uint)*pbVar14;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      pbVar14 = (byte *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    lVar10 = lVar10 + -1;
    *(uint *)((long)param_1 + 0x34) = (uint)*pbVar14 << 8;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      pbVar14 = (byte *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    lVar10 = lVar10 + -1;
    *(uint *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + (uint)*pbVar14;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      pbVar14 = (byte *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    lVar10 = lVar10 + -1;
    *(uint *)(param_1 + 6) = (uint)*pbVar14 << 8;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      pbVar14 = (byte *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    lVar10 = lVar10 + -1;
    *(uint *)(param_1 + 6) = (int)param_1[6] + (uint)*pbVar14;
    if (lVar10 == 0) {
      iVar5 = (*(code *)plVar13[3])(param_1);
      if (iVar5 == 0) goto LAB_0011ff40;
      pbVar14 = (byte *)*plVar13;
      lVar10 = plVar13[1];
    }
    else {
      pbVar14 = pbVar14 + 1;
    }
    *(uint *)(param_1 + 7) = (uint)*pbVar14;
    lVar8 = *param_1;
    *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)((long)param_1 + 0x234);
    *(int *)(lVar8 + 0x30) = (int)param_1[6];
    *(undefined4 *)(lVar8 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
    *(int *)(lVar8 + 0x38) = (int)param_1[7];
    *(undefined4 *)(lVar8 + 0x28) = 0x66;
    (**(code **)(lVar8 + 8))(param_1,1);
    if (*(int *)(param_1[0x4c] + 0x1c) != 0) {
      puVar9 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar9 + 5) = 0x3c;
      (*(code *)*puVar9)(param_1);
    }
    if (((*(int *)((long)param_1 + 0x34) == 0) || ((int)param_1[6] == 0)) || ((int)param_1[7] < 1))
    {
      puVar9 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar9 + 5) = 0x21;
      (*(code *)*puVar9)(param_1);
    }
    if ((ulong)CONCAT11(uVar2,uVar3) - 8 != (long)((int)param_1[7] * 3)) {
      puVar9 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar9 + 5) = 0xc;
      (*(code *)*puVar9)(param_1);
    }
    if (param_1[0x26] == 0) {
      lVar8 = (**(code **)param_1[1])(param_1,1,(long)(int)param_1[7] * 0x60);
      param_1[0x26] = lVar8;
    }
    uVar12 = 0;
    puVar11 = (uint *)param_1[0x26];
    while( true ) {
      pbVar14 = pbVar14 + 1;
      lVar10 = lVar10 + -1;
      if ((int)param_1[7] <= (int)uVar12) break;
      puVar11[1] = uVar12;
      if (lVar10 == 0) {
        iVar5 = (*(code *)plVar13[3])(param_1);
        if (iVar5 == 0) goto LAB_0011ff40;
        pbVar14 = (byte *)*plVar13;
        lVar10 = plVar13[1];
      }
      lVar10 = lVar10 + -1;
      *puVar11 = (uint)*pbVar14;
      if (lVar10 == 0) {
        iVar5 = (*(code *)plVar13[3])(param_1);
        if (iVar5 == 0) goto LAB_0011ff40;
        pbVar14 = (byte *)*plVar13;
        lVar10 = plVar13[1];
      }
      else {
        pbVar14 = pbVar14 + 1;
      }
      bVar4 = *pbVar14;
      lVar10 = lVar10 + -1;
      puVar11[2] = (int)(uint)bVar4 >> 4;
      puVar11[3] = bVar4 & 0xf;
      if (lVar10 == 0) {
        iVar5 = (*(code *)plVar13[3])(param_1);
        if (iVar5 == 0) goto LAB_0011ff40;
        pbVar14 = (byte *)*plVar13;
        lVar10 = plVar13[1];
      }
      else {
        pbVar14 = pbVar14 + 1;
      }
      puVar11[4] = (uint)*pbVar14;
      lVar8 = *param_1;
      uVar12 = uVar12 + 1;
      *(uint *)(lVar8 + 0x2c) = *puVar11;
      *(uint *)(lVar8 + 0x30) = puVar11[2];
      *(uint *)(lVar8 + 0x34) = puVar11[3];
      uVar1 = puVar11[4];
      *(undefined4 *)(lVar8 + 0x28) = 0x67;
      *(uint *)(lVar8 + 0x38) = uVar1;
      (**(code **)(lVar8 + 8))(param_1,1);
      puVar11 = puVar11 + 0x18;
    }
    uVar6 = 1;
    *(undefined4 *)(param_1[0x4c] + 0x1c) = 1;
    *plVar13 = (long)pbVar14;
    plVar13[1] = lVar10;
  }
  return uVar6;
}

