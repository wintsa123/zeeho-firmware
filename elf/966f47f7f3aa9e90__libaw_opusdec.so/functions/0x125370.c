// 功能：功能未能确认。
// rea decompile_all
// name: silk_stereo_MS_to_LR
// address: 0x125370
// body: available
// range: 0x125370-0x125603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_stereo_MS_to_LR
               (short *param_1,undefined4 *param_2,short *param_3,undefined4 *param_4,int param_5,
               ulong param_6)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  long lVar9;
  short *psVar10;
  ulong uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  
  uVar11 = -(param_6 >> 0x1f & 1) & 0xfffffffe00000000 | (param_6 & 0xffffffff) << 1;
  iVar4 = param_5 * 8;
  sVar18 = 0;
  if (iVar4 != 0) {
    sVar18 = (short)(0x10000 / iVar4);
  }
  *param_2 = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 4);
  sVar2 = *param_1;
  iVar16 = (int)sVar2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + uVar11);
  sVar3 = param_1[1];
  iVar15 = (int)sVar3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((long)param_3 + uVar11);
  sVar7 = (short)*param_4;
  sVar8 = (short)param_4[1];
  if (0 < iVar4) {
    iVar14 = 0;
    do {
      lVar9 = (long)iVar14;
      iVar16 = iVar16 + (((int)(short)(sVar7 - sVar2) * (int)sVar18 >> 0xf) + 1 >> 1);
      iVar15 = iVar15 + (((int)(short)(sVar8 - sVar3) * (int)sVar18 >> 0xf) + 1 >> 1);
      iVar14 = iVar14 + 1;
      iVar12 = (int)*(short *)((long)param_2 + lVar9 * 2 + 2);
      uVar5 = iVar12 << 0xb;
      uVar6 = ((int)*(short *)((long)param_2 + lVar9 * 2 + 4) +
               (int)*(short *)((long)param_2 + lVar9 * 2) + iVar12 * 2) * 0x200;
      iVar12 = (((int)uVar5 >> 0x10) * (int)(short)iVar15 +
                ((int)((uVar5 & 0xffff) * (int)(short)iVar15) >> 0x10) +
                ((int)uVar6 >> 0x10) * (int)(short)iVar16 +
                ((int)((uVar6 & 0xffff) * (int)(short)iVar16) >> 0x10) + param_3[lVar9 + 1] * 0x100
               >> 7) + 1 >> 1;
      sVar17 = 0x7fff;
      if ((iVar12 < 0x8000) && (sVar17 = (short)iVar12, iVar12 < -0x8000)) {
        sVar17 = -0x8000;
      }
      param_3[lVar9 + 1] = sVar17;
    } while (iVar14 < iVar4);
  }
  iVar16 = (int)param_6;
  if (iVar4 < iVar16) {
    lVar9 = (long)iVar4;
    psVar10 = (short *)((long)param_2 + lVar9 * 2);
    psVar13 = param_3 + lVar9;
    do {
      sVar18 = *psVar10;
      psVar1 = psVar10 + 2;
      psVar10 = psVar10 + 1;
      uVar5 = (int)*psVar10 << 0xb;
      uVar6 = ((int)sVar18 + (int)*psVar1 + *psVar10 * 2) * 0x200;
      iVar4 = (((int)uVar5 >> 0x10) * (int)sVar8 + ((int)((uVar5 & 0xffff) * (int)sVar8) >> 0x10) +
               ((int)uVar6 >> 0x10) * (int)sVar7 + ((int)((uVar6 & 0xffff) * (int)sVar7) >> 0x10) +
               psVar13[1] * 0x100 >> 7) + 1 >> 1;
      sVar18 = 0x7fff;
      if ((iVar4 < 0x8000) && (sVar18 = (short)iVar4, iVar4 < -0x8000)) {
        sVar18 = -0x8000;
      }
      psVar13 = psVar13 + 1;
      *psVar13 = sVar18;
    } while (psVar10 !=
             (short *)((long)param_2 + ((ulong)(uint)(iVar16 + -1 + param_5 * -8) + lVar9 + 1) * 2))
    ;
  }
  *param_1 = sVar7;
  param_1[1] = sVar8;
  if (0 < iVar16) {
    psVar10 = (short *)((long)param_2 + 2);
    do {
      param_3 = param_3 + 1;
      iVar4 = (int)*psVar10 + (int)*param_3;
      iVar15 = (int)*psVar10 - (int)*param_3;
      sVar18 = 0x7fff;
      if ((iVar4 < 0x8000) && (sVar18 = (short)iVar4, iVar4 < -0x8000)) {
        sVar18 = -0x8000;
      }
      *psVar10 = sVar18;
      psVar10 = psVar10 + 1;
      sVar18 = 0x7fff;
      if ((iVar15 < 0x8000) && (sVar18 = (short)iVar15, iVar15 < -0x8000)) {
        sVar18 = -0x8000;
      }
      *param_3 = sVar18;
    } while ((short *)((long)param_2 + ((ulong)(iVar16 - 1) + 2) * 2) != psVar10);
  }
  return;
}

