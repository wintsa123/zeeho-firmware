// 功能：功能未能确认。
// rea decompile_all
// name: aw_NSFilter
// address: 0x10d260
// body: available
// range: 0x10d260-0x10d6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_NSFilter(long *param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  int *piVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  int *piVar23;
  uint *puVar24;
  int iVar25;
  long lVar26;
  char *pcVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  undefined *puVar31;
  long lVar32;
  undefined1 *puVar33;
  long lVar34;
  uint uVar35;
  long lVar36;
  long lVar37;
  long local_20;
  uint local_18;
  int local_14;
  long local_10;
  
  if ((param_1 == (long *)0x0) || (lVar26 = *param_1, lVar26 == 0)) {
    return 0xffffffff;
  }
  if ((param_2 == 1) && (*(int *)(lVar26 + 0x8f0) == 1)) {
    local_10 = 1;
    lVar30 = lVar26;
  }
  else {
    local_10 = (long)param_2;
    lVar30 = lVar26 + local_10 * 0x3a;
  }
  if (*(char *)(lVar26 + local_10 * 0x65 + 0xc02) != '\0') {
    if (*(char *)(lVar30 + 0x87d) == '\x02') {
      iVar25 = *(int *)(lVar26 + 0x878);
      bVar8 = aw_fBandTotalShort[iVar25];
      bVar9 = aw_nsMaxBandsShort
              [(long)*(int *)(aw_nsMaxBandsShortOffset + (long)*(int *)((long)param_1 + 0x8c) * 4) +
               (long)iVar25];
      local_20 = 0x200;
      bVar10 = *(byte *)((long)&aw_nsMaxOrderShort + (long)*(int *)((long)param_1 + 0x8c));
      puVar33 = aw_fBandTabShort + (long)*(int *)(aw_fBandTabShortOffset + (long)iVar25 * 4) * 2;
      local_14 = 8;
    }
    else {
      iVar25 = *(int *)(lVar26 + 0x878);
      bVar8 = "))/113//+++("[iVar25];
      bVar9 = aw_nsMaxBandsLong
              [(long)*(int *)(aw_nsMaxBandsLongOffset + (long)*(int *)((long)param_1 + 0x8c) * 4) +
               (long)iVar25];
      local_20 = 0x1000;
      bVar10 = *(byte *)((long)&aw_nsMaxOrderLong + (long)*(int *)((long)param_1 + 0x8c));
      puVar33 = aw_fBandTabLong + (long)*(int *)(aw_fBandTabLongOffset + (long)iVar25 * 4) * 2;
      local_14 = 1;
    }
    local_18 = (uint)bVar8;
    piVar1 = (int *)(lVar26 + 0xccc);
    lVar2 = lVar26 + 0xd1c;
    lVar37 = 0;
    if (*(byte *)(lVar30 + 0x87f) < bVar9) {
      bVar9 = *(byte *)(lVar30 + 0x87f);
    }
    uVar4 = (uint)bVar9;
    uVar35 = 0;
    lVar16 = local_10 * 0x65;
    lVar36 = lVar26 + local_10 * 0x1000 + 0x1048;
    lVar30 = lVar26 + lVar16 + 0xc20;
    lVar32 = lVar26 + lVar16 + 0xc10;
    pcVar27 = (char *)(lVar30 + 3);
    lVar34 = lVar32 + 3;
    lVar32 = lVar32 + 0xb;
    lVar30 = lVar30 + 0xb;
    do {
      bVar8 = *(byte *)(lVar26 + (long)param_2 * 0x65 + lVar37 + 0xc03);
      if (bVar8 != 0) {
        lVar29 = 0;
        uVar14 = local_18;
        do {
          uVar12 = uVar14 - *(byte *)(lVar34 + lVar29);
          if ((int)uVar12 < 0) {
            uVar12 = 0;
          }
          bVar9 = bVar10;
          if (*(byte *)(lVar32 + lVar29) < bVar10) {
            bVar9 = *(byte *)(lVar32 + lVar29);
          }
          uVar5 = (uint)bVar9;
          if (uVar5 != 0) {
            uVar3 = uVar4;
            if ((int)uVar12 < (int)uVar4) {
              uVar3 = uVar12;
            }
            uVar15 = uVar4;
            if ((int)uVar14 < (int)uVar4) {
              uVar15 = uVar14;
            }
            iVar25 = (int)*(short *)(puVar33 + (long)(int)uVar15 * 2) -
                     (int)*(short *)(puVar33 + (long)(int)uVar3 * 2);
            if (0 < iVar25) {
              cVar7 = *pcVar27;
              pcVar27 = pcVar27 + 1;
              iVar22 = *(short *)(puVar33 + (long)(int)uVar15 * 2) + -1;
              if (cVar7 == '\0') {
                iVar22 = (int)*(short *)(puVar33 + (long)(int)uVar3 * 2);
              }
              cVar11 = *(char *)(lVar26 + lVar16 + 0xc0b + lVar37);
              if (cVar11 == '\x03') {
                puVar31 = &DAT_00115d98;
LAB_0010d5d4:
                lVar17 = 0;
                piVar18 = piVar1;
                do {
                  iVar13 = (int)lVar17;
                  lVar20 = 0;
                  iVar6 = *(int *)(puVar31 + ((ulong)*(byte *)(lVar30 + lVar17) & 0xf) * 4);
                  piVar23 = piVar18;
                  if (iVar13 != 0) {
                    do {
                      piVar23 = piVar23 + -1;
                      *(int *)(lVar2 + lVar20 * 4) =
                           piVar1[lVar20] +
                           (int)((ulong)((long)*piVar23 * (long)iVar6) >> 0x20) * -2;
                      lVar20 = lVar20 + 1;
                    } while ((int)lVar20 < iVar13);
                    lVar20 = 0;
                    do {
                      piVar1[lVar20] = *(int *)(lVar2 + lVar20 * 4);
                      lVar20 = lVar20 + 1;
                    } while ((int)lVar20 < iVar13);
                  }
                  lVar17 = lVar17 + 1;
                  *piVar18 = iVar6 >> 0xb;
                  piVar18 = piVar18 + 1;
                } while ((int)lVar17 < (int)uVar5);
              }
              else if (cVar11 == '\x04') {
                puVar31 = &DAT_00115dd8;
                goto LAB_0010d5d4;
              }
              puVar24 = (uint *)(lVar36 + (long)iVar22 * 4);
              lVar17 = 0;
              do {
                *(undefined4 *)(lVar2 + lVar17 * 4) = 0;
                lVar17 = lVar17 + 1;
              } while ((int)lVar17 < (int)uVar5);
              uVar28 = (ulong)(uVar5 - 1);
              lVar17 = 4;
              if (cVar7 != '\0') {
                lVar17 = -4;
              }
              uVar14 = 0;
              do {
                lVar20 = CONCAT44((int)*puVar24 >> 0xc,*puVar24 << 0x14);
                if (uVar5 != 1) {
                  piVar18 = (int *)(lVar2 + uVar28 * 4);
                  piVar23 = piVar1 + uVar28;
                  do {
                    iVar22 = *piVar18;
                    iVar6 = *piVar23;
                    piVar19 = piVar18 + -1;
                    *piVar18 = piVar18[-1];
                    lVar20 = lVar20 + (long)iVar22 * (long)iVar6;
                    piVar18 = piVar19;
                    piVar23 = piVar23 + -1;
                  } while ((int *)(lVar2 + (uVar28 - (uVar5 - 2)) * 4 + -4) != piVar19);
                }
                uVar21 = lVar20 + (long)*(int *)(lVar26 + 0xd1c) * (long)*(int *)(lVar26 + 0xccc);
                iVar22 = (int)(uVar21 >> 0x20);
                uVar3 = iVar22 >> 0x1f;
                uVar15 = uVar3 ^ 0x7fffffff;
                if (uVar3 == iVar22 >> 0x13) {
                  uVar15 = (uint)((((long)uVar21 >> 0x20) << 0x20 | uVar21 & 0xffffffff) >> 0x14);
                }
                *(uint *)(lVar26 + 0xd1c) = uVar15;
                iVar25 = iVar25 + -1;
                *puVar24 = uVar15;
                puVar24 = (uint *)((long)puVar24 + lVar17);
                uVar14 = uVar14 | (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
              } while (iVar25 != 0);
              uVar35 = uVar35 | uVar14;
            }
            lVar30 = lVar30 + (int)uVar5;
          }
          lVar29 = lVar29 + 1;
          uVar14 = uVar12;
        } while ((uint)bVar8 != (uint)lVar29 && (int)(uint)lVar29 <= (int)(uint)bVar8);
        lVar29 = (ulong)(bVar8 - 1) + 1;
        lVar34 = lVar34 + lVar29;
        lVar32 = lVar32 + lVar29;
      }
      lVar37 = lVar37 + 1;
      lVar36 = lVar36 + local_20;
    } while ((int)lVar37 < local_14);
    iVar25 = 0x1f;
    if (uVar35 != 0) {
      if ((int)uVar35 < 0) {
        iVar25 = -1;
      }
      else {
        iVar22 = 0;
        do {
          iVar25 = iVar22;
          uVar35 = uVar35 << 1;
          iVar22 = iVar25 + 1;
        } while (-1 < (int)uVar35);
      }
    }
    lVar26 = lVar26 + local_10 * 4;
    if (iVar25 < *(int *)(lVar26 + 0x1040)) {
      *(int *)(lVar26 + 0x1040) = iVar25;
    }
  }
  return 0;
}

