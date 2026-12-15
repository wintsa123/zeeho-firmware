// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: R4_FFT
// address: 0x107a58
// body: available
// range: 0x107860-0x107c33 inclusive
// range: 0x107c38-0x107e0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void R4_FFT(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 *puVar29;
  ulong uVar30;
  int iVar31;
  int *piVar32;
  int *piVar33;
  byte *pbVar34;
  int *piVar35;
  int iVar36;
  int *piVar37;
  int iVar38;
  int iVar39;
  
  lVar21 = (long)param_1;
  uVar8 = *(uint *)(&DAT_00115068 + lVar21 * 4);
  iVar24 = *(int *)(&DAT_00115070 + lVar21 * 4);
  lVar21 = (long)*(int *)((long)&bit_revtab_offset + lVar21 * 4);
  iVar39 = 1 << (ulong)(uVar8 & 0x1f);
  bVar11 = bit_revtab[lVar21];
  puVar29 = bit_revtab + lVar21;
  if (bVar11 == 0) {
    pbVar34 = bit_revtab + lVar21 + 1;
  }
  else {
    while( true ) {
      uVar22 = (ulong)bVar11;
      uVar30 = (ulong)(byte)puVar29[1];
      lVar19 = uVar22 * 4;
      lVar20 = uVar30 * 4;
      lVar21 = lVar19 + 1;
      lVar3 = lVar20 + 1;
      iVar9 = param_2[uVar22 * 4];
      iVar10 = param_2[lVar21];
      param_2[uVar22 * 4] = param_2[uVar30 * 4];
      param_2[lVar21] = param_2[lVar3];
      param_2[uVar30 * 4] = iVar9;
      param_2[lVar3] = iVar10;
      iVar9 = param_2[lVar19 + 3];
      iVar10 = param_2[lVar19 + 2];
      param_2[lVar19 + 2] = param_2[(long)iVar39 + uVar30 * 4];
      param_2[lVar19 + 3] = param_2[iVar39 + lVar3];
      param_2[(long)iVar39 + uVar30 * 4] = iVar10;
      param_2[iVar39 + lVar3] = iVar9;
      iVar9 = param_2[iVar39 + lVar21];
      iVar10 = param_2[(long)iVar39 + uVar22 * 4];
      param_2[(long)iVar39 + uVar22 * 4] = param_2[lVar20 + 2];
      param_2[iVar39 + lVar21] = param_2[lVar20 + 3];
      param_2[lVar20 + 2] = iVar10;
      param_2[lVar20 + 3] = iVar9;
      iVar9 = param_2[(long)iVar39 + lVar19 + 3];
      iVar10 = param_2[(long)iVar39 + lVar19 + 2];
      param_2[(long)iVar39 + lVar19 + 2] = param_2[(long)iVar39 + lVar20 + 2];
      param_2[(long)iVar39 + lVar19 + 3] = param_2[(long)iVar39 + lVar20 + 3];
      param_2[(long)iVar39 + lVar20 + 2] = iVar10;
      param_2[(long)iVar39 + lVar20 + 3] = iVar9;
      bVar11 = puVar29[2];
      if (bVar11 == 0) break;
      puVar29 = puVar29 + 2;
    }
    pbVar34 = puVar29 + 3;
  }
  uVar22 = 0;
  do {
    lVar21 = uVar22 * 4;
    iVar9 = param_2[lVar21 + 2];
    iVar10 = param_2[lVar21 + 3];
    param_2[lVar21 + 2] = param_2[(long)iVar39 + uVar22 * 4];
    param_2[lVar21 + 3] = param_2[(long)iVar39 + lVar21 + 1];
    param_2[(long)iVar39 + uVar22 * 4] = iVar9;
    param_2[(long)iVar39 + lVar21 + 1] = iVar10;
    bVar11 = *pbVar34;
    uVar22 = (ulong)bVar11;
    pbVar34 = pbVar34 + 1;
  } while (bVar11 != 0);
  if ((uVar8 & 1) == 0) {
    piVar23 = param_2;
    for (iVar39 = iVar24 >> 2; iVar39 != 0; iVar39 = iVar39 + -1) {
      iVar9 = *piVar23 + piVar23[2];
      iVar13 = *piVar23 - piVar23[2];
      iVar10 = piVar23[1] + piVar23[3];
      iVar25 = piVar23[1] - piVar23[3];
      iVar36 = piVar23[4] + piVar23[6];
      iVar26 = piVar23[4] - piVar23[6];
      iVar27 = piVar23[5] + piVar23[7];
      iVar14 = piVar23[5] - piVar23[7];
      *piVar23 = iVar9 + iVar36;
      piVar23[1] = iVar10 + iVar27;
      piVar23[2] = iVar13 + iVar14;
      piVar23[3] = iVar25 - iVar26;
      piVar23[4] = iVar9 - iVar36;
      piVar23[5] = iVar10 - iVar27;
      piVar23[6] = iVar13 - iVar14;
      piVar23[7] = iVar25 + iVar26;
      piVar23 = piVar23 + 8;
    }
    iVar39 = 4;
    iVar24 = iVar24 >> 4;
    puVar29 = (undefined1 *)&twidTab_Even;
  }
  else {
    iVar39 = iVar24 >> 3;
    iVar24 = iVar24 >> 5;
    piVar23 = param_2;
    if (iVar39 == 0) {
      iVar39 = 8;
      puVar29 = twidTab_Odd;
    }
    else {
      do {
        iVar39 = iVar39 + -1;
        iVar15 = piVar23[9] - piVar23[0xb];
        iVar36 = piVar23[8] - piVar23[10];
        iVar13 = piVar23[0xc] - piVar23[0xe];
        iVar27 = piVar23[0xd] - piVar23[0xf];
        iVar9 = piVar23[0xc] + piVar23[0xe];
        iVar31 = iVar36 - iVar27;
        iVar10 = piVar23[8] + piVar23[10];
        iVar36 = iVar36 + iVar27;
        iVar27 = iVar15 + iVar13;
        iVar15 = iVar15 - iVar13;
        iVar13 = piVar23[9] + piVar23[0xb];
        iVar25 = piVar23[0xd] + piVar23[0xf];
        iVar16 = *piVar23 - piVar23[2];
        iVar26 = *piVar23 + piVar23[2];
        iVar14 = piVar23[1] + piVar23[3];
        iVar17 = piVar23[5] - piVar23[7];
        iVar38 = piVar23[1] - piVar23[3];
        iVar12 = piVar23[4] + piVar23[6];
        iVar18 = piVar23[4] - piVar23[6];
        iVar28 = piVar23[5] + piVar23[7];
        iVar4 = iVar16 - iVar17 >> 1;
        iVar5 = iVar38 + iVar18 >> 1;
        iVar16 = iVar16 + iVar17 >> 1;
        iVar17 = iVar38 - iVar18 >> 1;
        iVar38 = (int)((ulong)((long)(iVar31 - iVar27) * 0x5a82799a) >> 0x20);
        iVar27 = (int)((ulong)((long)(iVar31 + iVar27) * 0x5a82799a) >> 0x20);
        iVar31 = (int)((ulong)((long)(iVar36 + iVar15) * 0x5a82799a) >> 0x20);
        iVar36 = (int)((ulong)((long)(iVar36 - iVar15) * 0x5a82799a) >> 0x20);
        piVar23[0xe] = iVar4 + iVar38;
        piVar23[0xf] = iVar5 + iVar27;
        piVar23[10] = iVar16 - iVar31;
        piVar23[0xb] = iVar17 + iVar36;
        piVar23[2] = iVar16 + iVar31;
        piVar23[3] = iVar17 - iVar36;
        piVar23[6] = iVar4 - iVar38;
        piVar23[7] = iVar5 - iVar27;
        iVar36 = iVar10 + iVar9 >> 1;
        iVar27 = iVar13 + iVar25 >> 1;
        iVar4 = iVar26 + iVar12 >> 1;
        iVar5 = iVar14 + iVar28 >> 1;
        iVar9 = iVar10 - iVar9 >> 1;
        iVar10 = iVar13 - iVar25 >> 1;
        iVar13 = iVar26 - iVar12 >> 1;
        iVar25 = iVar14 - iVar28 >> 1;
        *piVar23 = iVar36 + iVar4;
        piVar23[1] = iVar27 + iVar5;
        piVar23[4] = iVar10 + iVar13;
        piVar23[5] = iVar25 - iVar9;
        piVar23[8] = iVar4 - iVar36;
        piVar23[9] = iVar5 - iVar27;
        piVar23[0xc] = iVar13 - iVar10;
        piVar23[0xd] = iVar9 + iVar25;
        piVar23 = piVar23 + 0x10;
      } while (iVar39 != 0);
      puVar29 = twidTab_Odd;
      iVar39 = 8;
    }
  }
  if (iVar24 == 0) {
    return;
  }
  do {
    lVar21 = (long)(iVar39 * 2);
    uVar22 = -(ulong)((uint)(iVar39 * 6) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)(iVar39 * 6) << 2;
    piVar23 = param_2;
    iVar9 = iVar24;
    do {
      if (iVar39 != 0) {
        piVar35 = piVar23 + lVar21;
        piVar33 = (int *)((long)piVar23 + uVar22 + 4);
        piVar32 = (int *)puVar29;
        piVar37 = piVar23;
        do {
          piVar1 = piVar32 + 2;
          piVar6 = piVar32 + 3;
          iVar25 = (int)((ulong)((long)piVar32[1] * (long)(*piVar35 + piVar35[1])) >> 0x20);
          iVar27 = iVar25 + (int)((ulong)((long)*piVar32 * (long)piVar35[1]) >> 0x20);
          iVar25 = (int)((ulong)((long)(*piVar32 + piVar32[1] * 2) * (long)*piVar35) >> 0x20) -
                   iVar25;
          piVar2 = piVar32 + 4;
          piVar7 = piVar32 + 5;
          piVar32 = piVar32 + 6;
          iVar28 = (int)((ulong)((long)*piVar6 * (long)(piVar37[lVar21 * 2] + piVar33[-lVar21])) >>
                        0x20);
          iVar10 = iVar28 + (int)((ulong)((long)*piVar1 * (long)piVar33[-lVar21]) >> 0x20);
          iVar28 = (int)((ulong)((long)(*piVar1 + *piVar6 * 2) * (long)piVar37[lVar21 * 2]) >> 0x20)
                   - iVar28;
          iVar26 = (int)((ulong)((long)*piVar7 * (long)(piVar35[lVar21 * 2] + *piVar33)) >> 0x20);
          iVar36 = iVar26 + (int)((ulong)((long)*piVar33 * (long)*piVar2) >> 0x20);
          iVar26 = (int)((ulong)((long)piVar35[lVar21 * 2] * (long)(*piVar2 + *piVar7 * 2)) >> 0x20)
                   - iVar26;
          iVar14 = (*piVar37 >> 2) - iVar25;
          iVar12 = (piVar37[1] >> 2) - iVar27;
          iVar27 = iVar27 + (piVar37[1] >> 2);
          iVar13 = iVar10 + iVar36;
          iVar36 = iVar36 - iVar10;
          iVar25 = iVar25 + (*piVar37 >> 2);
          iVar10 = iVar28 + iVar26;
          iVar28 = iVar28 - iVar26;
          piVar35[lVar21 * 2] = iVar14 + iVar36;
          *piVar33 = iVar12 + iVar28;
          piVar35[lVar21] = iVar25 - iVar10;
          piVar33[-lVar21] = iVar27 - iVar13;
          *piVar35 = iVar14 - iVar36;
          piVar33[lVar21 * -2] = iVar12 - iVar28;
          *(int *)((long)piVar37 + lVar21 * -0xc + uVar22) = iVar25 + iVar10;
          piVar35 = piVar35 + 2;
          piVar33[lVar21 * -3] = iVar27 + iVar13;
          piVar37 = piVar37 + 2;
          piVar33 = piVar33 + 2;
        } while (piVar32 != (int *)((long)puVar29 + ((ulong)(iVar39 - 1) + 1) * 6 * 4));
        piVar23 = piVar23 + (ulong)(iVar39 - 1) * 2 + 2;
      }
      iVar9 = iVar9 + -1;
      piVar23 = (int *)((long)piVar23 + uVar22);
    } while (iVar9 != 0);
    iVar24 = iVar24 >> 2;
    puVar29 = (undefined1 *)((long)puVar29 + uVar22);
    iVar39 = iVar39 * 4;
  } while (iVar24 != 0);
  return;
}

