// 功能：功能未能确认；检查 uVar21 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: aw_NS
// address: 0x10c768
// body: available
// range: 0x10c768-0x10ca43 inclusive
// range: 0x10ca48-0x10cc43 inclusive
// range: 0x10cc48-0x10cd2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_NS(long *param_1,int param_2)

{
  long lVar1;
  short sVar2;
  short *psVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  short *psVar25;
  int local_10;
  int local_c;
  char *local_8;
  
  if ((param_1 == (long *)0x0) || (lVar14 = *param_1, lVar14 == 0)) {
    return 0xffffffff;
  }
  if ((param_2 == 1) && (*(int *)(lVar14 + 0x8f0) == 1)) {
    lVar8 = 1;
    lVar4 = lVar14;
  }
  else {
    lVar8 = (long)param_2;
    lVar4 = lVar14 + lVar8 * 0x3a;
  }
  lVar1 = lVar14 + lVar8 * 4;
  if (*(int *)(lVar1 + 0xbd8) == 0) {
    return 0;
  }
  if (*(char *)(lVar4 + 0x87d) == '\x02') {
    local_10 = 0x80;
    psVar25 = (short *)(aw_fBandTabShort +
                       (long)*(int *)(aw_fBandTabShortOffset + (long)*(int *)(lVar14 + 0x878) * 4) *
                       2);
  }
  else {
    local_10 = 0x400;
    psVar25 = (short *)(aw_fBandTabLong +
                       (long)*(int *)(aw_fBandTabLongOffset + (long)*(int *)(lVar14 + 0x878) * 4) *
                       2);
  }
  bVar5 = false;
  lVar9 = lVar14 + lVar8 * 0x1000 + 0x1048;
  local_8 = (char *)(lVar14 + lVar8 * 0x78 + 0xad4);
  if (*(int *)((long)param_1 + 0x6c) == 1) {
    bVar5 = *(int *)(lVar14 + 0x8f0) == 1;
  }
  uVar10 = (uint)*(byte *)(lVar4 + 0x8ad);
  if (*(byte *)(lVar4 + 0x8ad) != 0) {
    uVar19 = (uint)*(byte *)(lVar4 + 0x87f);
    iVar24 = 0;
    uVar23 = 0;
    do {
      if (*(char *)(lVar4 + 0x87c + (long)iVar24 + 0x32) != '\0') {
        local_c = 0;
        do {
          uVar10 = uVar19 * iVar24 & 7;
          iVar7 = (int)(uVar19 * iVar24) >> 3;
          pbVar22 = (byte *)(lVar14 + 0xbc8 + (long)iVar7 + 1);
          uVar21 = (ulong)(byte)((int)(uint)*(byte *)(lVar14 + 0xbc8 + (long)iVar7) >> uVar10);
          if (uVar19 != 0) {
            iVar7 = (int)psVar25[1] - (int)*psVar25;
            if (iVar7 < 1) {
              return 0xffffffe8;
            }
            iVar15 = 0;
            pcVar16 = local_8;
            psVar3 = psVar25;
            do {
              if (*pcVar16 == '\r') {
                if (param_2 == 0) {
                  lVar13 = 0;
                  do {
                    iVar20 = *(int *)(lVar14 + 0xbe0) * 0x19660d + 0x3c6ef35f;
                    *(int *)(lVar14 + 0xbe0) = iVar20;
                    *(int *)(lVar9 + lVar13 * 4) = iVar20 >> 0x10;
                    lVar13 = lVar13 + 1;
                  } while ((int)lVar13 < iVar7);
                  uVar19 = (uint)*(byte *)(lVar4 + 0x87f);
                  iVar20 = iVar15 + uVar19 * iVar24;
                  if ((bVar5) && (*(char *)(lVar14 + iVar20 + 0xb4c) == '\r')) {
                    lVar13 = 0;
                    do {
                      *(undefined4 *)(lVar9 + 0x1000 + lVar13 * 4) =
                           *(undefined4 *)(lVar9 + lVar13 * 4);
                      lVar13 = lVar13 + 1;
                    } while ((int)lVar13 < iVar7);
                    uVar19 = (uint)*(byte *)(lVar4 + 0x87f);
                    iVar20 = iVar15 + iVar24 * uVar19;
                  }
                  goto LAB_0010c970;
                }
                if (bVar5) {
                  iVar20 = iVar15 + uVar19 * iVar24;
                  lVar13 = 0;
                  if (*(char *)(lVar14 + iVar20 + 0xad4) != '\r') goto LAB_0010cbac;
                  if (*(int *)(lVar14 + 0xbc4) == 1) {
                    if ((uVar21 & 1) == 0) goto LAB_0010cbac;
                  }
                  else if (*(int *)(lVar14 + 0xbc4) != 2) goto LAB_0010cbac;
                }
                else {
                  lVar13 = 0;
LAB_0010cbac:
                  do {
                    iVar20 = *(int *)(lVar14 + 0xbe0) * 0x19660d + 0x3c6ef35f;
                    *(int *)(lVar14 + 0xbe0) = iVar20;
                    *(int *)(lVar9 + lVar13 * 4) = iVar20 >> 0x10;
                    lVar13 = lVar13 + 1;
                  } while ((int)lVar13 < iVar7);
                  uVar19 = (uint)*(byte *)(lVar4 + 0x87f);
                  iVar20 = iVar15 + iVar24 * uVar19;
                }
LAB_0010c970:
                lVar13 = 0;
                iVar17 = 0;
                do {
                  iVar11 = *(int *)(lVar9 + lVar13 * 4);
                  lVar13 = lVar13 + 1;
                  iVar17 = iVar17 + (iVar11 * iVar11 >> 8);
                } while ((int)lVar13 < iVar7);
                uVar12 = 0;
                if (iVar17 != 0) {
                  sVar2 = *(short *)(lVar14 + (lVar8 * 0x78 + (long)iVar20) * 2 + 0x8f4);
                  if (iVar17 < 0) {
                    iVar20 = 0x14;
                    uVar19 = 0xfffffffe;
                  }
                  else {
                    iVar20 = iVar17;
                    iVar11 = 0;
                    while( true ) {
                      iVar20 = iVar20 << 1;
                      if (iVar20 < 0) break;
                      iVar11 = iVar11 + 1;
                    }
                    uVar19 = iVar11 - 1U & 0xfffffffe;
                    iVar20 = 0x13 - ((int)(iVar11 - 1U) >> 1);
                  }
                  iVar11 = 4;
                  lVar13 = (long)(iVar17 << (ulong)(uVar19 & 0x1f));
                  iVar17 = (int)((ulong)(lVar13 * -0x40000000) >> 0x20) * 4 + 0x60000000;
                  do {
                    iVar11 = iVar11 + -1;
                    iVar17 = (int)((ulong)((long)iVar17 *
                                          (long)((int)((ulong)(((long)iVar17 * (long)iVar17 >> 0x20)
                                                              * lVar13) >> 0x20) * -4 + 0xc000000))
                                  >> 0x20) << 5;
                  } while (iVar11 != 0);
                  iVar20 = (((int)sVar2 >> 2) + 5) - iVar20;
                  if (iVar17 >> 0x1e == 0) {
                    lVar13 = 0;
                    if (iVar17 != 0) goto LAB_0010ca38;
                    uVar19 = iVar20 - 0x1a;
                  }
                  else {
                    iVar17 = 0x3fffffff;
LAB_0010ca38:
                    iVar11 = iVar17;
                    uVar12 = 0;
                    while( true ) {
                      iVar11 = iVar11 << 1;
                      if (iVar11 < 0) break;
                      uVar12 = uVar12 + 1;
                    }
                    uVar19 = iVar20 - (uVar12 - 5);
                    lVar13 = (long)(iVar17 << (ulong)(uVar12 & 0x1f)) *
                             (long)*(int *)(&DAT_00115d68 + ((long)sVar2 & 3U) * 4) >> 0x20;
                  }
                  if ((int)uVar19 < 0) {
                    uVar19 = -uVar19;
                    lVar18 = 0;
                    if (0x1f < (int)uVar19) {
                      uVar19 = 0x1f;
                    }
                    uVar12 = 0;
                    do {
                      uVar6 = (int)((ulong)(*(int *)(lVar9 + lVar18 * 4) * lVar13) >> 0x20) >>
                              (uVar19 & 0x1f);
                      *(uint *)(lVar9 + lVar18 * 4) = uVar6;
                      lVar18 = lVar18 + 1;
                      uVar12 = uVar12 | (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
                    } while ((int)lVar18 < iVar7);
                    uVar19 = (uint)*(byte *)(lVar4 + 0x87f);
                  }
                  else {
                    lVar18 = 0;
                    if (0x10 < (int)uVar19) {
                      uVar19 = 0x10;
                    }
                    uVar12 = 0;
                    do {
                      uVar6 = (uint)((ulong)((*(int *)(lVar9 + lVar18 * 4) << (ulong)(uVar19 & 0x1f)
                                             ) * lVar13) >> 0x20);
                      *(uint *)(lVar9 + lVar18 * 4) = uVar6;
                      lVar18 = lVar18 + 1;
                      uVar12 = uVar12 | ((int)uVar6 >> 0x1f ^ uVar6) - ((int)uVar6 >> 0x1f);
                    } while ((int)lVar18 < iVar7);
                    uVar19 = (uint)*(byte *)(lVar4 + 0x87f);
                  }
                }
                uVar23 = uVar23 | uVar12;
                lVar9 = lVar9 + (long)iVar7 * 4;
                if (uVar10 == 7) goto LAB_0010cacc;
LAB_0010c8f8:
                uVar10 = uVar10 + 1;
                uVar21 = uVar21 >> 1;
                if ((int)uVar19 <= iVar15 + 1) break;
              }
              else {
                lVar9 = lVar9 + (long)iVar7 * 4;
                if (uVar10 != 7) goto LAB_0010c8f8;
LAB_0010cacc:
                uVar21 = (ulong)*pbVar22;
                pbVar22 = pbVar22 + 1;
                uVar10 = 0;
                if ((int)uVar19 <= iVar15 + 1) break;
              }
              iVar15 = iVar15 + 1;
              pcVar16 = pcVar16 + 1;
              iVar7 = (int)psVar3[2] - (int)psVar3[1];
              psVar3 = psVar3 + 1;
              if (iVar7 < 1) {
                return 0xffffffe8;
              }
            } while( true );
          }
          local_c = local_c + 1;
          lVar9 = lVar9 + (long)(local_10 - psVar25[uVar19]) * 4;
        } while (local_c < (int)(uint)*(byte *)(lVar4 + 0x87c + (long)iVar24 + 0x32));
        uVar10 = (uint)*(byte *)(lVar4 + 0x8ad);
      }
      iVar24 = iVar24 + 1;
      local_8 = local_8 + (byte)uVar19;
    } while (iVar24 < (int)uVar10);
    if (uVar23 != 0) {
      if ((int)uVar23 < 0) {
        iVar24 = -1;
      }
      else {
        iVar7 = 0;
        do {
          iVar24 = iVar7;
          uVar23 = uVar23 << 1;
          iVar7 = iVar24 + 1;
        } while (-1 < (int)uVar23);
      }
      goto LAB_0010cb60;
    }
  }
  iVar24 = 0x1f;
LAB_0010cb60:
  if (iVar24 < *(int *)(lVar1 + 0x1040)) {
    *(int *)(lVar1 + 0x1040) = iVar24;
  }
  return 0;
}

