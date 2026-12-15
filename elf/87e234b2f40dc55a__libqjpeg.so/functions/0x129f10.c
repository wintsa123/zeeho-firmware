// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_00129f10
// address: 0x129f10
// body: available
// range: 0x129f10-0x12a123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129f10(long *param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  
  lVar13 = param_1[0x51];
  param_1[0x14] = *(long *)(lVar13 + 0x20);
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)(lVar13 + 0x28);
  iVar7 = (int)param_1[0xe];
  if (iVar7 == 1) {
    pcVar2 = (code *)&LAB_001299d4;
    if ((int)param_1[0x12] != 3) {
      pcVar2 = FUN_00129ccc;
    }
    *(code **)(lVar13 + 8) = pcVar2;
    *(undefined4 *)(lVar13 + 0x4c) = 0;
    if (*(int *)(lVar13 + 0x38) == 0) {
      FUN_00129dd0();
    }
    if (*(long *)(lVar13 + 0x50) == 0) {
      lVar15 = param_1[0x51];
      for (lVar13 = 0; (int)lVar13 < (int)param_1[0x12]; lVar13 = lVar13 + 1) {
        lVar6 = 0;
        lVar1 = lVar15 + lVar13 * 4;
        iVar7 = *(int *)(lVar1 + 0x3c);
        do {
          iVar5 = (int)lVar6;
          if ((int)lVar13 <= iVar5) goto LAB_0012a04c;
          lVar6 = lVar6 + 1;
        } while (iVar7 != *(int *)(lVar15 + lVar6 * 4 + 0x38));
        lVar6 = *(long *)(lVar15 + (long)iVar5 * 8 + 0x50);
        if (lVar6 == 0) {
LAB_0012a04c:
          uVar4 = iVar7 - 1;
          uVar14 = -(ulong)(uVar4 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar4 << 9;
          lVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          puVar11 = &DAT_00130dc4;
          lVar12 = lVar6;
          do {
            lVar10 = 0;
            do {
              lVar3 = (long)(int)((uint)(byte)puVar11[lVar10] * -2 + 0xff);
              lVar9 = lVar3 * 0xff;
              if (lVar9 < 0) {
                iVar7 = 0;
                if (uVar14 != 0) {
                  iVar7 = (int)((lVar3 * -0xff) / (long)uVar14);
                }
                iVar7 = -iVar7;
              }
              else {
                iVar7 = 0;
                if (uVar14 != 0) {
                  iVar7 = (int)(lVar9 / (long)uVar14);
                }
              }
              *(int *)(lVar12 + lVar10 * 4) = iVar7;
              lVar10 = lVar10 + 1;
            } while (lVar10 != 0x10);
            puVar11 = puVar11 + 0x10;
            lVar12 = lVar12 + 0x40;
          } while (puVar11 != &DAT_00130ec4);
        }
        *(long *)(lVar1 + lVar13 * 4 + 0x50) = lVar6;
      }
    }
  }
  else if (iVar7 == 0) {
    puVar11 = &LAB_00129968;
    if ((int)param_1[0x12] != 3) {
      puVar11 = &LAB_001298f0;
    }
    *(undefined1 **)(lVar13 + 8) = puVar11;
  }
  else {
    if (iVar7 != 2) {
      puVar8 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar8 + 5) = 0x31;
                    /* WARNING: Could not recover jumptable at 0x00129f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar8)();
      return;
    }
    *(code **)(lVar13 + 8) = FUN_00129b2c;
    *(undefined4 *)(lVar13 + 0x90) = 0;
    if (*(long *)(lVar13 + 0x70) == 0) {
      FUN_00129aa4();
    }
    lVar6 = param_1[0x11];
    lVar15 = 0;
    while (iVar7 = (int)lVar15, lVar15 = lVar15 + 1, iVar7 < (int)param_1[0x12]) {
      FUN_0012b850(*(undefined8 *)(lVar13 + lVar15 * 8 + 0x68),(ulong)((int)lVar6 + 2) << 1);
    }
  }
  return;
}

