// 功能：功能未能确认；可见将 0x62 写入 lVar16 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0012b2a4
// address: 0x12b2a4
// body: available
// range: 0x12b2a4-0x12b60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b2a4(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int *piVar25;
  long lVar26;
  int iVar27;
  
  lVar26 = param_1[0x51];
  iVar24 = *(int *)(lVar26 + 0x28);
  param_1[0x14] = *(long *)(lVar26 + 0x20);
  piVar12 = (int *)(**(code **)param_1[1])(param_1,1,(long)iVar24 * 0x28);
  piVar12[0] = 0;
  piVar12[1] = 0x1f;
  piVar12[2] = 0;
  piVar12[3] = 0x3f;
  piVar12[4] = 0;
  piVar12[5] = 0x1f;
  FUN_0012a4c8(param_1,piVar12);
  piVar10 = piVar12;
  for (iVar27 = 1; piVar25 = piVar10 + 10, iVar27 < iVar24; iVar27 = iVar27 + 1) {
    piVar14 = (int *)0x0;
    lVar16 = 0;
    piVar13 = piVar12;
    if (iVar24 < iVar27 * 2) {
      do {
        if (lVar16 < *(long *)(piVar13 + 6)) {
          piVar14 = piVar13;
          lVar16 = *(long *)(piVar13 + 6);
        }
        piVar13 = piVar13 + 10;
      } while (piVar13 != piVar25);
    }
    else {
      do {
        if (lVar16 < *(long *)(piVar13 + 8)) {
          if (0 < *(long *)(piVar13 + 6)) {
            lVar16 = *(long *)(piVar13 + 8);
            piVar14 = piVar13;
          }
        }
        piVar13 = piVar13 + 10;
      } while (piVar13 != piVar25);
    }
    if (piVar14 == (int *)0x0) break;
    uVar21 = (ulong)*(uint *)(param_1 + 8);
    piVar10[0xb] = piVar14[1];
    piVar10[0xd] = piVar14[3];
    iVar1 = *(int *)(&DAT_00130f9c + uVar21 * 4);
    piVar10[0xf] = piVar14[5];
    *piVar25 = *piVar14;
    iVar3 = *(int *)(&DAT_00130f90 + (long)iVar1 * 4);
    piVar10[0xc] = piVar14[2];
    piVar10[0xe] = piVar14[4];
    iVar3 = (piVar14[1] - *piVar14) * 8 * iVar3;
    iVar5 = (piVar14[3] - piVar14[2]) * 4 *
            *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130fe0 + uVar21 * 4) * 4);
    iVar6 = (piVar14[5] - piVar14[4]) * 8 *
            *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00131024 + uVar21 * 4) * 4);
    if (iVar1 == 0) {
      if (iVar5 < iVar3) {
        if (iVar6 <= iVar3) goto LAB_0012b5b4;
      }
      else if (iVar6 <= iVar5) goto LAB_0012b478;
LAB_0012b5f4:
      iVar1 = (piVar14[5] + piVar14[4]) / 2;
      piVar14[5] = iVar1;
      piVar10[0xe] = iVar1 + 1;
    }
    else {
      if (iVar5 < iVar6) {
        if (iVar3 <= iVar6) goto LAB_0012b5f4;
      }
      else if (iVar3 <= iVar5) {
LAB_0012b478:
        iVar1 = (piVar14[3] + piVar14[2]) / 2;
        piVar14[3] = iVar1;
        piVar10[0xc] = iVar1 + 1;
        goto LAB_0012b5cc;
      }
LAB_0012b5b4:
      iVar1 = (piVar14[1] + *piVar14) / 2;
      piVar14[1] = iVar1;
      *piVar25 = iVar1 + 1;
    }
LAB_0012b5cc:
    FUN_0012a4c8(param_1);
    FUN_0012a4c8(param_1,piVar25);
    piVar10 = piVar25;
  }
  for (lVar16 = 0; (int)lVar16 < iVar27; lVar16 = lVar16 + 1) {
    uVar2 = piVar12[2];
    lVar23 = 0;
    lVar15 = 0;
    lVar18 = 0;
    lVar19 = 0;
    for (lVar20 = (long)*piVar12; (int)lVar20 <= piVar12[1]; lVar20 = lVar20 + 1) {
      uVar21 = -(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6;
      iVar24 = uVar2 * 4 + 2;
      for (uVar11 = uVar2; (int)uVar11 <= piVar12[3]; uVar11 = uVar11 + 1) {
        for (lVar22 = 0; iVar1 = piVar12[4] + (int)lVar22, iVar1 <= piVar12[5]; lVar22 = lVar22 + 1)
        {
          uVar4 = *(ushort *)
                   (*(long *)(*(long *)(param_1[0x51] + 0x30) + lVar20 * 8) +
                    uVar21 + (long)piVar12[4] * 2 + lVar22 * 2);
          if (uVar4 != 0) {
            lVar18 = lVar18 + (long)((int)lVar20 * 8 + 4) * (long)(int)(uint)uVar4;
            lVar15 = lVar15 + (long)iVar24 * (long)(int)(uint)uVar4;
            lVar19 = lVar19 + (ulong)uVar4;
            lVar23 = lVar23 + (long)(iVar1 * 8 + 4) * (long)(int)(uint)uVar4;
          }
        }
        uVar21 = uVar21 + 0x40;
        iVar24 = iVar24 + 4;
      }
    }
    lVar20 = lVar19 >> 1;
    piVar12 = piVar12 + 10;
    uVar7 = 0;
    if (lVar19 != 0) {
      uVar7 = (undefined1)((lVar20 + lVar18) / lVar19);
    }
    uVar8 = 0;
    if (lVar19 != 0) {
      uVar8 = (undefined1)((lVar20 + lVar15) / lVar19);
    }
    uVar9 = 0;
    if (lVar19 != 0) {
      uVar9 = (undefined1)((lVar20 + lVar23) / lVar19);
    }
    *(undefined1 *)(*(long *)param_1[0x14] + lVar16) = uVar7;
    *(undefined1 *)(*(long *)(param_1[0x14] + 8) + lVar16) = uVar8;
    *(undefined1 *)(*(long *)(param_1[0x14] + 0x10) + lVar16) = uVar9;
  }
  lVar16 = *param_1;
  pcVar17 = *(code **)(lVar16 + 8);
  *(int *)((long)param_1 + 0x9c) = iVar27;
  *(undefined4 *)(lVar16 + 0x28) = 0x62;
  *(int *)(lVar16 + 0x2c) = iVar27;
  (*pcVar17)(param_1,1);
  *(undefined4 *)(lVar26 + 0x38) = 1;
  return;
}

