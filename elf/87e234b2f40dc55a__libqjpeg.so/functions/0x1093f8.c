// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_001093f8
// address: 0x1093f8
// body: available
// range: 0x1093f8-0x109613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001093f8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  
  lVar9 = *(long *)(param_1 + 0x230);
  if (*(int *)(param_1 + 0x13c) != 0) {
    if (*(int *)(lVar9 + 0x60) == 0) {
      FUN_00108994(param_1,*(undefined4 *)(lVar9 + 100));
      *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(param_1 + 0x13c);
      *(uint *)(lVar9 + 100) = *(int *)(lVar9 + 100) + 1U & 7;
    }
    *(int *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) + -1;
  }
  for (lVar10 = 0; (int)lVar10 < *(int *)(param_1 + 0x1a0); lVar10 = lVar10 + 1) {
    lVar7 = (long)*(int *)(param_1 + lVar10 * 4 + 0x1a4);
    lVar1 = lVar9 + lVar7 * 4;
    lVar11 = (long)*(int *)(*(long *)(param_1 + lVar7 * 8 + 0x178) + 0x14);
    lVar7 = lVar9 + lVar11 * 8;
    iVar3 = (int)**(short **)(param_2 + lVar10 * 8) >> (*(uint *)(param_1 + 0x1d8) & 0x1f);
    iVar8 = iVar3 - *(int *)(lVar1 + 0x40);
    lVar2 = *(long *)(lVar7 + 0x68) + (long)*(int *)(lVar1 + 0x50);
    if (iVar8 == 0) {
      FUN_001085bc(param_1,lVar2,0);
      *(undefined4 *)(lVar1 + 0x50) = 0;
    }
    else {
      *(int *)(lVar1 + 0x40) = iVar3;
      FUN_001085bc(param_1,lVar2,1);
      if (iVar8 < 1) {
        FUN_001085bc(param_1,lVar2 + 1,1);
        iVar8 = -iVar8;
        lVar13 = lVar2 + 3;
        uVar5 = 8;
      }
      else {
        lVar13 = lVar2 + 2;
        FUN_001085bc(param_1,lVar2 + 1,0);
        uVar5 = 4;
      }
      *(undefined4 *)(lVar1 + 0x50) = uVar5;
      uVar4 = iVar8 - 1;
      if (uVar4 == 0) {
        uVar12 = 0;
      }
      else {
        FUN_001085bc(param_1,lVar13,1);
        uVar12 = 1;
        lVar13 = *(long *)(lVar7 + 0x68) + 0x14;
        uVar6 = uVar4;
        while( true ) {
          uVar6 = (int)uVar6 >> 1;
          if (uVar6 == 0) break;
          FUN_001085bc(param_1,lVar13,1);
          uVar12 = uVar12 << 1;
          lVar13 = lVar13 + 1;
        }
      }
      lVar11 = param_1 + lVar11;
      FUN_001085bc(param_1,lVar13,0);
      if ((int)uVar12 < (int)((1L << ((ulong)*(byte *)(lVar11 + 0xe0) & 0x3f)) >> 1)) {
        *(undefined4 *)(lVar1 + 0x50) = 0;
      }
      else if ((int)((1L << ((ulong)*(byte *)(lVar11 + 0xf0) & 0x3f)) >> 1) < (int)uVar12) {
        *(int *)(lVar1 + 0x50) = *(int *)(lVar1 + 0x50) + 8;
      }
      while (uVar12 = (int)uVar12 >> 1, uVar12 != 0) {
        FUN_001085bc(param_1,lVar13 + 0xe,(uVar4 & uVar12) != 0);
      }
    }
  }
  return 1;
}

