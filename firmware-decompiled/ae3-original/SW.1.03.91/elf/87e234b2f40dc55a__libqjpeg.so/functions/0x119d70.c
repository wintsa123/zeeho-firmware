// 功能：功能未能确认；可见将 0x75 写入 lVar12 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00119d70
// address: 0x119d70
// body: available
// range: 0x119d70-0x119f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119d70(long *param_1,long *param_2)

{
  long lVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  lVar16 = param_1[0x4d];
  if (*(int *)((long)param_1 + 0x174) != 0) {
    if (*(int *)(lVar16 + 0x4c) == 0) {
      FUN_00119938();
    }
    *(int *)(lVar16 + 0x4c) = *(int *)(lVar16 + 0x4c) + -1;
  }
  if (*(int *)(lVar16 + 0x28) != -1) {
    iVar4 = *(int *)(param_1[0x38] + 0x18);
    lVar15 = *param_2;
    sVar5 = (short)(1 << (ulong)(*(uint *)(param_1 + 0x44) & 0x1f));
    sVar6 = (short)(-1 << (ulong)(*(uint *)(param_1 + 0x44) & 0x1f));
    lVar12 = (long)(int)param_1[0x43];
    do {
      iVar9 = (int)lVar12;
      if (iVar9 < 1) break;
      piVar2 = &DAT_00131068 + lVar12;
      lVar12 = lVar12 + -1;
    } while (*(short *)(lVar15 + (long)*piVar2 * 2) == 0);
    iVar13 = *(int *)((long)param_1 + 0x214);
    while ((iVar13 <= (int)param_1[0x43] &&
           ((lVar12 = *(long *)(lVar16 + ((long)iVar4 + 0x1a) * 8) + (long)((iVar13 + -1) * 3),
            iVar13 <= iVar9 || (iVar10 = FUN_001194cc(param_1,lVar12), iVar10 == 0))))) {
      iVar10 = iVar13 + 1;
      lVar1 = (long)iVar13;
      lVar14 = (long)iVar10;
      while( true ) {
        iVar13 = (int)lVar14;
        psVar3 = (short *)(lVar15 + (long)(int)(&DAT_00131068)[lVar1 + (lVar14 - iVar10)] * 2);
        if (*(short *)(lVar15 + (long)(int)(&DAT_00131068)[lVar1 + (lVar14 - iVar10)] * 2) != 0)
        break;
        iVar11 = FUN_001194cc(param_1,lVar12 + 1);
        if (iVar11 != 0) {
          iVar10 = FUN_001194cc(param_1,lVar16 + 0x150);
          sVar8 = sVar5;
          if (iVar10 != 0) {
            sVar8 = sVar6;
          }
          goto LAB_00119ea0;
        }
        lVar12 = lVar12 + 3;
        lVar14 = lVar14 + 1;
        if ((int)param_1[0x43] < iVar13) {
          lVar12 = *param_1;
          *(undefined4 *)(lVar12 + 0x28) = 0x75;
          (**(code **)(lVar12 + 8))(param_1,0xffffffff);
          *(undefined4 *)(lVar16 + 0x28) = 0xffffffff;
          return 1;
        }
      }
      iVar10 = FUN_001194cc(param_1,lVar12 + 2);
      if (iVar10 != 0) {
        sVar8 = *psVar3;
        sVar7 = sVar6;
        if (-1 < sVar8) {
          sVar7 = sVar5;
        }
        sVar8 = sVar8 + sVar7;
LAB_00119ea0:
        *psVar3 = sVar8;
      }
    }
  }
  return 1;
}

