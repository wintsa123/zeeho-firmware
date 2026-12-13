// 功能：功能未能确认；可见对 FT_MulDiv、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00137bfc
// address: 0x137bfc
// body: available
// range: 0x137bfc-0x138587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00137bfc(long param_1,long param_2,int param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined8 uVar21;
  byte bVar22;
  byte *pbVar23;
  ulong uVar24;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  undefined1 uVar28;
  uint uVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 *puVar35;
  uint uVar36;
  uint *puVar37;
  ulong uVar38;
  byte *pbVar39;
  undefined8 uVar40;
  long lVar41;
  undefined8 *puVar42;
  ulong uVar43;
  long local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  lVar41 = *(long *)(param_1 + 8);
  uVar10 = param_3 - (uint)(param_3 != 0);
  if (lVar41 == 0) {
    return 6;
  }
  if (*(uint *)(lVar41 + 0x248) <= uVar10) {
    return 6;
  }
  if ((param_4 & 9) == 0) {
    puVar37 = *(uint **)(lVar41 + 0x228);
    puVar16 = puVar37 + (ulong)*(uint *)(lVar41 + 0x220) * 10;
    for (; puVar37 != puVar16; puVar37 = puVar37 + 10) {
      if ((*puVar37 == (uint)*(ushort *)(param_2 + 0x18)) &&
         (puVar37[1] == (uint)*(ushort *)(param_2 + 0x1a))) {
        uVar36 = puVar37[2];
        lVar15 = *(long *)(lVar41 + 0xc0);
        lVar14 = *(long *)(lVar41 + 600);
        iVar13 = FUN_00124f70(lVar15,(ulong)puVar37[6] + *(long *)(lVar41 + 0x278));
        if ((iVar13 == 0) &&
           (iVar13 = FUN_001274a0(lVar15,((uVar36 & 1) + 4 + (uVar36 >> 1 & 1) + (uVar36 >> 2 & 1))
                                         * puVar37[7]), iVar13 == 0)) {
          lVar11 = (ulong)uVar10 * 0x10;
          lVar2 = lVar14 + lVar11;
          pbVar30 = *(byte **)(lVar15 + 0x40);
          uVar33 = *(uint *)(lVar14 + lVar11);
          uVar29 = puVar37[2];
          uVar32 = uVar29 & 1;
          uVar36 = uVar32 + 4 + (uVar29 >> 1 & 1) + (uVar29 >> 2 & 1);
          if ((uVar29 >> 6 & 1) != 0) goto LAB_00137edc;
          pbVar23 = *(byte **)(lVar15 + 0x48);
          puVar37[2] = uVar29 | 0x80;
          if (pbVar23 < pbVar30 + puVar37[7] * uVar36) goto LAB_00137ec8;
          pbVar23 = pbVar30;
          uVar43 = 0xffffffffffffffff;
          goto LAB_00137f1c;
        }
        break;
      }
    }
  }
  goto LAB_00137c78;
LAB_00137f1c:
  if (pbVar30 + puVar37[7] * uVar36 <= pbVar23) goto LAB_00137ed0;
  uVar38 = (ulong)*pbVar23;
  if (uVar32 != 0) {
    uVar38 = (ulong)CONCAT11(*pbVar23,pbVar23[1]);
  }
  if ((long)uVar38 <= (long)uVar43) goto LAB_00137ec8;
  pbVar23 = pbVar23 + uVar36;
  uVar43 = uVar38;
  goto LAB_00137f1c;
LAB_00137ec8:
  puVar37[2] = uVar29 & 0xffffff7f;
LAB_00137ed0:
  puVar37[2] = puVar37[2] | 0x40;
LAB_00137edc:
  uVar29 = puVar37[2];
  if ((uVar29 >> 7 & 1) != 0) {
    uVar34 = 0;
    uVar31 = puVar37[7];
    while (uVar34 < uVar31) {
      uVar9 = uVar31 + uVar34 >> 1;
      uVar43 = (ulong)(uVar36 * uVar9);
      uVar25 = (uint)pbVar30[uVar43];
      if (uVar32 == 0) {
        lVar14 = uVar43 + 1;
      }
      else {
        lVar14 = uVar43 + 2;
        uVar25 = (uint)CONCAT11(pbVar30[uVar43],pbVar30[uVar43 + 1]);
      }
      pbVar23 = pbVar30 + lVar14;
      if (uVar33 < uVar25) {
        uVar31 = uVar9;
      }
      else {
        if (uVar33 <= uVar25) {
          uVar43 = (ulong)*pbVar23;
          if ((uVar29 >> 1 & 1) == 0) {
            pbVar23 = pbVar23 + 1;
          }
          else {
            uVar43 = (ulong)CONCAT11(*pbVar23,pbVar23[1]);
            pbVar23 = pbVar23 + 2;
          }
          if ((uVar29 >> 2 & 1) == 0) {
            uVar38 = (ulong)CONCAT11(*pbVar23,pbVar23[1]);
          }
          else {
            uVar38 = (ulong)((uint)pbVar23[1] << 8 | (uint)*pbVar23 << 0x10 | (uint)pbVar23[2]);
          }
          goto LAB_00137fb4;
        }
        uVar34 = uVar9 + 1;
      }
    }
  }
  uVar43 = 0;
  uVar38 = 0;
LAB_00137fb4:
  FUN_001275d0(lVar15);
  if (uVar43 == 0) goto LAB_00137c78;
  lVar14 = (long)*(int *)(lVar2 + 4);
  if (*(int *)(lVar41 + 0x1ac) != *(int *)(lVar41 + 0x1a8)) {
    lVar14 = FT_MulDiv(lVar14,*(int *)(lVar41 + 0x1a8),*(int *)(lVar41 + 0x1ac));
  }
  iVar13 = *(int *)(lVar2 + 4);
  uVar3 = *(undefined4 *)(lVar41 + 0x1ac);
  *(long *)(param_1 + 0x70) = lVar14;
  uVar17 = FT_MulDiv((ulong)*(ushort *)(param_2 + 0x18) << 8,(long)iVar13,uVar3);
  iVar13 = FUN_00124f70(lVar15,*(uint *)(lVar41 + 0x130) + uVar38);
  if ((iVar13 != 0) || (iVar13 = FUN_001274a0(lVar15,uVar43), iVar13 != 0)) goto LAB_00137c78;
  pbVar30 = *(byte **)(lVar15 + 0x40);
  pbVar23 = *(byte **)(lVar15 + 0x48);
  if (pbVar23 < pbVar30 + 1) {
LAB_001380f4:
    iVar13 = 8;
  }
  else {
    bVar8 = *pbVar30;
    bVar22 = bVar8 & 3;
    if (bVar22 == 2) {
      pbVar39 = pbVar30 + 5;
      if (pbVar39 <= pbVar23) {
        uVar38 = (ulong)CONCAT11(pbVar30[1],pbVar30[2]);
        uVar18 = (ulong)CONCAT11(pbVar30[3],pbVar30[4]);
        goto LAB_0013806c;
      }
      goto LAB_001380f4;
    }
    if (bVar22 == 3) {
      pbVar39 = pbVar30 + 7;
      if (pbVar39 <= pbVar23) {
        uVar38 = (ulong)((uint)pbVar30[2] << 8 | (uint)pbVar30[1] << 0x10 | (uint)pbVar30[3]);
        uVar18 = (ulong)((uint)pbVar30[5] << 8 | (uint)pbVar30[4] << 0x10 | (uint)pbVar30[6]);
        goto LAB_0013806c;
      }
      goto LAB_001380f4;
    }
    if (bVar22 == 1) {
      pbVar39 = pbVar30 + 3;
      if (pbVar39 <= pbVar23) {
        uVar38 = (ulong)(char)pbVar30[1];
        uVar18 = (ulong)(char)pbVar30[2];
        goto LAB_0013806c;
      }
      goto LAB_001380f4;
    }
    pbVar39 = pbVar30 + 2;
    if (pbVar23 < pbVar39) goto LAB_001380f4;
    uVar38 = (long)((ulong)pbVar30[1] << 0x38) >> 0x3c;
    uVar18 = (long)((ulong)pbVar30[1] << 0x3c) >> 0x3c;
LAB_0013806c:
    bVar22 = bVar8 >> 2 & 3;
    if (bVar22 != 2) {
      if (bVar22 == 3) {
        pbVar30 = pbVar39 + 4;
        if (pbVar30 <= pbVar23) {
          uVar24 = (ulong)CONCAT11(*pbVar39,pbVar39[1]);
          uVar27 = (ulong)CONCAT11(pbVar39[2],pbVar39[3]);
          goto LAB_001380a0;
        }
      }
      else {
        if (bVar22 != 1) {
          uVar27 = 0;
          uVar24 = 0;
          goto LAB_001380a4;
        }
        pbVar30 = pbVar39 + 1;
        if (pbVar30 <= pbVar23) {
          uVar24 = (ulong)(*pbVar39 >> 4);
          uVar27 = (ulong)(*pbVar39 & 0xf);
          goto LAB_001380a0;
        }
      }
      goto LAB_001380f4;
    }
    pbVar30 = pbVar39 + 2;
    if (pbVar23 < pbVar30) goto LAB_001380f4;
    uVar24 = (ulong)*pbVar39;
    uVar27 = (ulong)pbVar39[1];
LAB_001380a0:
    pbVar39 = pbVar30;
LAB_001380a4:
    bVar22 = bVar8 >> 4 & 3;
    if (bVar22 == 2) {
      pbVar30 = pbVar39 + 2;
      if (pbVar23 < pbVar30) goto LAB_001380f4;
      uVar17 = (ulong)CONCAT11(*pbVar39,pbVar39[1]);
    }
    else if (bVar22 == 3) {
      pbVar30 = pbVar39 + 3;
      if (pbVar23 < pbVar30) goto LAB_001380f4;
      uVar17 = (ulong)((uint)pbVar39[1] << 8 | (uint)*pbVar39 << 0x10 | (uint)pbVar39[2]);
    }
    else {
      pbVar30 = pbVar39;
      if (bVar22 == 1) {
        pbVar30 = pbVar39 + 1;
        if (pbVar23 < pbVar30) goto LAB_001380f4;
        uVar17 = (ulong)((int)(char)*pbVar39 << 8);
      }
    }
    bVar8 = bVar8 >> 6;
    if (bVar8 != 1) {
      if (bVar8 == 0) {
        if (uVar24 * uVar27 + 7 >> 3 <= uVar43) goto LAB_00138244;
      }
      else if (bVar8 == 2) {
        uVar43 = (uVar43 + 1 >> 1) * 0xff;
        goto LAB_00138348;
      }
      goto LAB_001380f4;
    }
    uVar43 = uVar43 * 0xf;
LAB_00138348:
    if (uVar43 < uVar24 * uVar27) goto LAB_001380f4;
LAB_00138244:
    *(undefined4 *)(param_1 + 0x90) = 0x62697473;
    *(undefined1 *)(param_1 + 0xb2) = 1;
    *(int *)(param_1 + 0x98) = (int)uVar27;
    *(int *)(param_1 + 0x9c) = (int)uVar24;
    *(ulong *)(param_1 + 0x30) = uVar24 * 0x40;
    *(ulong *)(param_1 + 0x38) = uVar27 << 6;
    *(ulong *)(param_1 + 0x40) = uVar38 << 6;
    *(long *)(param_1 + 0x58) = (long)(uVar24 * -0x40) >> 1;
    uVar40 = *(undefined8 *)(param_2 + 0x40);
    iVar7 = (int)uVar24 + 7 >> 3;
    *(int *)(param_1 + 0xc0) = (int)uVar38;
    *(int *)(param_1 + 0xc4) = (int)uVar27 + (int)uVar18;
    *(ulong *)(param_1 + 0x48) = uVar18 << 6;
    *(ulong *)(param_1 + 0x50) = ((long)uVar17 >> 2) + 0x20U & 0xffffffffffffffc0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = uVar40;
    *(int *)(param_1 + 0xa0) = iVar7;
    iVar13 = 0;
    if (((param_4 >> 0x16 & 1) == 0) &&
       (iVar13 = FUN_00126ca0(param_1,(long)iVar7 * uVar27), iVar13 == 0)) {
      iVar13 = *(int *)(param_1 + 0x98);
      pbVar23 = *(byte **)(lVar15 + 0x48);
      if ((iVar13 != 0) && (iVar7 = *(int *)(param_1 + 0x9c), iVar7 != 0)) {
        uVar36 = iVar13 * iVar7;
        iVar26 = *(int *)(param_1 + 0xa0);
        puVar19 = *(undefined1 **)(param_1 + 0xa8);
        if ((*(uint *)(lVar41 + 0x144) & 2) == 0) {
          iVar13 = (iVar13 + -1) * iVar26;
          iVar26 = -iVar26;
          puVar19 = puVar19 + iVar13;
        }
        if (bVar8 == 1) {
          uVar34 = 0;
          uVar33 = 0;
          uVar29 = 0x80;
          uVar32 = 0;
          bVar1 = true;
          bVar12 = true;
          puVar35 = puVar19;
          iVar13 = iVar7;
          for (; uVar28 = (undefined1)uVar33, uVar36 != 0; uVar36 = uVar36 - 1) {
            uVar31 = uVar32;
            if (bVar1) {
              do {
                uVar32 = uVar34;
                uVar34 = uVar32;
                if (bVar12) {
                  if (pbVar23 <= pbVar30) goto LAB_00138434;
                  bVar22 = *pbVar30;
                  pbVar30 = pbVar30 + 1;
                  bVar12 = false;
                  uVar32 = (int)(uint)bVar22 >> 4;
                  uVar34 = bVar22 & 0xf;
                }
                else {
                  bVar12 = true;
                }
                uVar31 = uVar32;
              } while (uVar32 == 0);
            }
            uVar31 = uVar32;
            if (bVar12) {
LAB_00138434:
              uVar33 = uVar33 | uVar29;
              bVar12 = true;
            }
            uVar29 = uVar29 >> 1;
            iVar13 = iVar13 + -1;
            if (iVar13 == 0) {
              *puVar19 = (char)uVar33;
              puVar20 = puVar35 + iVar26;
              puVar35 = puVar20;
              iVar13 = iVar7;
LAB_0013845c:
              uVar33 = 0;
              uVar29 = 0x80;
              puVar19 = puVar20;
            }
            else if (uVar29 == 0) {
              puVar20 = puVar19 + 1;
              *puVar19 = (char)uVar33;
              goto LAB_0013845c;
            }
            uVar32 = uVar31 - 1;
            bVar1 = (int)uVar32 < 1;
          }
LAB_00138474:
          if (uVar29 != 0x80) {
            *puVar19 = uVar28;
          }
        }
        else if (bVar8 == 0) {
          uVar32 = ((int)pbVar23 - (int)pbVar30) * 8;
          uVar33 = 0;
          uVar29 = 0;
          if (uVar32 < uVar36) {
            uVar36 = uVar32;
          }
          uVar34 = 0x80;
          uVar32 = uVar36 & 7;
          puVar35 = puVar19;
          iVar13 = iVar7;
          for (; uVar36 != 0; uVar36 = uVar36 - 1) {
            if (uVar32 == (uVar36 & 7)) {
              uVar29 = (uint)*pbVar30;
              pbVar30 = pbVar30 + 1;
            }
            if ((uVar29 >> 7 & 1) != 0) {
              uVar33 = uVar33 | uVar34;
            }
            uVar29 = uVar29 << 1;
            uVar34 = uVar34 >> 1;
            iVar13 = iVar13 + -1;
            if (iVar13 == 0) {
              *puVar19 = (char)uVar33;
              puVar20 = puVar35 + iVar26;
              puVar35 = puVar20;
              iVar13 = iVar7;
LAB_001383ec:
              uVar33 = 0;
              uVar34 = 0x80;
              puVar19 = puVar20;
            }
            else if (uVar34 == 0) {
              puVar20 = puVar19 + 1;
              *puVar19 = (char)uVar33;
              goto LAB_001383ec;
            }
          }
          if (uVar34 != 0x80) {
            *puVar19 = (char)uVar33;
          }
        }
        else if (bVar8 == 2) {
          bVar1 = true;
          uVar32 = 0;
          uVar29 = 0x80;
          uVar33 = 0;
          bVar12 = true;
          puVar35 = puVar19;
          iVar13 = iVar7;
          for (; uVar28 = (undefined1)uVar32, uVar36 != 0; uVar36 = uVar36 - 1) {
            pbVar39 = pbVar30;
            if (bVar1) {
              do {
                pbVar30 = pbVar39;
                if (pbVar23 <= pbVar39) break;
                pbVar30 = pbVar39 + 1;
                bVar22 = *pbVar39;
                uVar33 = (uint)bVar22;
                bVar12 = (bool)(bVar12 ^ 1);
                pbVar39 = pbVar30;
              } while (bVar22 == 0);
            }
            if (bVar12) {
              uVar32 = uVar32 | uVar29;
            }
            uVar29 = uVar29 >> 1;
            iVar13 = iVar13 + -1;
            if (iVar13 == 0) {
              *puVar19 = (char)uVar32;
              puVar20 = puVar35 + iVar26;
              puVar35 = puVar20;
              iVar13 = iVar7;
LAB_00138508:
              uVar32 = 0;
              uVar29 = 0x80;
              puVar19 = puVar20;
            }
            else if (uVar29 == 0) {
              puVar20 = puVar19 + 1;
              *puVar19 = (char)uVar32;
              goto LAB_00138508;
            }
            uVar33 = uVar33 - 1;
            bVar1 = (int)uVar33 < 1;
          }
          goto LAB_00138474;
        }
      }
      iVar13 = 0;
    }
  }
  FUN_001275d0(lVar15);
  if (iVar13 == 0) {
    return 0;
  }
LAB_00137c78:
  if ((param_4 >> 0xe & 1) != 0) {
    return 6;
  }
  uVar40 = *(undefined8 *)(lVar41 + 0xc0);
  lVar15 = *(long *)(lVar41 + 600) + (ulong)uVar10 * 0x10;
  uVar6 = *(undefined4 *)(lVar41 + 0x130);
  uVar3 = *(undefined4 *)(lVar15 + 8);
  uVar4 = *(undefined4 *)(lVar15 + 0xc);
  *(undefined4 *)(param_1 + 0x90) = 0x6f75746c;
  *(undefined4 *)(param_1 + 200) = 0;
  FUN_0012251c(*(undefined8 *)(param_1 + 0x158));
  *(undefined4 *)(param_1 + 0x148) = 0;
  iVar13 = FUN_0013726c(param_1 + 0x130,uVar40,uVar6,uVar4,uVar3);
  if (iVar13 != 0) {
    return iVar13;
  }
  lVar14 = *(long *)(param_1 + 0x158);
  uVar40 = *(undefined8 *)(lVar14 + 0x20);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(lVar14 + 0x18);
  *(undefined8 *)(param_1 + 0xd0) = uVar40;
  uVar40 = *(undefined8 *)(lVar14 + 0x30);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(lVar14 + 0x28);
  *(undefined8 *)(param_1 + 0xe0) = uVar40;
  uVar40 = *(undefined8 *)(lVar14 + 0x38);
  *(undefined8 *)(param_1 + 0xe8) = uVar40;
  uVar10 = (uint)uVar40 & 0xfffffffe;
  *(uint *)(param_1 + 0xe8) = uVar10 | 4;
  if ((param_2 != 0) && (*(ushort *)(param_2 + 0x1a) < 0x18)) {
    *(uint *)(param_1 + 0xe8) = uVar10 | 0x104;
  }
  iVar13 = *(int *)(lVar41 + 0x1a8);
  iVar7 = *(int *)(lVar41 + 0x1ac);
  lVar15 = (long)*(int *)(lVar15 + 4);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (iVar7 != iVar13) {
    lVar15 = FT_MulDiv(lVar15,iVar13,iVar7);
  }
  if ((*(uint *)(lVar41 + 0x1d0) & 1) == 0) {
    *(long *)(param_1 + 0x50) = lVar15;
  }
  else {
    *(long *)(param_1 + 0x68) = lVar15;
  }
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  if ((param_4 & 1) == 0) {
    uVar40 = *(undefined8 *)(param_2 + 0x20);
    uVar5 = *(undefined8 *)(param_2 + 0x28);
    puVar42 = *(undefined8 **)(param_1 + 0xd0);
    for (iVar13 = 0; iVar13 < *(short *)(param_1 + 0xca); iVar13 = iVar13 + 1) {
      uVar21 = FT_MulFix(*puVar42,uVar40);
      *puVar42 = uVar21;
      uVar21 = FT_MulFix(puVar42[1],uVar5);
      puVar42[1] = uVar21;
      puVar42 = puVar42 + 2;
    }
    uVar40 = FT_MulFix(*(undefined8 *)(param_1 + 0x50),uVar40);
    *(undefined8 *)(param_1 + 0x50) = uVar40;
    uVar40 = FT_MulFix(*(undefined8 *)(param_1 + 0x68),uVar5);
    *(undefined8 *)(param_1 + 0x68) = uVar40;
  }
  FT_Outline_Get_CBox(param_1 + 200,&local_20);
  *(long *)(param_1 + 0x30) = local_10 - local_20;
  *(long *)(param_1 + 0x48) = lStack_18;
  *(long *)(param_1 + 0x38) = local_8 - lStack_18;
  *(long *)(param_1 + 0x40) = local_20;
  return 0;
}

