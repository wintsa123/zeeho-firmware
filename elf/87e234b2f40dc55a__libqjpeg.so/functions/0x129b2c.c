// 功能：功能未能确认；函数体调用了 FUN_0012b850。
// rea decompile_all
// name: FUN_00129b2c
// address: 0x129b2c
// body: available
// range: 0x129b2c-0x129ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129b2c(long param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0x90);
  lVar18 = *(long *)(param_1 + 0x1b0);
  lVar21 = *(long *)(param_1 + 0x288);
  for (lVar20 = 0; (int)lVar20 < param_4; lVar20 = lVar20 + 1) {
    FUN_0012b850(*(undefined8 *)(param_3 + lVar20 * 8),(ulong)uVar1);
    lVar12 = 0;
    while( true ) {
      if (iVar2 <= (int)lVar12) break;
      lVar8 = lVar12 * 8;
      pcVar11 = *(char **)(param_3 + lVar20 * 8);
      pbVar9 = (byte *)(*(long *)(param_2 + lVar20 * 8) + lVar12);
      psVar15 = *(short **)(lVar21 + lVar8 + 0x70);
      if (*(int *)(lVar21 + 0x90) == 0) {
        lVar14 = 1;
        iVar6 = iVar2;
      }
      else {
        pbVar9 = pbVar9 + iVar2 * (uVar1 - 1);
        pcVar11 = pcVar11 + (uVar1 - 1);
        psVar15 = psVar15 + (uVar1 + 1);
        lVar14 = -1;
        iVar6 = -iVar2;
      }
      iVar13 = 0;
      lVar19 = *(long *)(*(long *)(lVar21 + 0x30) + lVar8);
      lVar8 = *(long *)(*(long *)(lVar21 + 0x20) + lVar8);
      iVar7 = 0;
      psVar16 = psVar15;
      iVar10 = 0;
      for (uVar17 = uVar1; uVar17 != 0; uVar17 = uVar17 - 1) {
        psVar16 = psVar16 + lVar14;
        bVar3 = *pbVar9;
        pbVar9 = pbVar9 + iVar6;
        bVar3 = *(byte *)(lVar18 + (int)((uint)bVar3 + (*psVar16 + iVar7 + 8 >> 4)));
        bVar4 = *(byte *)(lVar19 + (ulong)bVar3);
        *pcVar11 = bVar4 + *pcVar11;
        pcVar11 = pcVar11 + lVar14;
        iVar5 = (uint)bVar3 - (uint)*(byte *)(lVar8 + (ulong)bVar4);
        psVar16[-lVar14] = (short)iVar13 + (short)iVar5 * 3;
        iVar13 = iVar10 + iVar5 * 5;
        iVar7 = iVar5 * 7;
        iVar10 = iVar5;
      }
      lVar12 = lVar12 + 1;
      *(short *)((long)psVar15 + (ulong)uVar1 * lVar14 * 2) = (short)iVar13;
    }
    *(uint *)(lVar21 + 0x90) = (uint)(*(int *)(lVar21 + 0x90) == 0);
  }
  return;
}

