// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001fef60
// address: 0x1fef60
// body: available
// range: 0x1fef60-0x1ff1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fef60(long param_1,uint param_2,int param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  
  uVar18 = (ulong)(1 << (ulong)(param_2 & 0x1f));
  if (uVar18 < 0x401) {
    iVar20 = 0;
    uVar19 = 9;
    uVar17 = 1;
    while (uVar17 < uVar18) {
      sVar7 = (*WebRtcSpl_MaxAbsValueW16)(param_1,uVar18 << 1);
      if (sVar7 < 0x3506) {
        iVar13 = 0x2000;
      }
      else {
        iVar20 = iVar20 + 1;
        iVar13 = 0x4000;
      }
      uVar10 = (uint)(0x3505 < sVar7);
      if (0x6a0a < sVar7) {
        uVar10 = (0x3505 < sVar7) + 1;
        iVar20 = iVar20 + 1;
        iVar13 = iVar13 << 1;
      }
      uVar11 = uVar17 * 2;
      if (param_3 == 0) {
        for (uVar14 = 0; uVar14 < uVar17; uVar14 = uVar14 + 1) {
          lVar9 = uVar14 << (uVar19 & 0x3f);
          sVar7 = (&DAT_00226190)[lVar9 + 0x100];
          sVar4 = (&DAT_00226190)[lVar9];
          for (uVar12 = uVar14; uVar12 < uVar18; uVar12 = uVar12 + uVar11) {
            lVar16 = (uVar12 + uVar17) * 4;
            iVar8 = (int)*(short *)(param_1 + lVar16 + 2);
            iVar13 = (int)sVar7 * (int)*(short *)(param_1 + lVar16) - sVar4 * iVar8 >> 0xf;
            iVar8 = (int)*(short *)(param_1 + lVar16) * (int)sVar4 + sVar7 * iVar8 >> 0xf;
            lVar9 = uVar12 * 4;
            sVar2 = *(short *)(param_1 + lVar9);
            sVar3 = *(short *)(param_1 + lVar9 + 2);
            *(short *)(param_1 + lVar16) = (short)(sVar2 - iVar13 >> uVar10);
            iVar15 = (int)sVar3;
            *(short *)(param_1 + lVar16 + 2) = (short)(iVar15 - iVar8 >> uVar10);
            *(short *)(param_1 + lVar9) = (short)(sVar2 + iVar13 >> uVar10);
            *(short *)(param_1 + lVar9 + 2) = (short)(iVar15 + iVar8 >> uVar10);
          }
        }
      }
      else {
        for (uVar14 = 0; uVar14 < uVar17; uVar14 = uVar14 + 1) {
          lVar9 = uVar14 << (uVar19 & 0x3f);
          sVar7 = (&DAT_00226190)[lVar9 + 0x100];
          sVar4 = (&DAT_00226190)[lVar9];
          for (uVar12 = uVar14; uVar12 < uVar18; uVar12 = uVar12 + uVar11) {
            lVar9 = (uVar12 + uVar17) * 4;
            iVar8 = (int)*(short *)(param_1 + lVar9 + 2);
            iVar15 = ((int)sVar7 * (int)*(short *)(param_1 + lVar9) - sVar4 * iVar8) + 1 >> 1;
            iVar1 = (int)*(short *)(param_1 + lVar9) * (int)sVar4 + sVar7 * iVar8 + 1 >> 1;
            lVar16 = uVar12 * 4;
            iVar5 = *(short *)(param_1 + lVar16) * 0x4000;
            iVar6 = *(short *)(param_1 + lVar16 + 2) * 0x4000;
            iVar8 = uVar10 + 0xe;
            *(short *)(param_1 + lVar9) = (short)((iVar5 - iVar15) + iVar13 >> iVar8);
            *(short *)(param_1 + lVar9 + 2) = (short)((iVar6 - iVar1) + iVar13 >> iVar8);
            *(short *)(param_1 + lVar16) = (short)(iVar5 + iVar15 + iVar13 >> iVar8);
            *(short *)(param_1 + lVar16 + 2) = (short)(iVar6 + iVar1 + iVar13 >> iVar8);
          }
        }
      }
      uVar19 = (ulong)((int)uVar19 - 1);
      uVar17 = uVar11;
    }
  }
  else {
    iVar20 = -1;
  }
  return iVar20;
}

