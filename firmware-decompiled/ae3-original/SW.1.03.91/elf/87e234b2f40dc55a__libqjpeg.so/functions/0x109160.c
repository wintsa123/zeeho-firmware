// 功能：功能未能确认；函数体调用了 FUN_00108994、FUN_001085bc。
// rea decompile_all
// name: FUN_00109160
// address: 0x109160
// body: available
// range: 0x109160-0x1093f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109160(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  
  lVar9 = *(long *)(param_1 + 0x230);
  if (*(int *)(param_1 + 0x13c) != 0) {
    if (*(int *)(lVar9 + 0x60) == 0) {
      FUN_00108994(param_1,*(undefined4 *)(lVar9 + 100));
      *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(param_1 + 0x13c);
      *(uint *)(lVar9 + 100) = *(int *)(lVar9 + 100) + 1U & 7;
    }
    *(int *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) + -1;
  }
  iVar3 = *(int *)(*(long *)(param_1 + 0x178) + 0x18);
  lVar12 = *param_2;
  for (lVar6 = (long)*(int *)(param_1 + 0x1d0); 0 < (int)lVar6; lVar6 = lVar6 + -1) {
    sVar4 = *(short *)(lVar12 + (long)(int)(&DAT_00131068)[lVar6] * 2);
    iVar8 = (int)sVar4;
    if (sVar4 < 0) {
      iVar8 = -(int)sVar4;
    }
    if (iVar8 >> (*(uint *)(param_1 + 0x1d8) & 0x1f) != 0) break;
  }
  iVar8 = *(int *)(param_1 + 0x1cc);
  lVar2 = lVar9 + (long)iVar3 * 8;
LAB_00109200:
  if ((int)lVar6 < iVar8) {
    if (iVar8 <= *(int *)(param_1 + 0x1d0)) {
      FUN_001085bc(param_1,*(long *)(lVar9 + (long)iVar3 * 8 + 0xe8) + (long)((iVar8 + -1) * 3),1);
    }
    return 1;
  }
  lVar11 = (long)iVar8;
  lVar10 = *(long *)(lVar2 + 0xe8) + (long)((iVar8 + -1) * 3);
  FUN_001085bc(param_1,lVar10,0);
  do {
    lVar1 = lVar10 + 1;
    sVar4 = *(short *)(lVar12 + (long)(int)(&DAT_00131068)[lVar11] * 2);
    if (sVar4 < 0) {
      iVar8 = -(int)sVar4 >> (*(uint *)(param_1 + 0x1d8) & 0x1f);
      if (iVar8 != 0) {
        FUN_001085bc(param_1,lVar1,1);
        uVar7 = 1;
        goto LAB_001092d8;
      }
    }
    else {
      iVar8 = (int)sVar4 >> (*(uint *)(param_1 + 0x1d8) & 0x1f);
      if (iVar8 != 0) break;
    }
    lVar10 = lVar10 + 3;
    FUN_001085bc(param_1,lVar1,0);
    lVar11 = lVar11 + 1;
  } while( true );
  FUN_001085bc(param_1,lVar1,1);
  uVar7 = 0;
LAB_001092d8:
  FUN_001085bc(param_1,lVar9 + 0x168,uVar7);
  lVar10 = lVar10 + 2;
  uVar5 = iVar8 - 1;
  if (uVar5 == 0) {
    uVar13 = 0;
  }
  else {
    FUN_001085bc(param_1,lVar10,1);
    iVar8 = (int)uVar5 >> 1;
    if (iVar8 == 0) {
      uVar13 = 1;
    }
    else {
      FUN_001085bc(param_1,lVar10,1);
      uVar13 = 2;
      lVar10 = 0xd9;
      if ((int)lVar11 <= (int)(uint)*(byte *)(param_1 + iVar3 + 0x100)) {
        lVar10 = 0xbd;
      }
      lVar10 = *(long *)(lVar2 + 0xe8) + lVar10;
      while (iVar8 = iVar8 >> 1, iVar8 != 0) {
        uVar13 = uVar13 << 1;
        FUN_001085bc(param_1,lVar10,1);
        lVar10 = lVar10 + 1;
      }
    }
  }
  FUN_001085bc(param_1,lVar10,0);
  while (uVar13 = (int)uVar13 >> 1, uVar13 != 0) {
    FUN_001085bc(param_1,lVar10 + 0xe,(uVar5 & uVar13) != 0);
  }
  iVar8 = (int)lVar11 + 1;
  goto LAB_00109200;
}

