// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00167bb8
// address: 0x167bb8
// body: available
// range: 0x167bb8-0x168247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00167bb8(undefined8 *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  undefined8 uVar9;
  ushort *puVar10;
  long lVar11;
  long lVar12;
  short *psVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  short *psVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  short *psVar22;
  ulong uVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  byte *pbVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  byte *pbVar31;
  ulong uVar32;
  undefined8 uVar33;
  short *local_8;
  
  uVar30 = (ulong)param_2;
  iVar24 = *(int *)(param_1 + uVar30 * 0x13d + 9);
  pbVar27 = (byte *)param_1[uVar30 * 0x13d + 10];
  uVar9 = FUN_00166228();
  if ((int)uVar9 == 0) {
    pbVar31 = pbVar27 + (long)iVar24 * 0x50;
    for (; pbVar27 < pbVar31; pbVar27 = pbVar27 + 0x50) {
      puVar10 = *(ushort **)(pbVar27 + 0x40);
      uVar3 = *puVar10;
      *pbVar27 = *pbVar27 & 0xfe;
      while (uVar7 = uVar3 & 3, *(ushort **)(pbVar27 + 0x48) != puVar10) {
        puVar10 = *(ushort **)(puVar10 + 0x20);
        uVar3 = *puVar10;
        if ((uVar3 & 3) == 0 && uVar7 == 0) break;
        if (*(ushort **)(pbVar27 + 0x48) == puVar10) {
          *pbVar27 = *pbVar27 | 1;
        }
      }
    }
    if (param_2 == 0) {
      uVar9 = param_1[1];
    }
    else {
      uVar9 = param_1[3];
    }
    uVar28 = param_1[uVar30 * 0x13d + 10];
    iVar24 = *(int *)(param_1 + uVar30 * 0x13d + 0xd);
    uVar32 = uVar28 + (long)*(int *)(param_1 + uVar30 * 0x13d + 9) * 0x50;
    uVar2 = *(uint *)(param_1[0x284] + 0x48);
    lVar11 = FT_DivFix(0xc0,uVar9);
    for (uVar29 = uVar28; uVar29 < uVar32; uVar29 = uVar29 + 0x50) {
      if (iVar24 == *(char *)(uVar29 + 1)) {
        for (uVar18 = uVar28; uVar18 < uVar32; uVar18 = uVar18 + 0x50) {
          if (((uVar29 != uVar18) && (*(char *)(uVar18 + 1) + iVar24 == 0)) &&
             (iVar26 = (int)*(short *)(uVar18 + 2) - (int)*(short *)(uVar29 + 2), -1 < iVar26)) {
            sVar4 = *(short *)(uVar29 + 8);
            if (*(short *)(uVar18 + 8) < *(short *)(uVar29 + 8)) {
              sVar4 = *(short *)(uVar18 + 8);
            }
            sVar5 = *(short *)(uVar29 + 6);
            if (*(short *)(uVar29 + 6) < *(short *)(uVar18 + 6)) {
              sVar5 = *(short *)(uVar18 + 6);
            }
            lVar12 = (long)sVar4 - (long)sVar5;
            if ((long)(ulong)(uVar2 >> 8) <= lVar12) {
              lVar16 = (long)iVar26;
              lVar19 = lVar16 * 8;
              if ((lVar19 < *(long *)(uVar29 + 0x30) * 9) &&
                 ((lVar19 < *(long *)(uVar29 + 0x30) * 7 || (*(long *)(uVar29 + 0x38) < lVar12)))) {
                *(ulong *)(uVar29 + 0x20) = uVar18;
                *(long *)(uVar29 + 0x30) = lVar16;
                *(long *)(uVar29 + 0x38) = lVar12;
              }
              if ((lVar19 < *(long *)(uVar18 + 0x30) * 9) &&
                 ((lVar19 < *(long *)(uVar18 + 0x30) * 7 || (*(long *)(uVar18 + 0x38) < lVar12)))) {
                *(ulong *)(uVar18 + 0x20) = uVar29;
                *(long *)(uVar18 + 0x30) = lVar16;
                *(long *)(uVar18 + 0x38) = lVar12;
              }
            }
          }
        }
      }
    }
    for (uVar29 = uVar28; uVar29 < uVar32; uVar29 = uVar29 + 0x50) {
      lVar12 = *(long *)(uVar29 + 0x20);
      if ((lVar12 != 0) && (uVar29 == *(ulong *)(lVar12 + 0x20))) {
        sVar4 = *(short *)(lVar12 + 2);
        sVar5 = *(short *)(uVar29 + 2);
        if ((sVar5 < sVar4) && (lVar16 = *(long *)(uVar29 + 0x30), lVar16 < lVar11)) {
          for (uVar18 = uVar28; uVar18 < uVar32; uVar18 = uVar18 + 0x50) {
            if ((((((*(short *)(uVar18 + 2) <= sVar5) && (uVar29 != uVar18)) &&
                  (uVar23 = *(ulong *)(uVar18 + 0x20), uVar23 != 0)) &&
                 ((uVar18 == *(ulong *)(uVar23 + 0x20) && (sVar4 <= *(short *)(uVar23 + 2))))) &&
                ((sVar5 != *(short *)(uVar18 + 2) || (sVar4 != *(short *)(uVar23 + 2))))) &&
               ((lVar16 < *(long *)(uVar18 + 0x30) && (*(long *)(uVar18 + 0x30) < lVar16 * 4)))) {
              if (*(long *)(uVar29 + 0x38) < *(long *)(uVar18 + 0x38) * 3) {
                *(undefined8 *)(lVar12 + 0x20) = 0;
                *(undefined8 *)(uVar29 + 0x20) = 0;
                break;
              }
              for (uVar20 = uVar28; uVar20 < uVar32; uVar20 = uVar20 + 0x50) {
                if (uVar18 == *(ulong *)(uVar20 + 0x20)) {
                  *(undefined8 *)(uVar20 + 0x20) = 0;
                  *(long *)(uVar20 + 0x28) = lVar12;
                }
                else if (uVar23 == *(ulong *)(uVar20 + 0x20)) {
                  *(undefined8 *)(uVar20 + 0x20) = 0;
                  *(ulong *)(uVar20 + 0x28) = uVar29;
                }
              }
            }
          }
        }
      }
    }
    for (; uVar28 < uVar32; uVar28 = uVar28 + 0x50) {
      lVar12 = *(long *)(uVar28 + 0x20);
      if ((lVar12 != 0) && (uVar28 != *(ulong *)(lVar12 + 0x20))) {
        lVar16 = *(long *)(lVar12 + 0x30);
        *(undefined8 *)(uVar28 + 0x20) = 0;
        if ((lVar16 < lVar11) || (*(long *)(uVar28 + 0x30) < lVar16 * 4)) {
          *(undefined8 *)(uVar28 + 0x28) = *(undefined8 *)(lVar12 + 0x20);
        }
      }
    }
    uVar9 = *param_1;
    lVar11 = param_1[0x284];
    uVar29 = param_1[uVar30 * 0x13d + 10];
    *(undefined4 *)(param_1 + uVar30 * 0x13d + 0xb) = 0;
    uVar28 = uVar29 + (long)*(int *)(param_1 + uVar30 * 0x13d + 9) * 0x50;
    if (param_2 == 0) {
      uVar33 = param_1[1];
    }
    else {
      uVar33 = param_1[3];
    }
    lVar11 = lVar11 + uVar30 * 0x38a8;
    lVar12 = FT_MulFix(*(undefined8 *)(lVar11 + 0x1e8),uVar33);
    if (lVar12 < 0x11) {
      lVar11 = *(long *)(lVar11 + 0x1e8);
    }
    else {
      lVar11 = FT_DivFix(0x10,uVar33);
    }
    for (; uVar29 < uVar28; uVar29 = uVar29 + 0x50) {
      lVar19 = 0xffff;
      lVar16 = 0;
      for (lVar12 = 0; (int)lVar12 < *(int *)(param_1 + uVar30 * 0x13d + 0xb); lVar12 = lVar12 + 1)
      {
        lVar1 = param_1[uVar30 * 0x13d + 0xc] + lVar12 * 0x58;
        if (*(char *)(lVar1 + 0x19) == *(char *)(uVar29 + 1)) {
          iVar24 = (int)*(short *)(uVar29 + 2) -
                   (int)*(short *)(param_1[uVar30 * 0x13d + 0xc] + lVar12 * 0x58);
          lVar21 = (long)iVar24;
          if (iVar24 < 0) {
            lVar21 = -lVar21;
          }
          lVar14 = lVar11;
          if (lVar19 < lVar11) {
            lVar14 = lVar19;
          }
          if (lVar21 < lVar14) {
            if (*(long *)(uVar29 + 0x20) == 0) {
              lVar16 = lVar1;
              lVar19 = lVar21;
            }
            else {
              lVar14 = 0;
              lVar25 = *(long *)(lVar1 + 0x48);
              do {
                if (*(long *)(lVar25 + 0x20) != 0) {
                  sVar4 = *(short *)(*(long *)(lVar25 + 0x20) + 2);
                  sVar5 = *(short *)(*(long *)(uVar29 + 0x20) + 2);
                  iVar24 = (int)sVar4 - (int)sVar5;
                  if ((int)sVar5 != (int)sVar4 && (int)sVar4 <= (int)sVar5) {
                    iVar24 = (int)sVar5 - (int)sVar4;
                  }
                  lVar14 = (long)iVar24;
                  if (lVar11 <= lVar14) goto LAB_0016806c;
                }
                lVar25 = *(long *)(lVar25 + 0x18);
              } while (*(long *)(lVar1 + 0x48) != lVar25);
              if (lVar14 < lVar11) {
                lVar16 = lVar1;
                lVar19 = lVar21;
              }
            }
          }
        }
LAB_0016806c:
      }
      if (lVar16 == 0) {
        uVar15 = FUN_001669c0(param_1 + uVar30 * 0x13d + 9,(long)*(short *)(uVar29 + 2),
                              (long)*(char *)(uVar29 + 1),0,uVar9,&local_8);
        psVar17 = local_8;
        if ((int)uVar15 != 0) {
          return uVar15;
        }
        local_8[0] = 0;
        local_8[1] = 0;
        local_8[2] = 0;
        local_8[3] = 0;
        local_8[4] = 0;
        local_8[5] = 0;
        local_8[6] = 0;
        local_8[7] = 0;
        local_8[8] = 0;
        local_8[9] = 0;
        local_8[10] = 0;
        local_8[0xb] = 0;
        local_8[0xc] = 0;
        local_8[0xd] = 0;
        local_8[0xe] = 0;
        local_8[0xf] = 0;
        local_8[0x10] = 0;
        local_8[0x11] = 0;
        local_8[0x12] = 0;
        local_8[0x13] = 0;
        local_8[0x14] = 0;
        local_8[0x15] = 0;
        local_8[0x16] = 0;
        local_8[0x17] = 0;
        local_8[0x18] = 0;
        local_8[0x19] = 0;
        local_8[0x1a] = 0;
        local_8[0x1b] = 0;
        local_8[0x1c] = 0;
        local_8[0x1d] = 0;
        local_8[0x1e] = 0;
        local_8[0x1f] = 0;
        local_8[0x20] = 0;
        local_8[0x21] = 0;
        local_8[0x22] = 0;
        local_8[0x23] = 0;
        local_8[0x24] = 0;
        local_8[0x25] = 0;
        local_8[0x26] = 0;
        local_8[0x27] = 0;
        local_8[0x28] = 0;
        local_8[0x29] = 0;
        local_8[0x2a] = 0;
        local_8[0x2b] = 0;
        *(ulong *)(local_8 + 0x24) = uVar29;
        *(ulong *)(local_8 + 0x28) = uVar29;
        *(undefined1 *)((long)local_8 + 0x19) = *(undefined1 *)(uVar29 + 1);
        sVar4 = *(short *)(uVar29 + 2);
        *local_8 = sVar4;
        uVar15 = FT_MulFix((long)sVar4,uVar33);
        *(undefined8 *)(psVar17 + 4) = uVar15;
        *(undefined8 *)(local_8 + 8) = *(undefined8 *)(local_8 + 4);
        *(ulong *)(uVar29 + 0x18) = uVar29;
      }
      else {
        *(undefined8 *)(uVar29 + 0x18) = *(undefined8 *)(lVar16 + 0x48);
        *(ulong *)(*(long *)(lVar16 + 0x50) + 0x18) = uVar29;
        *(ulong *)(lVar16 + 0x50) = uVar29;
      }
    }
    psVar13 = (short *)param_1[uVar30 * 0x13d + 0xc];
    psVar22 = psVar13 + (long)*(int *)(param_1 + uVar30 * 0x13d + 0xb) * 0x2c;
    for (psVar17 = psVar13; psVar17 < psVar22; psVar17 = psVar17 + 0x2c) {
      lVar11 = *(long *)(psVar17 + 0x24);
      if (lVar11 != 0) {
        lVar12 = lVar11;
        do {
          *(short **)(lVar12 + 0x10) = psVar17;
          lVar12 = *(long *)(lVar12 + 0x18);
        } while (lVar11 != lVar12);
      }
    }
    for (; psVar13 < psVar22; psVar13 = psVar13 + 0x2c) {
      pbVar31 = *(byte **)(psVar13 + 0x24);
      iVar26 = 0;
      iVar24 = 0;
      pbVar27 = pbVar31;
      do {
        if ((*pbVar27 & 1) == 0) {
          iVar26 = iVar26 + 1;
        }
        else {
          iVar24 = iVar24 + 1;
        }
        lVar11 = *(long *)(pbVar27 + 0x28);
        if (lVar11 == 0) {
          bVar8 = false;
        }
        else {
          bVar8 = *(short **)(lVar11 + 0x10) != psVar13;
        }
        if ((*(long *)(pbVar27 + 0x20) != 0) || (bVar8)) {
          psVar17 = *(short **)(psVar13 + 0x18);
          lVar12 = *(long *)(pbVar27 + 0x20);
          if (bVar8) {
            psVar17 = *(short **)(psVar13 + 0x1c);
            lVar12 = lVar11;
          }
          if (psVar17 == (short *)0x0) {
LAB_001681e0:
            psVar17 = *(short **)(lVar12 + 0x10);
          }
          else {
            lVar11 = (long)((int)*psVar13 - (int)*psVar17);
            if ((int)*psVar13 - (int)*psVar17 < 0) {
              lVar11 = -lVar11;
            }
            sVar4 = *(short *)(pbVar27 + 2);
            sVar5 = *(short *)(lVar12 + 2);
            iVar6 = (int)sVar5 - (int)sVar4;
            if ((int)sVar4 != (int)sVar5 && (int)sVar5 <= (int)sVar4) {
              iVar6 = (int)sVar4 - (int)sVar5;
            }
            if (iVar6 < lVar11) goto LAB_001681e0;
          }
          if (bVar8) {
            *(short **)(psVar13 + 0x1c) = psVar17;
            *(byte *)(psVar17 + 0xc) = *(byte *)(psVar17 + 0xc) | 2;
          }
          else {
            *(short **)(psVar13 + 0x18) = psVar17;
          }
        }
        pbVar27 = *(byte **)(pbVar27 + 0x18);
      } while (pbVar31 != pbVar27);
      *(bool *)(psVar13 + 0xc) = 0 < iVar24 && iVar26 <= iVar24;
      if ((*(long *)(psVar13 + 0x1c) != 0) && (*(long *)(psVar13 + 0x18) != 0)) {
        psVar13[0x1c] = 0;
        psVar13[0x1d] = 0;
        psVar13[0x1e] = 0;
        psVar13[0x1f] = 0;
      }
    }
    uVar9 = 0;
  }
  return uVar9;
}

