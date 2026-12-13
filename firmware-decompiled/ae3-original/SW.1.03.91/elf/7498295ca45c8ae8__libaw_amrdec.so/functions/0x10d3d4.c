// 功能：功能未能确认；可见对 AudioAMRD_UTIL_l_extract、AudioAMRD_UTIL_mpy_32_16 的调用。
// rea decompile_all
// name: FUN_0010d3d4
// address: 0x10d3d4
// body: available
// range: 0x10d3d4-0x10d3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d3d4(long param_1,short *param_2,int param_3,short param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  long lVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  int aiStack_10030 [16344];
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  int aiStack_58 [10];
  int aiStack_30 [12];
  
  iVar8 = (int)param_4;
  iVar2 = iVar8 >> 1;
  if (iVar2 < 9) {
    uVar21 = (ulong)(iVar2 - 1U);
    FUN_0010d0f0(param_1,aiStack_30,iVar2,0);
    FUN_0010d0f0(param_1 + 2,aiStack_58,uVar21,0);
    uVar22 = uVar21;
    if (1 < (int)(iVar2 - 1U)) goto LAB_0010d498;
  }
  else {
    FUN_0010d0f0(param_1,aiStack_30,iVar2,1);
    lVar12 = 0;
    do {
      *(int *)((long)aiStack_30 + lVar12) = *(int *)((long)aiStack_30 + lVar12) << 2;
      lVar12 = lVar12 + 4;
    } while (lVar12 != ((long)(short)iVar2 + 1) * 4);
    uVar21 = (ulong)(iVar2 - 1);
    FUN_0010d0f0(param_1 + 2,aiStack_58,uVar21,1);
    lVar12 = 0;
    do {
      *(int *)((long)aiStack_58 + lVar12) = *(int *)((long)aiStack_58 + lVar12) << 2;
      lVar12 = lVar12 + 4;
    } while (lVar12 != uVar21 * 4 + 4);
    uVar22 = uVar21;
LAB_0010d498:
    do {
      iVar11 = (int)uVar21;
      uVar21 = (ulong)(iVar11 - 1U);
      aiStack_58[iVar11] = aiStack_58[iVar11] - aiStack_58[iVar11 + -2];
    } while (iVar11 - 1U != 1);
  }
  if (0 < iVar2) {
    lVar12 = 0;
    puVar1 = (undefined2 *)(param_1 + (long)iVar8 * 2 + -2);
    do {
      AudioAMRD_UTIL_l_extract(*(undefined4 *)((long)aiStack_30 + lVar12),&uStack_5c,&uStack_5a);
      iVar11 = AudioAMRD_UTIL_mpy_32_16(uStack_5c,uStack_5a,*puVar1);
      *(int *)((long)aiStack_30 + lVar12) = *(int *)((long)aiStack_30 + lVar12) + iVar11;
      AudioAMRD_UTIL_l_extract(*(undefined4 *)((long)aiStack_58 + lVar12),&uStack_5c,&uStack_5a);
      iVar11 = AudioAMRD_UTIL_mpy_32_16(uStack_5c,uStack_5a,*puVar1);
      *(int *)((long)aiStack_58 + lVar12) = *(int *)((long)aiStack_58 + lVar12) - iVar11;
      lVar12 = lVar12 + 4;
    } while (uVar22 * 4 + 4 != lVar12);
  }
  iVar11 = iVar8 + -1;
  *param_2 = 0x1000;
  lVar12 = (long)iVar8 * 2 + -2;
  if (iVar2 < 2) {
    uVar20 = 1;
  }
  else {
    piVar17 = aiStack_30;
    piVar16 = aiStack_58;
    uVar20 = 1;
    psVar13 = param_2 + iVar11;
    psVar15 = param_2;
    do {
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
      psVar15 = psVar15 + 1;
      uVar19 = *piVar17 + *piVar16;
      uVar3 = -uVar19;
      if (-1 < (int)uVar19) {
        uVar3 = uVar19;
      }
      uVar7 = *piVar17 - *piVar16;
      uVar4 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      uVar20 = uVar20 | uVar3 | uVar4;
      *psVar15 = (short)((int)(uVar19 + 0x800) >> 0xc);
      psVar14 = psVar13 + -1;
      *psVar13 = (short)((int)(uVar7 + 0x800) >> 0xc);
      psVar13 = psVar14;
    } while (param_2 + ((long)iVar11 - (ulong)(iVar2 - 2)) + -1 != psVar14);
  }
  if (param_3 != 0) {
    sVar10 = AudioAMRD_UTIL_norm_l(uVar20);
    iVar9 = (int)sVar10;
    if (0 < (int)(4U - iVar9)) {
      uVar20 = 0x10 - iVar9;
      iVar18 = 1 << (ulong)(0xfU - iVar9 & 0x1f);
      if (1 < iVar2) {
        piVar17 = aiStack_30;
        piVar16 = aiStack_58;
        psVar13 = param_2 + iVar11;
        psVar15 = param_2;
        do {
          piVar16 = piVar16 + 1;
          piVar17 = piVar17 + 1;
          psVar15 = psVar15 + 1;
          iVar5 = *piVar17;
          iVar6 = *piVar16;
          *psVar15 = (short)(iVar5 + iVar6 + iVar18 >> (uVar20 & 0x1f));
          psVar14 = psVar13 + -1;
          *psVar13 = (short)((iVar5 - iVar6) + iVar18 >> (uVar20 & 0x1f));
          psVar13 = psVar14;
        } while (param_2 + ((long)iVar11 - (ulong)(iVar2 - 2)) + -1 != psVar14);
      }
      uVar19 = 6 - iVar9;
      *param_2 = (short)((int)*param_2 >> (4U - iVar9 & 0x1f));
      goto LAB_0010d604;
    }
  }
  uVar19 = 2;
  iVar18 = 0x800;
  uVar20 = 0xc;
LAB_0010d604:
  AudioAMRD_UTIL_l_extract(aiStack_30[iVar2],&uStack_5c,&uStack_5a);
  iVar11 = AudioAMRD_UTIL_mpy_32_16(uStack_5c,uStack_5a,*(undefined2 *)(param_1 + lVar12));
  param_2[iVar2] = (short)(iVar11 + aiStack_30[iVar2] + iVar18 >> (uVar20 & 0x1f));
  param_2[iVar8] = (short)((short)((int)*(short *)(param_1 + lVar12) >> (uVar19 & 0x1f)) + 1) >> 1;
  return;
}

