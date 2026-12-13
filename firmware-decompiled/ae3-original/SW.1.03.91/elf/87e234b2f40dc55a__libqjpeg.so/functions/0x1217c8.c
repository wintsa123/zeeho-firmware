// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_001217c8
// address: 0x1217c8
// body: available
// range: 0x1217c8-0x1219ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001217c8(long *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  uint uVar15;
  
  lVar14 = param_1[0x4c];
  plVar11 = (long *)param_1[5];
  puVar10 = *(undefined8 **)(lVar14 + 0xf8);
  puVar13 = (undefined1 *)*plVar11;
  lVar12 = plVar11[1];
  if (puVar10 == (undefined8 *)0x0) {
    if (lVar12 == 0) {
      iVar3 = (*(code *)plVar11[3])();
      if (iVar3 == 0) {
        return 0;
      }
      puVar13 = (undefined1 *)*plVar11;
      lVar12 = plVar11[1];
    }
    lVar12 = lVar12 + -1;
    uVar2 = *puVar13;
    if (lVar12 == 0) {
      iVar3 = (*(code *)plVar11[3])(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      puVar5 = (undefined1 *)*plVar11;
      lVar12 = plVar11[1];
    }
    else {
      puVar5 = puVar13 + 1;
    }
    lVar12 = lVar12 + -1;
    puVar13 = puVar5 + 1;
    uVar9 = (ulong)CONCAT11(uVar2,*puVar5) - 2;
    if ((long)uVar9 < 0) {
      uVar15 = 0;
      uVar6 = 0;
      goto LAB_001218d8;
    }
    if (*(int *)((long)param_1 + 0x234) == 0xfe) {
      uVar7 = *(uint *)(lVar14 + 0xb0);
    }
    else {
      uVar7 = *(uint *)(lVar14 + (long)(*(int *)((long)param_1 + 0x234) + -0xe0) * 4 + 0xb4);
    }
    uVar8 = (uint)uVar9;
    uVar15 = uVar8;
    if (uVar7 < uVar8) {
      uVar15 = uVar7;
    }
    puVar10 = (undefined8 *)(**(code **)(param_1[1] + 8))(param_1,1,(ulong)uVar15 + 0x20);
    puVar4 = puVar10 + 4;
    uVar1 = *(undefined4 *)((long)param_1 + 0x234);
    *puVar10 = 0;
    *(char *)(puVar10 + 1) = (char)uVar1;
    *(uint *)((long)puVar10 + 0xc) = uVar8;
    *(uint *)(puVar10 + 2) = uVar15;
    uVar7 = 0;
    puVar10[3] = puVar4;
    *(undefined8 **)(lVar14 + 0xf8) = puVar10;
    *(undefined4 *)(lVar14 + 0x100) = 0;
  }
  else {
    uVar7 = *(uint *)(lVar14 + 0x100);
    uVar15 = *(uint *)(puVar10 + 2);
    puVar4 = (undefined8 *)(puVar10[3] + (ulong)uVar7);
  }
  while (uVar7 < uVar15) {
    *plVar11 = (long)puVar13;
    plVar11[1] = lVar12;
    *(uint *)(lVar14 + 0x100) = uVar7;
    if (lVar12 == 0) {
      iVar3 = (*(code *)plVar11[3])(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      lVar12 = plVar11[1];
      puVar13 = (undefined1 *)*plVar11;
    }
    for (; lVar12 != 0 && uVar7 < uVar15; lVar12 = lVar12 + -1) {
      *(undefined1 *)puVar4 = *puVar13;
      uVar7 = uVar7 + 1;
      puVar4 = (undefined8 *)((long)puVar4 + 1);
      puVar13 = puVar13 + 1;
    }
  }
  puVar4 = (undefined8 *)param_1[0x32];
  if ((undefined8 *)param_1[0x32] == (undefined8 *)0x0) {
    param_1[0x32] = (long)puVar10;
  }
  else {
    while ((undefined8 *)*puVar4 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)*puVar4;
    }
    *puVar4 = puVar10;
  }
  uVar6 = puVar10[3];
  uVar9 = (ulong)(*(int *)((long)puVar10 + 0xc) - uVar15);
LAB_001218d8:
  iVar3 = *(int *)((long)param_1 + 0x234);
  *(undefined8 *)(lVar14 + 0xf8) = 0;
  if (iVar3 == 0xe0) {
    FUN_001202a4(param_1,uVar6,uVar15,uVar9);
  }
  else if (iVar3 == 0xee) {
    FUN_0012156c(param_1,uVar6,uVar15,uVar9);
  }
  else {
    lVar14 = *param_1;
    *(undefined4 *)(lVar14 + 0x28) = 0x5d;
    *(int *)(lVar14 + 0x2c) = iVar3;
    *(uint *)(lVar14 + 0x30) = uVar15 + (int)uVar9;
    (**(code **)(lVar14 + 8))(param_1,1);
  }
  *plVar11 = (long)puVar13;
  plVar11[1] = lVar12;
  if (0 < (long)uVar9) {
    (**(code **)(param_1[5] + 0x20))(param_1,uVar9);
  }
  return 1;
}

