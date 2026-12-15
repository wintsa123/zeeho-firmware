// 功能：功能未能确认；可见对 FT_MulFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_00169500
// address: 0x169500
// body: available
// range: 0x169500-0x169baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00169500(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  short *psVar1;
  ushort *puVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  long lVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  ushort *puVar10;
  long lVar11;
  uint uVar12;
  ushort uVar13;
  byte extraout_w10;
  byte extraout_w10_00;
  short *extraout_x10;
  long lVar14;
  long extraout_x11;
  long extraout_x11_00;
  short *psVar15;
  short *extraout_x12;
  short *extraout_x12_00;
  short *extraout_x12_01;
  undefined8 uVar16;
  undefined8 extraout_x13;
  long extraout_x13_00;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  short *psVar21;
  short *psVar22;
  undefined8 local_98;
  undefined8 local_80;
  long lStack_78;
  undefined1 auStack_70 [112];
  
  iVar5 = FUN_00165650(param_2,param_3);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((*(uint *)(param_2 + 0x1418) & 1) == 0) {
    iVar5 = FUN_001676d0(param_2,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    FUN_00165364(param_2,param_4,0);
  }
  if ((*(uint *)(param_2 + 0x1418) >> 1 & 1) == 0) {
    iVar5 = FUN_001676d0(param_2,1);
    if (iVar5 != 0) {
      return iVar5;
    }
    FUN_00165364(param_2,param_4,1);
  }
  lVar18 = 0;
  do {
    uVar12 = *(uint *)(param_2 + 0x1418);
    if (lVar18 == 0) {
      if ((uVar12 & 1) == 0) {
        if ((*(int *)(param_4 + 0x30) != 0) || ((uVar12 >> 3 & 1) != 0)) goto LAB_00169650;
        FUN_001687d0(auStack_70,param_2,&local_80,&lStack_78);
        lVar18 = lStack_78;
        uVar16 = local_80;
        uVar17 = *(ulong *)(param_2 + 0x30);
        uVar19 = uVar17 + (long)*(int *)(param_2 + 0x2c) * 0x50;
        for (; uVar17 < uVar19; uVar17 = uVar17 + 0x50) {
          lVar6 = FT_MulFix((long)*(short *)(uVar17 + 0x18),uVar16);
          *(long *)(uVar17 + 0x20) = lVar18 + lVar6;
        }
      }
    }
    else {
      if ((uVar12 >> 1 & 1) == 0) {
LAB_00169650:
        psVar15 = (short *)0x0;
        lVar6 = param_2 + lVar18 * 0x9e8;
        psVar22 = *(short **)(lVar6 + 0x60);
        lVar20 = (long)*(int *)(lVar6 + 0x58) * 0x58;
        psVar1 = psVar22 + (long)*(int *)(lVar6 + 0x58) * 0x2c;
        for (psVar7 = psVar22; psVar7 < psVar1; psVar7 = psVar7 + 0x2c) {
          if ((*(byte *)(psVar7 + 0xc) >> 2 & 1) == 0) {
            lVar14 = *(long *)(psVar7 + 0x14);
            psVar21 = *(short **)(psVar7 + 0x18);
            if (lVar14 == 0) {
              if ((psVar21 == (short *)0x0) || (lVar14 = *(long *)(psVar21 + 0x14), lVar14 == 0))
              goto LAB_001697e8;
              psVar9 = psVar21;
              psVar21 = psVar7;
            }
            else {
              psVar9 = psVar7;
            }
            *(undefined8 *)(psVar9 + 8) = *(undefined8 *)(lVar14 + 0x10);
            *(byte *)(psVar9 + 0xc) = *(byte *)(psVar9 + 0xc) | 4;
            if ((psVar21 != (short *)0x0) && (*(long *)(psVar21 + 0x14) == 0)) {
              lVar14 = FUN_001673d0(param_2,lVar18,*(long *)(psVar21 + 4) - *(long *)(psVar9 + 4));
              *(long *)(extraout_x11_00 + 0x10) = extraout_x13_00 + lVar14;
              *(byte *)(extraout_x11_00 + 0x18) = *(byte *)(extraout_x11_00 + 0x18) | 4;
              psVar7 = extraout_x10;
              psVar15 = extraout_x12_01;
            }
            if (psVar15 == (short *)0x0) {
              psVar15 = psVar7;
            }
          }
LAB_001697e8:
        }
        lVar14 = 0;
        uVar16 = 0;
        iVar5 = 0;
        local_98 = 0;
        for (psVar7 = psVar22; psVar7 < psVar1; psVar7 = psVar7 + 0x2c) {
          if ((*(byte *)(psVar7 + 0xc) >> 2 & 1) == 0) {
            psVar21 = *(short **)(psVar7 + 0x18);
            if ((psVar21 == (short *)0x0) ||
               (((int)uVar16 != 0 &&
                ((*(long *)(psVar7 + 8) <= lVar14 + 0x3f ||
                 (*(long *)(psVar21 + 8) <= lVar14 + 0x3f)))))) {
              iVar5 = iVar5 + 1;
            }
            else if (*(long *)(psVar21 + 0x14) == 0) {
              if (psVar21 < psVar7) {
                lVar14 = FUN_001673d0(param_2,lVar18,*(long *)(psVar7 + 4) - *(long *)(psVar21 + 4))
                ;
                lVar11 = *(long *)(psVar21 + 8);
                *(byte *)(psVar7 + 0xc) = extraout_w10_00 | 4;
                lVar14 = lVar14 + lVar11;
                *(long *)(psVar7 + 8) = lVar14;
                psVar15 = extraout_x12_00;
              }
              else {
                uVar12 = (uint)lVar18 ^ 1;
                if (psVar15 != (short *)0x0) {
                  uVar12 = 0;
                }
                if (uVar12 == 0) {
                  FUN_0016752c(param_2,psVar7,psVar21,local_98,lVar18);
                }
                else {
                  local_98 = FUN_0016752c(param_2,psVar7,psVar21,0,0);
                }
                *(byte *)(psVar7 + 0xc) = *(byte *)(psVar7 + 0xc) | 4;
                lVar14 = *(long *)(psVar21 + 8);
                *(byte *)(psVar21 + 0xc) = *(byte *)(psVar21 + 0xc) | 4;
                psVar15 = psVar7;
              }
              uVar16 = 1;
            }
            else {
              lVar14 = FUN_001673d0(param_2,lVar18,*(long *)(psVar7 + 4) - *(long *)(psVar21 + 4));
              lVar11 = *(long *)(psVar21 + 8);
              *(byte *)(psVar7 + 0xc) = extraout_w10 | 4;
              *(long *)(psVar7 + 8) = lVar11 + lVar14;
              lVar14 = extraout_x11;
              psVar15 = extraout_x12;
              uVar16 = extraout_x13;
            }
          }
        }
        if (lVar18 == 0) {
          if (lVar20 == 0x210 || lVar20 == 0x420) {
            if (lVar20 == 0x210) {
              psVar7 = psVar22 + 0x58;
              psVar15 = psVar22 + 0xb0;
              psVar21 = psVar22;
            }
            else {
              psVar21 = psVar22 + 0x2c;
              psVar7 = psVar22 + 0xdc;
              psVar15 = psVar22 + 0x18c;
            }
            if (((*(short **)(psVar21 + 0x18) == psVar21 + 0x2c) &&
                (*(short **)(psVar7 + 0x18) == psVar7 + 0x2c)) &&
               (psVar9 = *(short **)(psVar15 + 0x18), psVar9 == psVar15 + 0x2c)) {
              lVar11 = (*(long *)(psVar7 + 4) * 2 - *(long *)(psVar21 + 4)) - *(long *)(psVar15 + 4)
              ;
              lVar14 = -lVar11;
              if (-1 < lVar11) {
                lVar14 = lVar11;
              }
              if (lVar14 < 8) {
                lVar14 = *(long *)(psVar7 + 8) * 2 - *(long *)(psVar21 + 8);
                lVar11 = *(long *)(psVar15 + 8);
                *(long *)(psVar15 + 8) = lVar14;
                lVar11 = lVar11 - lVar14;
                bVar3 = *(byte *)(psVar15 + 0xc);
                if (psVar9 == (short *)0x0) {
                  if (lVar20 == 0x420) goto LAB_00169760;
LAB_00169778:
                  *(byte *)(psVar15 + 0xc) = bVar3 | 4;
                  if (psVar9 == (short *)0x0) goto LAB_0016978c;
                }
                else {
                  *(long *)(psVar9 + 8) = *(long *)(psVar9 + 8) - lVar11;
                  if (lVar20 == 0x420) {
LAB_00169760:
                    *(long *)(psVar22 + 0x168) = *(long *)(psVar22 + 0x168) - lVar11;
                    *(long *)(psVar22 + 0x1ec) = *(long *)(psVar22 + 0x1ec) - lVar11;
                    goto LAB_00169778;
                  }
                  *(byte *)(psVar15 + 0xc) = bVar3 | 4;
                }
                *(byte *)(psVar9 + 0xc) = *(byte *)(psVar9 + 0xc) | 4;
              }
            }
          }
LAB_0016978c:
          if (iVar5 != 0) goto LAB_00169ba8;
          uVar17 = *(ulong *)(lVar6 + 0x60);
          uVar19 = uVar17 + (long)*(int *)(lVar6 + 0x58) * 0x58;
LAB_001697a0:
          uVar12 = *(uint *)(param_2 + 0x141c) & 1;
        }
        else {
          if (iVar5 == 0) {
            uVar17 = *(ulong *)(lVar6 + 0x60);
            uVar19 = uVar17 + (long)*(int *)(lVar6 + 0x58) * 0x58;
          }
          else {
LAB_00169ba8:
            for (psVar7 = psVar22; psVar7 < psVar1; psVar7 = psVar7 + 0x2c) {
              if (((*(byte *)(psVar7 + 0xc) >> 2 & 1) == 0) &&
                 (lVar20 = *(long *)(psVar7 + 0x1c), lVar20 != 0)) {
                lVar14 = *(long *)(lVar20 + 8);
                lVar20 = *(long *)(lVar20 + 0x10);
                iVar5 = iVar5 + -1;
                *(byte *)(psVar7 + 0xc) = *(byte *)(psVar7 + 0xc) | 4;
                *(long *)(psVar7 + 8) = (*(long *)(psVar7 + 4) - lVar14) + lVar20;
              }
            }
            if (iVar5 != 0) {
              for (psVar7 = psVar22; psVar7 < psVar1; psVar7 = psVar7 + 0x2c) {
                if ((*(byte *)(psVar7 + 0xc) >> 2 & 1) == 0) {
                  psVar15 = psVar7;
                  do {
                    psVar21 = psVar15;
                    psVar15 = psVar21 + -0x2c;
                    if (psVar15 < psVar22) break;
                  } while ((*(byte *)(psVar21 + -0x20) >> 2 & 1) == 0);
                  psVar9 = psVar7;
                  do {
                    psVar8 = psVar9;
                    psVar9 = psVar8 + 0x2c;
                    if (psVar1 <= psVar9) break;
                  } while ((*(byte *)(psVar8 + 0x38) >> 2 & 1) == 0);
                  if (psVar22 <= psVar15 || psVar9 < psVar1) {
                    if (psVar15 < psVar22) {
                      lVar20 = (*(long *)(psVar7 + 4) - *(long *)(psVar8 + 0x30)) +
                               *(long *)(psVar8 + 0x34);
LAB_00169a14:
                      *(long *)(psVar7 + 8) = lVar20;
                    }
                    else {
                      lVar20 = *(long *)(psVar21 + -0x24);
                      if (psVar9 < psVar1) {
                        sVar4 = *psVar15;
                        if ((int)*psVar9 != (int)sVar4) {
                          lVar14 = FT_MulDiv((long)((int)*psVar7 - (int)sVar4),
                                             *(long *)(psVar8 + 0x34) - lVar20,
                                             (long)((int)*psVar9 - (int)sVar4));
                          lVar20 = lVar20 + lVar14;
                          goto LAB_00169a14;
                        }
                      }
                      else {
                        lVar20 = (*(long *)(psVar7 + 4) - *(long *)(psVar21 + -0x28)) + lVar20;
                      }
                      *(long *)(psVar7 + 8) = lVar20;
                    }
                  }
                }
              }
            }
            uVar17 = *(ulong *)(lVar6 + 0x60);
            uVar19 = uVar17 + (long)*(int *)(lVar6 + 0x58) * 0x58;
            if (lVar18 == 0) goto LAB_001697a0;
          }
          if (lVar18 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)(param_2 + 0x141c) >> 1 & 1;
          }
        }
        for (; uVar17 < uVar19; uVar17 = uVar17 + 0x58) {
          lVar20 = *(long *)(uVar17 + 0x48);
          lVar6 = lVar20;
          if (uVar12 == 0) {
            lVar14 = *(long *)(uVar17 + 0x10) - *(long *)(uVar17 + 8);
            do {
              puVar10 = *(ushort **)(lVar6 + 0x40);
              puVar2 = *(ushort **)(lVar6 + 0x48);
              while( true ) {
                if (lVar18 == 0) {
                  uVar13 = *puVar10 | 4;
                  *(long *)(puVar10 + 0x10) = *(long *)(puVar10 + 0x10) + lVar14;
                }
                else {
                  uVar13 = *puVar10 | 8;
                  *(long *)(puVar10 + 0x14) = *(long *)(puVar10 + 0x14) + lVar14;
                }
                *puVar10 = uVar13;
                if (puVar10 == puVar2) break;
                puVar10 = *(ushort **)(puVar10 + 0x20);
              }
              lVar6 = *(long *)(lVar6 + 0x18);
            } while (lVar6 != lVar20);
          }
          else {
            do {
              puVar10 = *(ushort **)(lVar6 + 0x40);
              puVar2 = *(ushort **)(lVar6 + 0x48);
              while( true ) {
                if (lVar18 == 0) {
                  uVar13 = *puVar10 | 4;
                  *(undefined8 *)(puVar10 + 0x10) = *(undefined8 *)(uVar17 + 0x10);
                }
                else {
                  uVar13 = *puVar10 | 8;
                  *(undefined8 *)(puVar10 + 0x14) = *(undefined8 *)(uVar17 + 0x10);
                }
                *puVar10 = uVar13;
                if (puVar10 == puVar2) break;
                puVar10 = *(ushort **)(puVar10 + 0x20);
              }
              lVar6 = *(long *)(lVar6 + 0x18);
            } while (lVar6 != lVar20);
          }
        }
        FUN_00166670(param_2,lVar18);
        FUN_001692d4(param_2,lVar18);
      }
      if (lVar18 != 0) {
        FUN_00164e00(param_2,param_3);
        return 0;
      }
    }
    lVar18 = 1;
  } while( true );
}

