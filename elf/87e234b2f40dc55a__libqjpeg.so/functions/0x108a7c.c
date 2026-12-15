// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_00108a7c
// address: 0x108a7c
// body: available
// range: 0x108a7c-0x108e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108a7c(long param_1,long param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  
  lVar9 = *(long *)(param_1 + 0x230);
  if (*(int *)(param_1 + 0x13c) != 0) {
    if (*(int *)(lVar9 + 0x60) == 0) {
      FUN_00108994(param_1,*(undefined4 *)(lVar9 + 100));
      *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(param_1 + 0x13c);
      *(uint *)(lVar9 + 100) = *(int *)(lVar9 + 100) + 1U & 7;
    }
    *(int *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) + -1;
  }
  lVar12 = 0;
LAB_00108af0:
  if (*(int *)(param_1 + 0x1a0) <= (int)lVar12) {
    return 1;
  }
  psVar15 = *(short **)(param_2 + lVar12 * 8);
  lVar7 = (long)*(int *)(param_1 + lVar12 * 4 + 0x1a4);
  lVar5 = lVar9 + lVar7 * 4;
  lVar19 = *(long *)(param_1 + lVar7 * 8 + 0x178);
  lVar14 = (long)*(int *)(lVar19 + 0x14);
  lVar7 = lVar9 + lVar14 * 8;
  lVar8 = *(long *)(lVar7 + 0x68) + (long)*(int *)(lVar5 + 0x50);
  iVar11 = (int)*psVar15 - *(int *)(lVar5 + 0x40);
  if (iVar11 == 0) {
    FUN_001085bc(param_1,lVar8,0);
    *(undefined4 *)(lVar5 + 0x50) = 0;
  }
  else {
    *(int *)(lVar5 + 0x40) = (int)*psVar15;
    FUN_001085bc(param_1,lVar8,1);
    if (iVar11 < 1) {
      FUN_001085bc(param_1,lVar8 + 1,1);
      iVar11 = -iVar11;
      lVar18 = lVar8 + 3;
      uVar4 = 8;
    }
    else {
      lVar18 = lVar8 + 2;
      FUN_001085bc(param_1,lVar8 + 1,0);
      uVar4 = 4;
    }
    *(undefined4 *)(lVar5 + 0x50) = uVar4;
    uVar3 = iVar11 - 1;
    if (uVar3 == 0) {
      uVar20 = 0;
    }
    else {
      FUN_001085bc(param_1,lVar18,1);
      uVar20 = 1;
      lVar18 = *(long *)(lVar7 + 0x68) + 0x14;
      uVar6 = uVar3;
      while (uVar6 = (int)uVar6 >> 1, uVar6 != 0) {
        FUN_001085bc(param_1,lVar18,1);
        uVar20 = uVar20 << 1;
        lVar18 = lVar18 + 1;
      }
    }
    lVar14 = param_1 + lVar14;
    FUN_001085bc(param_1,lVar18,0);
    if ((int)uVar20 < (int)((1L << ((ulong)*(byte *)(lVar14 + 0xe0) & 0x3f)) >> 1)) {
      *(undefined4 *)(lVar5 + 0x50) = 0;
    }
    else if ((int)((1L << ((ulong)*(byte *)(lVar14 + 0xf0) & 0x3f)) >> 1) < (int)uVar20) {
      *(int *)(lVar5 + 0x50) = *(int *)(lVar5 + 0x50) + 8;
    }
    while (uVar20 = (int)uVar20 >> 1, uVar20 != 0) {
      FUN_001085bc(param_1,lVar18 + 0xe,(uVar3 & uVar20) != 0);
    }
  }
  iVar11 = *(int *)(lVar19 + 0x18);
  lVar5 = 0x3f;
LAB_00108b78:
  if (psVar15[(int)(&DAT_00131068)[lVar5]] == 0) goto code_r0x00108b8c;
  iVar10 = 1;
  lVar7 = lVar9 + (long)iVar11 * 8;
  do {
    lVar8 = *(long *)(lVar7 + 0xe8) + (long)((iVar10 + -1) * 3);
    FUN_001085bc(param_1,lVar8,0);
    lVar14 = (long)iVar10;
    iVar13 = iVar10;
    while( true ) {
      iVar10 = iVar13 + 1;
      piVar1 = &DAT_00131068 + lVar14;
      lVar14 = lVar14 + 1;
      sVar2 = psVar15[*piVar1];
      iVar16 = (int)sVar2;
      if (sVar2 != 0) break;
      FUN_001085bc(param_1,lVar8 + 1,0);
      lVar8 = lVar8 + 3;
      iVar13 = iVar10;
    }
    FUN_001085bc(param_1,lVar8 + 1,1);
    iVar17 = (int)sVar2;
    if (iVar17 < 1) {
      iVar16 = -iVar17;
    }
    FUN_001085bc(param_1,lVar9 + 0x168,iVar17 < 1);
    uVar3 = iVar16 - 1;
    lVar8 = lVar8 + 2;
    if (uVar3 == 0) {
      uVar20 = 0;
    }
    else {
      FUN_001085bc(param_1,lVar8,1);
      iVar16 = (int)uVar3 >> 1;
      if (iVar16 == 0) {
        uVar20 = 1;
      }
      else {
        FUN_001085bc(param_1,lVar8,1);
        lVar8 = 0xbd;
        if ((int)(uint)*(byte *)(param_1 + iVar11 + 0x100) < iVar13) {
          lVar8 = 0xd9;
        }
        uVar20 = 2;
        lVar8 = *(long *)(lVar7 + 0xe8) + lVar8;
        while (iVar16 = iVar16 >> 1, iVar16 != 0) {
          uVar20 = uVar20 << 1;
          FUN_001085bc(param_1,lVar8,1);
          lVar8 = lVar8 + 1;
        }
      }
    }
    FUN_001085bc(param_1,lVar8,0);
    while (uVar20 = (int)uVar20 >> 1, uVar20 != 0) {
      FUN_001085bc(param_1,lVar8 + 0xe,(uVar3 & uVar20) != 0);
    }
  } while (iVar10 <= (int)lVar5);
  if (iVar10 < 0x40) goto LAB_00108b98;
  goto LAB_00108e04;
code_r0x00108b8c:
  lVar5 = lVar5 + -1;
  if (lVar5 == 0) goto code_r0x00108b94;
  goto LAB_00108b78;
code_r0x00108b94:
  iVar10 = 1;
LAB_00108b98:
  FUN_001085bc(param_1,*(long *)(lVar9 + (long)iVar11 * 8 + 0xe8) + (long)((iVar10 + -1) * 3),1);
LAB_00108e04:
  lVar12 = lVar12 + 1;
  goto LAB_00108af0;
}

