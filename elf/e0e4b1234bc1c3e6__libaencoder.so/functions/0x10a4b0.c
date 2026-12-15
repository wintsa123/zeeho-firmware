// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、memcpy 的调用。
// rea decompile_all
// name: AudioAACENCIFilterBank
// address: 0x10a4b0
// body: available
// range: 0x10a4b0-0x10a8cb inclusive
// range: 0x10a8d0-0x10aa93 inclusive
// range: 0x10aa98-0x10aaa3 inclusive
// range: 0x10aaa8-0x10abef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a8c8 to 0x104cc0 AudioAACENCFreeMemory (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10ab7c to 0x104cc0 AudioAACENCFreeMemory (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCIFilterBank
               (long param_1,long param_2,void *param_3,void *param_4,void *param_5,int param_6)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  double *__src;
  void *__dest;
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  int *piVar19;
  int *piVar18;
  uint uVar20;
  uint uVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  int iVar24;
  int iVar25;
  double *pdVar26;
  double *pdVar27;
  double *pdVar28;
  void *__src_00;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  double dVar38;
  undefined1 auVar39 [16];
  double dVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  
  uVar4 = *(uint *)(param_2 + 8);
  __src = (double *)AudioAACENCAllocMemory(0x4000);
  __dest = (void *)AudioAACENCAllocMemory(0x4000);
  pdVar12 = __src;
  if (param_6 == 1) {
    pdVar26 = *(double **)(param_1 + 0x74);
    memcpy(__dest,param_5,0x2000);
    if (uVar4 != 2) goto LAB_0010ab34;
    pdVar27 = pdVar26;
    pdVar28 = __src;
  }
  else {
    pdVar26 = *(double **)(param_1 + 0x7c);
    if (uVar4 < 2) {
      pdVar26 = *(double **)(param_1 + 0x74);
    }
    pdVar27 = *(double **)(param_1 + 0x7c);
    if (uVar4 == 0 || uVar4 == 3) {
      pdVar27 = *(double **)(param_1 + 0x74);
    }
    memcpy(__dest,param_5,0x2000);
    pdVar28 = (double *)((long)__dest + 0xe00);
    if (uVar4 != 2) goto LAB_0010a87c;
  }
  uVar10 = (ulong)__src >> 3 & 1;
  iVar9 = (int)uVar10;
  lVar11 = uVar10 * 8;
  lVar1 = lVar11 + 0x400;
  uVar4 = (0x7cU - iVar9 >> 2) + 1;
  __src_00 = param_3;
  do {
    pvVar2 = (void *)((long)__src_00 + 0x400);
    pdVar12 = memcpy(pdVar12,__src_00,0x400);
    auVar33._8_8_ = 0x302010007060504;
    auVar33._0_8_ = 0xb0a09080f0e0d0c;
    if (param_6 == 1) {
      if (pdVar28 < pdVar26 + 4 && pdVar26 < pdVar28 + 0x84) {
        pdVar15 = pdVar28;
        piVar18 = &DAT_00118bbc;
        do {
          piVar19 = piVar18 + -1;
          iVar23 = *piVar18;
          *pdVar15 = *pdVar15 * *pdVar26;
          pdVar15[0x80] = pdVar15[0x80] * (double)iVar23;
          pdVar15 = pdVar15 + 1;
          piVar18 = piVar19;
          pdVar26 = pdVar26 + 1;
        } while (piVar19 != (int *)(AudioAACENCpow14 + 0xc));
        pdVar28 = pdVar28 + 0x100;
      }
      else {
        bVar3 = ((uint)pdVar28 >> 3 & 1) == 0;
        if (bVar3) {
          uVar20 = 0x20;
          iVar23 = 0x80;
          iVar25 = 0x80;
          iVar24 = 0x80;
        }
        else {
          iVar25 = 0x7f;
          iVar24 = 0x7f;
          iVar23 = 0x7c;
          uVar20 = 0x1f;
          *pdVar28 = *pdVar28 * *pdVar26;
          pdVar28[0x80] = pdVar28[0x80] * 2147443222.0;
        }
        lVar14 = (ulong)!bVar3 * 8;
        lVar13 = lVar14 + 0x400;
        lVar17 = 0x10;
        lVar16 = 0;
        uVar21 = 0;
        pauVar22 = (undefined1 (*) [16])(&DAT_00118bb0 + (ulong)!bVar3 * -4);
        do {
          uVar21 = uVar21 + 1;
          pdVar15 = (double *)((long)pdVar26 + lVar16 + lVar14);
          dVar29 = *pdVar15;
          pdVar7 = (double *)((long)pdVar28 + lVar16 + lVar14);
          dVar40 = *pdVar7;
          pdVar8 = (double *)((long)pdVar26 + lVar17 + lVar14);
          dVar31 = *pdVar8;
          dVar30 = pdVar8[1];
          pdVar8 = (double *)((long)pdVar28 + lVar17 + lVar14);
          dVar34 = *pdVar8;
          dVar38 = pdVar8[1];
          auVar35 = a64_TBL(ZEXT816(0),*pauVar22,auVar33);
          auVar37._0_8_ = (long)auVar35._0_4_;
          auVar37._8_8_ = (long)auVar35._4_4_;
          auVar39._0_8_ = (long)auVar35._8_4_;
          auVar39._8_8_ = (long)auVar35._12_4_;
          pdVar8 = (double *)((long)pdVar28 + lVar16 + lVar14);
          pdVar8[1] = pdVar7[1] * pdVar15[1];
          *pdVar8 = dVar40 * dVar29;
          pdVar15 = (double *)((long)pdVar28 + lVar17 + lVar14);
          pdVar15[1] = dVar30 * dVar38;
          *pdVar15 = dVar31 * dVar34;
          auVar37 = NEON_scvtf(auVar37,8);
          auVar35 = *(undefined1 (*) [16])((long)pdVar28 + lVar16 + lVar13);
          pdVar15 = (double *)((long)pdVar28 + lVar17 + lVar13);
          dVar29 = *pdVar15;
          dVar31 = pdVar15[1];
          auVar39 = NEON_scvtf(auVar39,8);
          pdVar15 = (double *)((long)pdVar28 + lVar16 + lVar13);
          pdVar15[1] = auVar37._8_8_ * auVar35._8_8_;
          *pdVar15 = auVar37._0_8_ * auVar35._0_8_;
          lVar16 = lVar16 + 0x20;
          pdVar15 = (double *)((long)pdVar28 + lVar17 + lVar13);
          pdVar15[1] = auVar39._8_8_ * dVar31;
          *pdVar15 = auVar39._0_8_ * dVar29;
          lVar17 = lVar17 + 0x20;
          pauVar22 = pauVar22 + -1;
        } while (uVar21 < uVar20);
        iVar5 = iVar23 + (uint)!bVar3;
        if (iVar23 != iVar25) {
          iVar6 = (&AudioAACENCsin_window_short_table)[0x7f - iVar5];
          pdVar28[iVar5] = pdVar28[iVar5] * pdVar26[iVar5];
          iVar25 = iVar5 + 1;
          pdVar28[(long)iVar5 + 0x80] = pdVar28[(long)iVar5 + 0x80] * (double)iVar6;
          if (iVar24 - iVar23 != 1) {
            iVar5 = iVar5 + 2;
            iVar6 = (&AudioAACENCsin_window_short_table)[0x7f - iVar25];
            pdVar28[iVar25] = pdVar28[iVar25] * pdVar26[iVar25];
            pdVar28[(long)iVar25 + 0x80] = pdVar28[(long)iVar25 + 0x80] * (double)iVar6;
            if (iVar24 - iVar23 != 2) {
              iVar23 = (&AudioAACENCsin_window_short_table)[0x7f - iVar5];
              pdVar28[iVar5] = pdVar28[iVar5] * pdVar26[iVar5];
              pdVar28[(long)iVar5 + 0x80] = pdVar28[(long)iVar5 + 0x80] * (double)iVar23;
            }
          }
        }
        pdVar28 = pdVar28 + 0x100;
      }
    }
    else {
      if (pdVar12 + 0x80 < pdVar28 + 0x84 && pdVar28 < pdVar12 + 0x84 ||
          pdVar28 < pdVar12 + 4 && pdVar12 < pdVar28 + 0x84) {
        lVar16 = 0x400;
        lVar13 = 0;
        piVar18 = &DAT_00118bbc;
        do {
          iVar24 = (&AudioAACENCsin_window_short_table)[lVar13];
          dVar29 = pdVar12[lVar13];
          iVar23 = *piVar18;
          pdVar12[lVar13] = (double)iVar24 * dVar29;
          pdVar28[lVar13] = pdVar28[lVar13] + (double)iVar24 * dVar29;
          lVar13 = lVar13 + 1;
          *(double *)((long)pdVar28 + lVar16) = (double)iVar23 * *(double *)((long)pdVar12 + lVar16)
          ;
          lVar16 = lVar16 + 8;
          piVar18 = piVar18 + -1;
        } while (lVar13 != 0x80);
      }
      else {
        if (iVar9 == 0) {
          iVar23 = 0x80;
        }
        else {
          iVar23 = 0x7f;
          dVar29 = *pdVar12;
          *pdVar12 = dVar29 * 13176712.0;
          *pdVar28 = *pdVar28 + dVar29 * 13176712.0;
          pdVar28[0x80] = pdVar12[0x80] * 2147443222.0;
        }
        lVar16 = 0x10;
        uVar20 = 0;
        lVar13 = 0;
        piVar18 = &AudioAACENCsin_window_short_table + uVar10;
        pauVar22 = (undefined1 (*) [16])(&DAT_00118bb0 + uVar10 * -4);
        do {
          uVar20 = uVar20 + 1;
          pdVar26 = (double *)((long)__src + lVar13 + lVar11);
          auVar42._0_8_ = (long)*piVar18;
          auVar42._8_8_ = (long)piVar18[1];
          auVar32._0_8_ = (long)piVar18[2];
          auVar32._8_8_ = (long)piVar18[3];
          auVar35._8_8_ = 0x302010007060504;
          auVar35._0_8_ = 0xb0a09080f0e0d0c;
          auVar35 = a64_TBL(ZEXT816(0),*pauVar22,auVar35);
          pdVar15 = (double *)((long)__src + lVar16 + lVar11);
          auVar39 = NEON_scvtf(auVar42,8);
          auVar33 = NEON_scvtf(auVar32,8);
          auVar43._0_8_ = (long)auVar35._0_4_;
          auVar43._8_8_ = (long)auVar35._4_4_;
          auVar36._0_8_ = (long)auVar35._8_4_;
          auVar36._8_8_ = (long)auVar35._12_4_;
          dVar38 = auVar39._0_8_ * *pdVar26;
          dVar40 = auVar39._8_8_ * pdVar26[1];
          dVar30 = auVar33._0_8_ * *pdVar15;
          dVar34 = auVar33._8_8_ * pdVar15[1];
          auVar35 = NEON_scvtf(auVar43,8);
          auVar33 = NEON_scvtf(auVar36,8);
          pdVar26 = (double *)((long)__src + lVar13 + lVar11);
          pdVar26[1] = dVar40;
          *pdVar26 = dVar38;
          pdVar26 = (double *)((long)__src + lVar16 + lVar11);
          pdVar26[1] = dVar34;
          *pdVar26 = dVar30;
          pdVar26 = (double *)((long)pdVar28 + lVar13 + lVar11);
          dVar41 = *pdVar26;
          pdVar15 = (double *)((long)pdVar28 + lVar16 + lVar11);
          dVar29 = *pdVar15;
          dVar31 = pdVar15[1];
          pdVar15 = (double *)((long)pdVar28 + lVar13 + lVar11);
          pdVar15[1] = pdVar26[1] + dVar40;
          *pdVar15 = dVar41 + dVar38;
          pdVar26 = (double *)((long)pdVar28 + lVar16 + lVar11);
          pdVar26[1] = dVar31 + dVar34;
          *pdVar26 = dVar29 + dVar30;
          pdVar26 = (double *)((long)__src + lVar13 + lVar1);
          dVar29 = *pdVar26;
          pdVar15 = (double *)((long)__src + lVar16 + lVar1);
          dVar30 = pdVar15[1];
          dVar31 = *pdVar15;
          pdVar15 = (double *)((long)pdVar28 + lVar13 + lVar1);
          pdVar15[1] = auVar35._8_8_ * pdVar26[1];
          *pdVar15 = auVar35._0_8_ * dVar29;
          lVar13 = lVar13 + 0x20;
          pdVar26 = (double *)((long)pdVar28 + lVar16 + lVar1);
          pdVar26[1] = auVar33._8_8_ * dVar30;
          *pdVar26 = auVar33._0_8_ * dVar31;
          lVar16 = lVar16 + 0x20;
          piVar18 = piVar18 + 4;
          pauVar22 = pauVar22 + -1;
        } while (uVar20 < uVar4);
        iVar24 = uVar4 * 4 + (uint)(iVar9 != 0);
        iVar23 = iVar23 + uVar4 * -4;
        if (0x80 - iVar9 != uVar4 * 4) {
          dVar29 = pdVar12[iVar24];
          iVar5 = (&AudioAACENCsin_window_short_table)[iVar24];
          iVar6 = (&AudioAACENCsin_window_short_table)[0x7f - iVar24];
          pdVar12[iVar24] = (double)iVar5 * dVar29;
          iVar25 = iVar24 + 1;
          pdVar28[iVar24] = pdVar28[iVar24] + (double)iVar5 * dVar29;
          pdVar28[(long)iVar24 + 0x80] = (double)iVar6 * pdVar12[(long)iVar24 + 0x80];
          if (iVar23 != 1) {
            iVar24 = iVar24 + 2;
            iVar5 = (&AudioAACENCsin_window_short_table)[0x7f - iVar25];
            dVar29 = pdVar12[iVar25];
            iVar6 = (&AudioAACENCsin_window_short_table)[iVar25];
            pdVar12[iVar25] = (double)iVar6 * dVar29;
            pdVar28[iVar25] = pdVar28[iVar25] + (double)iVar6 * dVar29;
            pdVar28[(long)iVar25 + 0x80] = (double)iVar5 * pdVar12[(long)iVar25 + 0x80];
            if (iVar23 != 2) {
              iVar23 = (&AudioAACENCsin_window_short_table)[0x7f - iVar24];
              dVar29 = pdVar12[iVar24];
              iVar25 = (&AudioAACENCsin_window_short_table)[iVar24];
              pdVar12[iVar24] = (double)iVar25 * dVar29;
              pdVar28[iVar24] = pdVar28[iVar24] + (double)iVar25 * dVar29;
              pdVar28[(long)iVar24 + 0x80] = (double)iVar23 * pdVar12[(long)iVar24 + 0x80];
            }
          }
        }
      }
      pdVar28 = pdVar28 + 0x80;
    }
    __src_00 = pvVar2;
    pdVar26 = pdVar27;
  } while (pvVar2 != (void *)((long)param_3 + 0x2000));
  memset((void *)((long)__dest + 0x3200),0,0xe00);
  __src = pdVar12;
  if (param_6 == 1) {
LAB_0010ab34:
    memcpy(param_4,__src,0x4000);
    memcpy(param_5,(void *)((long)__dest + 0x2000),0x2000);
    AudioAACENCFreeMemory(__dest);
    AudioAACENCFreeMemory(__src);
    return;
  }
LAB_0010a87c:
  memcpy(param_4,__dest,0x2000);
  memcpy(param_5,(void *)((long)__dest + 0x2000),0x2000);
  AudioAACENCFreeMemory(__dest);
  if (pdVar12 == (double *)0x0) {
    return;
  }
  AudioAACENCFreeMemory(pdVar12);
  return;
}

