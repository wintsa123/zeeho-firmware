// 功能：功能未能确认；可见将 1 写入 lVar28 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_0012ada0
// address: 0x12ada0
// body: available
// range: 0x12ada0-0x12b073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ada0(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  short *psVar26;
  byte *pbVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  int iVar31;
  short *psVar32;
  int iVar33;
  int local_c;
  
  lVar28 = *(long *)(param_1 + 0x288);
  uVar3 = *(uint *)(param_1 + 0x88);
  lVar10 = *(long *)(lVar28 + 0x30);
  plVar11 = *(long **)(param_1 + 0xa0);
  lVar21 = *(long *)(lVar28 + 0x50);
  lVar15 = *plVar11;
  lVar1 = plVar11[1];
  lVar2 = plVar11[2];
  lVar20 = *(long *)(param_1 + 0x1b0);
  for (lVar29 = 0; (int)lVar29 < param_4; lVar29 = lVar29 + 1) {
    psVar32 = *(short **)(lVar28 + 0x40);
    pbVar27 = *(byte **)(param_2 + lVar29 * 8);
    puVar19 = *(undefined1 **)(param_3 + lVar29 * 8);
    if (*(int *)(lVar28 + 0x48) == 0) {
      lVar12 = 1;
      lVar16 = 3;
      *(undefined4 *)(lVar28 + 0x48) = 1;
    }
    else {
      lVar16 = -3;
      *(undefined4 *)(lVar28 + 0x48) = 0;
      pbVar27 = pbVar27 + (uVar3 * 3 - 3);
      puVar19 = puVar19 + (uVar3 - 1);
      psVar32 = psVar32 + (uVar3 * 3 + 3);
      lVar12 = -1;
    }
    iVar30 = 0;
    iVar31 = 0;
    iVar33 = 0;
    iVar18 = 0;
    iVar17 = 0;
    local_c = 0;
    iVar14 = 0;
    psVar26 = psVar32;
    iVar23 = 0;
    iVar24 = 0;
    for (uVar22 = uVar3; uVar22 != 0; uVar22 = uVar22 - 1) {
      bVar4 = *(byte *)(lVar20 + (int)((uint)*pbVar27 +
                                      *(int *)(lVar21 + (long)(psVar26[lVar16] + iVar14 + 8 >> 4) *
                                                        4)));
      bVar5 = *(byte *)(lVar20 + (int)((uint)pbVar27[1] +
                                      *(int *)(lVar21 + (long)(psVar26[lVar16 + 1] + iVar17 + 8 >> 4
                                                              ) * 4)));
      bVar6 = *(byte *)(lVar20 + (int)((uint)pbVar27[2] +
                                      *(int *)(lVar21 + (long)(psVar26[lVar16 + 2] + iVar18 + 8 >> 4
                                                              ) * 4)));
      lVar25 = *(long *)(lVar10 + (long)((int)(uint)bVar4 >> 3) * 8);
      lVar13 = (ulong)(uint)((int)(uint)bVar5 >> 2) * 0x40 + (long)((int)(uint)bVar6 >> 3) * 2;
      if (*(short *)(lVar25 + lVar13) == 0) {
        FUN_0012a860(param_1);
      }
      iVar17 = *(ushort *)(lVar25 + lVar13) - 1;
      *puVar19 = (char)iVar17;
      lVar13 = (long)iVar17;
      iVar7 = (uint)bVar4 - (uint)*(byte *)(lVar15 + lVar13);
      iVar8 = (uint)bVar5 - (uint)*(byte *)(lVar1 + lVar13);
      iVar17 = iVar8 * 7;
      iVar14 = iVar7 * 7;
      iVar9 = (uint)bVar6 - (uint)*(byte *)(lVar2 + lVar13);
      psVar26[2] = (short)iVar9 * 3 + (short)iVar30;
      iVar30 = iVar9 * 5 + local_c;
      *psVar26 = (short)iVar7 * 3 + (short)iVar33;
      pbVar27 = pbVar27 + lVar16;
      psVar26[1] = (short)iVar8 * 3 + (short)iVar31;
      iVar33 = iVar7 * 5 + iVar23;
      iVar31 = iVar8 * 5 + iVar24;
      iVar18 = iVar9 * 7;
      psVar26 = psVar26 + lVar16;
      puVar19 = puVar19 + lVar12;
      iVar23 = iVar7;
      iVar24 = iVar8;
      local_c = iVar9;
    }
    lVar12 = (ulong)uVar3 * lVar16 * 2;
    *(short *)((long)psVar32 + lVar12) = (short)iVar33;
    *(short *)((long)psVar32 + lVar12 + 2) = (short)iVar31;
    *(short *)((long)psVar32 + lVar12 + 4) = (short)iVar30;
  }
  return;
}

