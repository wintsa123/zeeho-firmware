// 功能：功能未能确认。
// rea decompile_all
// name: celt_fir
// address: 0x10ca68
// body: available
// range: 0x10ca68-0x10ce83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void celt_fir(short *param_1,long param_2,undefined2 *param_3,uint param_4,uint param_5,long param_6
             )

{
  long lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined2 uVar13;
  short sVar14;
  long lVar15;
  short *psVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  undefined2 *puVar20;
  short *psVar21;
  int iVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  short *psVar31;
  int iVar32;
  short *psVar33;
  int iVar34;
  int iVar35;
  short *psVar36;
  short asStack_180 [128];
  
  uVar26 = -(ulong)(param_5 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_5 << 1;
  lVar10 = -(uVar26 + 0x10 & 0xfffffffffffffff0);
  lVar11 = -((-(ulong)(param_5 + param_4 >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(param_5 + param_4) << 1) + 0x10 & 0xfffffffffffffff0);
  if ((int)param_5 < 1) {
    if ((int)param_4 < 1) goto LAB_0010cb3c;
LAB_0010cafc:
    lVar15 = 0;
    do {
      iVar25 = (int)lVar15;
      psVar21 = param_1 + lVar15;
      lVar15 = lVar15 + 1;
      *(short *)((long)asStack_180 + (long)(int)(param_5 + iVar25) * 2 + lVar11 + lVar10 + 0x100) =
           *psVar21;
    } while ((int)lVar15 < (int)param_4);
    if ((int)param_5 < 1) goto LAB_0010cb3c;
  }
  else {
    puVar20 = (undefined2 *)(param_2 + uVar26);
    lVar15 = 0;
    do {
      puVar20 = puVar20 + -1;
      *(undefined2 *)((long)asStack_180 + lVar15 * 2 + lVar10 + 0x100) = *puVar20;
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < (int)param_5);
    puVar20 = (undefined2 *)(param_6 + uVar26);
    lVar15 = 0;
    do {
      puVar20 = puVar20 + -1;
      *(undefined2 *)((long)asStack_180 + lVar15 * 2 + lVar11 + lVar10 + 0x100) = *puVar20;
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < (int)param_5);
    if (0 < (int)param_4) goto LAB_0010cafc;
  }
  psVar21 = param_1 + (int)param_4;
  lVar15 = 0;
  do {
    psVar21 = psVar21 + -1;
    *(short *)(param_6 + lVar15 * 2) = *psVar21;
    lVar15 = lVar15 + 1;
  } while ((int)lVar15 < (int)param_5);
LAB_0010cb3c:
  uVar26 = 0;
  if (3 < (int)param_4) {
    psVar21 = (short *)((long)asStack_180 + lVar11 + lVar10 + 0x106);
    uVar5 = param_5 - 4 >> 2;
    uVar6 = param_4 - 4 >> 2;
    iVar25 = (uVar5 + 1) * 4;
    psVar36 = param_1;
    puVar20 = param_3;
    do {
      iVar34 = (int)psVar21[-3];
      iVar22 = (int)psVar21[-2];
      iVar28 = (int)psVar21[-1];
      if ((int)param_5 < 4) {
        iVar29 = 2;
        iVar30 = 1;
        iVar12 = 0;
        iVar27 = 0;
        iVar35 = 0;
        iVar24 = 0;
        iVar32 = 0;
        iVar19 = 0;
        psVar16 = (short *)((long)asStack_180 + lVar10 + 0x100);
        psVar31 = psVar21;
      }
      else {
        iVar12 = 0;
        iVar27 = 0;
        iVar35 = 0;
        iVar24 = 0;
        psVar16 = psVar21;
        psVar31 = (short *)((long)asStack_180 + lVar10 + 0x100);
        do {
          sVar23 = *psVar16;
          iVar32 = (int)sVar23;
          psVar33 = psVar16 + 4;
          sVar14 = *psVar31;
          sVar2 = psVar31[2];
          sVar3 = psVar31[3];
          iVar29 = iVar34 * sVar14;
          iVar34 = (int)psVar16[1];
          iVar30 = sVar14 * iVar22;
          iVar19 = sVar14 * iVar28;
          sVar4 = psVar31[1];
          iVar7 = iVar22 * sVar4;
          iVar22 = (int)psVar16[2];
          iVar8 = iVar28 * sVar4;
          iVar9 = iVar28 * sVar2;
          iVar28 = (int)psVar16[3];
          iVar24 = iVar24 + iVar29 + iVar7 + iVar9 + (int)sVar23 * (int)sVar3;
          iVar35 = iVar35 + iVar30 + iVar8 + (int)sVar23 * (int)sVar2 + iVar34 * sVar3;
          iVar27 = iVar27 + iVar19 + (int)sVar23 * (int)sVar4 + iVar34 * sVar2 + iVar22 * sVar3;
          iVar12 = iVar12 + (int)sVar14 * (int)sVar23 + sVar4 * iVar34 + sVar2 * iVar22 +
                   iVar28 * sVar3;
          psVar16 = psVar33;
          psVar31 = psVar31 + 4;
        } while (psVar33 != psVar21 + (ulong)uVar5 * 4 + 4);
        psVar16 = (short *)((long)asStack_180 + (ulong)uVar5 * 8 + lVar10 + 0x108);
        psVar31 = psVar21 + (ulong)uVar5 * 4 + 4;
        iVar29 = iVar25 + 2;
        iVar30 = iVar25 + 1;
        iVar19 = iVar25;
      }
      psVar33 = psVar31;
      if (iVar19 < (int)param_5) {
        sVar23 = *psVar16;
        psVar33 = psVar31 + 1;
        iVar32 = (int)*psVar31;
        psVar16 = psVar16 + 1;
        iVar24 = iVar24 + iVar34 * sVar23;
        iVar35 = iVar35 + iVar22 * sVar23;
        iVar27 = iVar27 + iVar28 * sVar23;
        iVar12 = iVar12 + (int)*psVar31 * (int)sVar23;
      }
      psVar31 = psVar33;
      if (iVar30 < (int)param_5) {
        sVar23 = *psVar16;
        psVar31 = psVar33 + 1;
        iVar34 = (int)*psVar33;
        psVar16 = psVar16 + 1;
        iVar24 = iVar24 + iVar22 * sVar23;
        iVar35 = iVar35 + iVar28 * sVar23;
        iVar27 = iVar27 + iVar32 * sVar23;
        iVar12 = iVar12 + iVar34 * sVar23;
      }
      if (iVar29 < (int)param_5) {
        sVar23 = *psVar16;
        iVar24 = iVar24 + iVar28 * sVar23;
        iVar35 = iVar35 + iVar32 * sVar23;
        iVar27 = iVar27 + iVar34 * sVar23;
        iVar12 = iVar12 + (int)*psVar31 * (int)sVar23;
      }
      uVar13 = 0x7fff;
      iVar22 = (int)*psVar36 + (iVar24 + 0x800 >> 0xc);
      if ((iVar22 < 0x8000) && (uVar13 = (undefined2)iVar22, iVar22 < -0x8000)) {
        uVar13 = 0x8000;
      }
      *puVar20 = uVar13;
      uVar13 = 0x7fff;
      iVar22 = (int)psVar36[1] + (iVar35 + 0x800 >> 0xc);
      if ((iVar22 < 0x8000) && (uVar13 = (undefined2)iVar22, iVar22 < -0x8000)) {
        uVar13 = 0x8000;
      }
      puVar20[1] = uVar13;
      uVar13 = 0x7fff;
      iVar22 = (int)psVar36[2] + (iVar27 + 0x800 >> 0xc);
      if ((iVar22 < 0x8000) && (uVar13 = (undefined2)iVar22, iVar22 < -0x8000)) {
        uVar13 = 0x8000;
      }
      puVar20[2] = uVar13;
      uVar13 = 0x7fff;
      iVar22 = (int)psVar36[3] + (iVar12 + 0x800 >> 0xc);
      if ((iVar22 < 0x8000) && (uVar13 = (undefined2)iVar22, iVar22 < -0x8000)) {
        uVar13 = 0x8000;
      }
      psVar21 = psVar21 + 4;
      puVar20[3] = uVar13;
      puVar20 = puVar20 + 4;
      psVar36 = psVar36 + 4;
    } while ((short *)((long)asStack_180 + (ulong)uVar6 * 8 + lVar11 + lVar10 + 0x10e) != psVar21);
    uVar26 = (ulong)((uVar6 + 1) * 4);
  }
  if ((int)uVar26 < (int)param_4) {
    uVar17 = -(uVar26 >> 0x1f) & 0xfffffffe00000000 | uVar26 << 1;
    lVar15 = 0;
    do {
      lVar18 = 0;
      iVar25 = 0;
      if ((int)param_5 < 1) {
        sVar23 = *(short *)((long)param_1 + lVar15 + uVar17);
        iVar25 = (int)sVar23;
        iVar22 = 0;
LAB_0010ce34:
        sVar14 = -0x8000;
        if (-0x8001 < iVar25) {
          sVar14 = sVar23 + (short)iVar22;
        }
      }
      else {
        do {
          iVar22 = (int)lVar18;
          lVar1 = lVar18 * 2;
          lVar18 = lVar18 + 1;
          iVar25 = iVar25 + (int)*(short *)((long)asStack_180 +
                                           (long)((int)uVar26 + iVar22) * 2 + lVar11 + lVar10 +
                                           0x100) *
                            (int)*(short *)((long)asStack_180 + lVar1 + lVar10 + 0x100);
        } while ((int)lVar18 < (int)param_5);
        sVar23 = *(short *)((long)param_1 + lVar15 + uVar17);
        sVar14 = 0x7fff;
        iVar22 = iVar25 + 0x800 >> 0xc;
        iVar25 = sVar23 + iVar22;
        if (iVar25 < 0x8000) goto LAB_0010ce34;
      }
      uVar5 = (int)uVar26 + 1;
      uVar26 = (ulong)uVar5;
      *(short *)((long)param_3 + lVar15 + uVar17) = sVar14;
      lVar15 = lVar15 + 2;
    } while (param_4 != uVar5);
  }
  return;
}

