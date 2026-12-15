// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00119094
// address: 0x119094
// body: available
// range: 0x119094-0x11a193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119d54 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119094(undefined8 param_1,int *param_2,long *param_3,int param_4)

{
  undefined8 *__dest;
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long *plVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  undefined8 uVar26;
  long *plVar27;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  int extraout_w9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  long lVar28;
  uint extraout_w10;
  ulong uVar29;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  ulong extraout_x10_02;
  undefined4 extraout_w11;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  long extraout_x15;
  long extraout_x15_00;
  ulong extraout_x18;
  long lVar30;
  ulong local_a0;
  uint local_94;
  undefined8 local_90 [18];
  
  do {
    *param_2 = 1;
    memset(*(void **)(param_2 + 10),0,(long)param_2[1] << 3);
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    FUN_001184d0(param_2,param_3,*param_3);
    lVar30 = *param_3;
    iVar25 = param_2[1] * param_2[8];
    puVar16 = *(undefined4 **)(param_2 + 0xe);
    while (iVar25 = iVar25 + -1, -1 < iVar25) {
      *puVar16 = 0xffffffff;
      puVar16 = puVar16 + 1;
    }
    uVar7 = (ulong)(uint)param_2[8];
    uVar12 = -(ulong)((uint)param_2[8] >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
    while( true ) {
      uVar12 = uVar12 - 4;
      uVar4 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar4;
      if ((int)uVar4 < 0) break;
      *(undefined4 *)(*(long *)(lVar30 + 0xa8) + uVar12) = 0;
    }
    uVar7 = (ulong)*(uint *)(lVar30 + 0x3c);
    uVar12 = -(ulong)(*(uint *)(lVar30 + 0x3c) >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    for (; -1 < (int)uVar7; uVar7 = (ulong)((int)uVar7 - 1)) {
      for (puVar17 = *(uint **)(*(long *)(param_2 + 10) + uVar12); puVar17 != (uint *)0x0;
          puVar17 = *(uint **)(puVar17 + 0x28)) {
        lVar19 = *(long *)(puVar17 + 0x2a);
        lVar13 = (ulong)(*puVar17 >> 5) * 4;
        *(uint *)(lVar19 + lVar13) = *(uint *)(lVar19 + lVar13) | 1 << (ulong)(*puVar17 & 0x1f);
        if (*(long *)(puVar17 + 0x16) != 0) {
          iVar25 = param_2[8];
          lVar28 = *(long *)(*(long *)(puVar17 + 0x16) + 0xa8);
          lVar13 = 0;
          while (iVar25 = iVar25 + -1, -1 < iVar25) {
            *(uint *)(lVar28 + lVar13) = *(uint *)(lVar28 + lVar13) & *(uint *)(lVar19 + lVar13);
            lVar13 = lVar13 + 4;
          }
          iVar25 = param_2[8];
          lVar28 = *(long *)(*(long *)(puVar17 + 0x20) + 0xa8);
          lVar13 = 0;
          while (iVar25 = iVar25 + -1, -1 < iVar25) {
            *(uint *)(lVar28 + lVar13) = *(uint *)(lVar28 + lVar13) & *(uint *)(lVar19 + lVar13);
            lVar13 = lVar13 + 4;
          }
        }
      }
      uVar12 = uVar12 - 8;
    }
    memset(*(void **)(param_2 + 0x10),0,
           -(ulong)((uint)(param_2[1] * param_2[8]) >> 0x1f) & 0xfffffffc00000000 |
           (ulong)(uint)(param_2[1] * param_2[8]) << 2);
    uVar7 = (ulong)*(uint *)(lVar30 + 0x3c);
    uVar12 = -(ulong)(*(uint *)(lVar30 + 0x3c) >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    for (; -1 < (int)uVar7; uVar7 = (ulong)((int)uVar7 - 1)) {
      for (puVar17 = *(uint **)(*(long *)(param_2 + 10) + uVar12); puVar17 != (uint *)0x0;
          puVar17 = *(uint **)(puVar17 + 0x28)) {
        lVar30 = *(long *)(puVar17 + 0x2c);
        lVar19 = (ulong)(*puVar17 >> 5) * 4;
        *(uint *)(lVar30 + lVar19) = *(uint *)(lVar30 + lVar19) | 1 << (ulong)(*puVar17 & 0x1f);
        if (*(long *)(puVar17 + 0x16) != 0) {
          iVar25 = param_2[8];
          lVar13 = *(long *)(*(long *)(puVar17 + 0x16) + 0xb0);
          lVar19 = 0;
          while (iVar25 = iVar25 + -1, -1 < iVar25) {
            *(uint *)(lVar13 + lVar19) = *(uint *)(lVar13 + lVar19) | *(uint *)(lVar30 + lVar19);
            lVar19 = lVar19 + 4;
          }
          iVar25 = param_2[8];
          lVar13 = *(long *)(*(long *)(puVar17 + 0x20) + 0xb0);
          lVar19 = 0;
          while (iVar25 = iVar25 + -1, -1 < iVar25) {
            *(uint *)(lVar13 + lVar19) = *(uint *)(lVar13 + lVar19) | *(uint *)(lVar30 + lVar19);
            lVar19 = lVar19 + 4;
          }
        }
      }
      uVar12 = uVar12 - 8;
    }
    lVar30 = *param_3;
    uVar7 = (ulong)*(uint *)(lVar30 + 0x3c);
    uVar29 = -(ulong)(*(uint *)(lVar30 + 0x3c) >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    for (uVar12 = uVar7; -1 < (int)uVar12; uVar12 = (ulong)((int)uVar12 - 1)) {
      for (lVar19 = *(long *)(*(long *)(param_2 + 10) + uVar29); lVar19 != 0;
          lVar19 = *(long *)(lVar19 + 0xa0)) {
        piVar14 = *(int **)(lVar19 + 8);
        uVar21 = 0;
        uVar20 = 0;
        uVar24 = 0;
        while( true ) {
          uVar4 = (uint)uVar20;
          uVar5 = (undefined4)uVar21;
          uVar23 = (uint)uVar24;
          if (piVar14 == (int *)0x0) break;
          if (*piVar14 != -1) {
            uVar4 = FUN_001188d0(piVar14);
            if (-1 < (int)uVar4) {
              uVar23 = (uint)uVar24;
              if (uVar4 == 0x12) {
                if ((uVar23 >> 0x11 & 1) == 0) {
                  uVar20 = (ulong)((uint)uVar20 | 0x20000);
                }
                if ((uVar23 >> 0x10 & 1) == 0) {
                  uVar20 = (ulong)((uint)uVar20 | 0x10000);
                }
              }
              else {
                if (0x11 < (int)uVar4) goto LAB_00119d54;
                uVar4 = 1 << (ulong)(uVar4 & 0x1f);
                if ((uVar23 & uVar4) == 0) {
                  uVar20 = (ulong)((uint)uVar20 | uVar4);
                }
              }
            }
            uVar4 = FUN_00118570(piVar14);
            uVar7 = extraout_x8_00;
            uVar12 = extraout_x9_00;
            uVar29 = extraout_x10_00;
            uVar21 = extraout_x11;
            if (-1 < (int)uVar4) {
              uVar4 = 1 << (ulong)(uVar4 & 0x1f);
              if ((uVar4 & (uint)uVar20) == 0) {
                uVar21 = (ulong)((uint)extraout_x11 | uVar4);
              }
              uVar24 = (ulong)((uint)uVar24 | uVar4);
            }
          }
          piVar14 = *(int **)(piVar14 + 8);
        }
        if ((*(uint *)(lVar19 + 0x10) & 7) == 5) {
          uVar6 = FUN_001188d0(lVar19 + 0x10);
          uVar7 = extraout_x8;
          uVar12 = extraout_x9;
          uVar29 = extraout_x10;
          uVar5 = extraout_w11;
          if (-1 < (int)uVar6) {
            if (uVar6 == 0x12) {
              if ((uVar23 >> 0x11 & 1) == 0) {
                uVar4 = uVar4 | 0x20000;
              }
              if ((uVar23 >> 0x10 & 1) == 0) {
                uVar4 = uVar4 | 0x10000;
              }
            }
            else {
              if (0x11 < (int)uVar6) goto LAB_00119d54;
              uVar6 = 1 << (ulong)(uVar6 & 0x1f);
              if ((uVar23 & uVar6) == 0) {
                uVar4 = uVar4 | uVar6;
              }
            }
          }
        }
        *(uint *)(lVar19 + 0xc0) = uVar23;
        *(undefined4 *)(lVar19 + 0xc4) = uVar5;
        *(uint *)(lVar19 + 200) = uVar4;
        *(undefined4 *)(lVar19 + 0xcc) = 0;
      }
      uVar29 = uVar29 - 8;
    }
    lVar19 = 8;
    for (iVar25 = 1; iVar25 <= (int)uVar7; iVar25 = iVar25 + 1) {
      for (lVar13 = *(long *)(*(long *)(param_2 + 10) + lVar19); lVar13 != 0;
          lVar13 = *(long *)(lVar13 + 0xa0)) {
        uVar4 = *(uint *)(*(long *)(lVar13 + 0x58) + 200) |
                *(uint *)(*(long *)(lVar13 + 0x80) + 200) | *(uint *)(lVar13 + 0xcc);
        *(uint *)(lVar13 + 0xcc) = uVar4;
        *(uint *)(lVar13 + 200) =
             *(uint *)(lVar13 + 200) | uVar4 & (*(uint *)(lVar13 + 0xc4) ^ 0xffffffff);
      }
      lVar19 = lVar19 + 8;
    }
    lVar13 = *(long *)(param_2 + 0x12);
    lVar19 = (long)(param_2[4] * param_2[9]);
    while (lVar19 = lVar19 + -1, -1 < (int)lVar19) {
      *(undefined4 *)(lVar13 + lVar19 * 4) = 0xffffffff;
    }
    memset(*(void **)(lVar30 + 0x50),0,(long)param_2[9] << 2);
    piVar14 = param_2 + 9;
    memset(*(void **)(lVar30 + 0x78),0,(long)*piVar14 << 2);
    uVar7 = (ulong)*(uint *)(lVar30 + 0x3c);
    uVar12 = -(ulong)(*(uint *)(lVar30 + 0x3c) >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    for (; -1 < (int)uVar7; uVar7 = (ulong)((int)uVar7 - 1)) {
      lVar30 = *(long *)(*(long *)(param_2 + 10) + uVar12);
      while (lVar30 != 0) {
        FUN_00118dd4(piVar14,lVar30 + 0x48);
        FUN_00118dd4(piVar14,extraout_x8_01 + 0x70);
        uVar7 = extraout_x9_01;
        uVar12 = extraout_x10_01;
        lVar30 = *(long *)(extraout_x8_02 + 0xa0);
      }
      uVar12 = uVar12 - 8;
    }
    *(undefined8 *)(param_2 + 0x1c4) = *(undefined8 *)(param_2 + 0x1c2);
    param_2[0x1be] = 0;
    memset(*(void **)(param_2 + 0x1c0),0,(long)param_2[0x1bf] << 3);
    memset(param_2 + 0x14,0,0x6a8);
    uVar4 = *(uint *)(*param_3 + 0x3c);
    FUN_00118e90(param_2);
    local_a0 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
    for (local_94 = uVar4; -1 < (int)local_94; local_94 = local_94 - 1) {
      lVar30 = *(long *)(*(long *)(param_2 + 10) + local_a0);
LAB_00119564:
      if (lVar30 != 0) {
        lVar19 = *(long *)(lVar30 + 0xb8);
        __dest = (undefined8 *)(lVar30 + 0xd4);
        if (lVar19 == 0) {
          *__dest = 0;
          *(undefined8 *)(lVar30 + 0xdc) = 0;
          *(undefined8 *)(lVar30 + 0xe4) = 0;
          *(undefined8 *)(lVar30 + 0xec) = 0;
          *(undefined8 *)(lVar30 + 0xf4) = 0;
          *(undefined8 *)(lVar30 + 0xfc) = 0;
          *(undefined8 *)(lVar30 + 0x104) = 0;
          *(undefined8 *)(lVar30 + 0x10c) = 0;
          *(undefined8 *)(lVar30 + 0x114) = 0;
        }
        else {
          memcpy(__dest,(void *)(*(long *)(lVar19 + 0x18) + 0xd4),0x48);
          while (lVar19 = *(long *)(lVar19 + 0x20), lVar19 != 0) {
            lVar28 = *(long *)(lVar19 + 0x18);
            lVar13 = 0xd4;
            do {
              if (*(int *)(lVar30 + lVar13) != *(int *)(lVar28 + lVar13)) {
                *(undefined4 *)(lVar30 + lVar13) = 0;
              }
              lVar13 = lVar13 + 4;
            } while (lVar13 != 0x11c);
          }
        }
        iVar25 = *(int *)(lVar30 + 0x114);
        iVar2 = *(int *)(lVar30 + 0x118);
        for (puVar17 = *(uint **)(lVar30 + 8); puVar17 != (uint *)0x0;
            puVar17 = *(uint **)(puVar17 + 8)) {
          uVar23 = *puVar17;
          uVar7 = (ulong)uVar23;
          iVar18 = param_4;
          if (uVar23 == 0x48) {
LAB_001198dc:
            uVar6 = puVar17[6];
            uVar7 = (ulong)*(uint *)(lVar30 + 0x118);
            if ((param_4 == 0) ||
               (uVar12 = -(ulong)(*(uint *)(lVar30 + 0x118) >> 0x1f) & 0xfffffff800000000 |
                         uVar7 << 3, *(int *)(*(long *)(param_2 + 0x1c0) + uVar12) == 0)) {
LAB_00119768:
              uVar7 = FUN_001185cc(param_2,uVar23,uVar6,uVar7);
            }
            else {
              iVar1 = *(int *)(*(long *)(param_2 + 0x1c0) + uVar12 + 4);
              uVar23 = uVar23 & 0x18 | 0x20;
              *puVar17 = uVar23;
              uVar6 = uVar6 + iVar1;
              puVar17[6] = uVar6;
              uVar7 = FUN_001185cc(param_2,uVar23,uVar6,0);
              *param_2 = 0;
            }
LAB_00119928:
            uVar7 = uVar7 & 0xffffffff;
LAB_0011992c:
            lVar19 = lVar30 + 0x114;
LAB_00119930:
            FUN_00118e60(puVar17,lVar19,uVar7,iVar18);
          }
          else {
            if ((int)uVar23 < 0x49) {
              if (uVar23 != 0x1c) {
                if (0x1c < (int)uVar23) {
                  if (uVar23 != 0x30) {
                    if (0x30 < (int)uVar23) {
                      if (uVar23 != 0x3c) {
                        if ((int)uVar23 < 0x3d) {
                          bVar3 = uVar23 == 0x34;
                        }
                        else {
                          if (uVar23 == 0x40) goto LAB_001198dc;
                          bVar3 = uVar23 == 0x44;
                        }
                        goto LAB_001196ec;
                      }
                      goto LAB_00119784;
                    }
                    if (uVar23 == 0x24) goto LAB_001196f0;
                    if ((int)uVar23 < 0x25) {
                      if (uVar23 != 0x20) goto LAB_001196d4;
                    }
                    else if (uVar23 != 0x28) {
                      bVar3 = uVar23 == 0x2c;
                      goto LAB_00119780;
                    }
                  }
                  uVar6 = puVar17[6];
                  uVar7 = 0;
                  goto LAB_00119768;
                }
                if (uVar23 == 3) {
                  uVar6 = puVar17[6];
                  uVar23 = *(uint *)(lVar30 + 0x118);
LAB_00119b58:
                  uVar7 = (ulong)uVar23;
                  lVar19 = (long)__dest + (long)(int)uVar6 * 4;
                }
                else {
                  if ((int)uVar23 < 4) {
                    if (uVar23 != 1) {
                      if ((int)uVar23 < 2) {
                        if (uVar23 == 0) {
                          uVar7 = 0;
                          uVar23 = 0;
                          uVar6 = puVar17[6];
                          goto LAB_00119768;
                        }
                        goto LAB_001196d4;
                      }
                      uVar6 = puVar17[6];
                      uVar23 = *(uint *)(lVar30 + 0x114);
                      goto LAB_00119b58;
                    }
                    uVar23 = puVar17[6];
                    uVar26 = 0;
LAB_00119964:
                    uVar7 = FUN_001185cc(param_2,uVar26,uVar23,0);
                    uVar7 = uVar7 & 0xffffffff;
                  }
                  else {
                    if (uVar23 != 7) {
                      if ((int)uVar23 < 8) {
                        bVar3 = uVar23 == 4;
                      }
                      else {
                        if (uVar23 == 0xc) goto LAB_00119784;
                        bVar3 = uVar23 == 0x14;
                      }
LAB_001196ec:
                      if (bVar3) goto LAB_001196f0;
                      goto LAB_001196d4;
                    }
                    uVar7 = (ulong)*(uint *)(lVar30 + 0x114);
                  }
LAB_00119974:
                  lVar19 = lVar30 + 0x118;
                }
                goto LAB_00119930;
              }
LAB_00119784:
              uVar12 = (ulong)*(uint *)(lVar30 + 0x114);
              uVar29 = (ulong)*(uint *)(lVar30 + 0x118);
              if (param_4 != 0) {
                lVar19 = *(long *)(param_2 + 0x1c0);
                uVar21 = -(ulong)(*(uint *)(lVar30 + 0x114) >> 0x1f) & 0xfffffff800000000 |
                         uVar12 << 3;
                uVar6 = uVar23 & 0xf0;
                iVar18 = *(int *)(lVar19 + uVar21);
                if (*(int *)(lVar19 + (-(ulong)(*(uint *)(lVar30 + 0x118) >> 0x1f) &
                                       0xfffffff800000000 | uVar29 << 3)) == 0) {
                  if ((iVar18 == 0) || (*(int *)(lVar19 + uVar21 + 4) != 0)) goto LAB_00119a70;
                  if (((uVar23 & 0xb0) == 0) || (uVar6 == 0xa0)) {
                    *puVar17 = 0x87;
                    iVar18 = 1;
LAB_00119aa4:
                    uVar7 = (ulong)*(uint *)(lVar30 + 0x118);
                    goto LAB_0011992c;
                  }
                  if ((((uVar23 & 0xe0) == 0x20) || ((uVar23 & 0xd0) == 0x50 || uVar6 == 0x90)) ||
                     (uVar6 == 0x60)) {
                    *puVar17 = 0;
                    puVar17[6] = 0;
                    uVar7 = FUN_001185cc(param_2,0,0,0);
                    iVar18 = 1;
                    goto LAB_00119928;
                  }
                  if (uVar6 != 0x80) goto LAB_00119a70;
LAB_00119720:
                  *puVar17 = 0xffffffff;
                  goto LAB_001196d4;
                }
                if (iVar18 != 0) {
LAB_00119a1c:
                  FUN_00118980(param_1,param_2,puVar17,uVar12,uVar29);
                  uVar12 = (ulong)puVar17[6];
                  goto LAB_001199b0;
                }
                *puVar17 = uVar6 | 4;
                uVar6 = *(uint *)(lVar19 + (long)*(int *)(lVar30 + 0x118) * 8 + 4);
                puVar17[6] = uVar6;
                *param_2 = 0;
LAB_00119a54:
                uVar29 = FUN_001185cc(param_2,0,uVar6,0);
                uVar29 = uVar29 & 0xffffffff;
                uVar12 = extraout_x11_01 & 0xffffffff;
                uVar7 = extraout_x10_02;
              }
LAB_00119a70:
              uVar7 = uVar7 & 0xffffffff;
            }
            else {
              if (uVar23 == 0x74) goto LAB_001196f0;
              if ((int)uVar23 < 0x75) {
                if (uVar23 == 0x5c) goto LAB_00119784;
                if (0x5c < (int)uVar23) {
                  if (uVar23 == 0x61) {
                    uVar23 = *(uint *)((long)__dest + (long)(int)puVar17[6] * 4);
                    uVar7 = (ulong)uVar23;
                    if ((param_4 != 0) &&
                       (uVar12 = -(ulong)(uVar23 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3,
                       *(int *)(*(long *)(param_2 + 0x1c0) + uVar12) != 0)) {
                      uVar23 = *(uint *)(*(long *)(param_2 + 0x1c0) + uVar12 + 4);
                      *puVar17 = 1;
                      puVar17[6] = uVar23;
                      *param_2 = 0;
                    }
                    goto LAB_00119974;
                  }
                  if (0x61 < (int)uVar23) {
                    if (uVar23 == 100) goto LAB_001196f0;
                    bVar3 = uVar23 == 0x6c;
                    goto LAB_00119780;
                  }
                  if (uVar23 != 0x60) goto LAB_001196d4;
                  uVar23 = *(uint *)((long)__dest + (long)(int)puVar17[6] * 4);
                  uVar7 = (ulong)uVar23;
                  if ((param_4 != 0) &&
                     (uVar12 = -(ulong)(uVar23 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3,
                     *(int *)(*(long *)(param_2 + 0x1c0) + uVar12) != 0)) {
                    uVar23 = *(uint *)(*(long *)(param_2 + 0x1c0) + uVar12 + 4);
                    *puVar17 = 0;
                    puVar17[6] = uVar23;
                    *param_2 = 0;
                  }
                  goto LAB_0011992c;
                }
                if (uVar23 == 0x50) goto LAB_001198dc;
                if (uVar23 == 0x54) goto LAB_001196f0;
                bVar3 = uVar23 == 0x4c;
LAB_00119780:
                if (bVar3) goto LAB_00119784;
                goto LAB_001196d4;
              }
              if (uVar23 == 0x94) {
LAB_001196f0:
                uVar6 = puVar17[6];
                if (param_4 == 0) goto LAB_00119a54;
                if (uVar6 != 0) {
LAB_001199f0:
                  if (*(int *)(*(long *)(param_2 + 0x1c0) +
                              (-(ulong)(*(uint *)(lVar30 + 0x114) >> 0x1f) & 0xfffffff800000000 |
                              (ulong)*(uint *)(lVar30 + 0x114) << 3)) == 0) goto LAB_00119a54;
                  uVar29 = FUN_001185cc(param_2,0,uVar6,0);
                  uVar29 = uVar29 & 0xffffffff;
                  uVar12 = extraout_x11_00 & 0xffffffff;
                  goto LAB_00119a1c;
                }
                if (((uVar23 & 0xe0) == 0x60 || (uVar23 & 0xb0) == 0) ||
                   (uVar23 = uVar23 & 0xf0, uVar23 == 0xa0)) goto LAB_00119720;
                if (uVar23 != 0x20 && uVar23 != 0x50) goto LAB_001199f0;
                uVar12 = 0;
                *puVar17 = 0;
LAB_001199b0:
                uVar29 = 0;
                uVar7 = 0;
              }
              else {
                if (0x94 < (int)uVar23) {
                  if (uVar23 != 0xa4) {
                    if (0xa4 < (int)uVar23) {
                      if (uVar23 != 0xac) {
                        if (uVar23 == 0xb1) {
                          uVar26 = 0xb1;
                          uVar23 = puVar17[6];
                          goto LAB_00119964;
                        }
                        goto LAB_001196d4;
                      }
                      goto LAB_00119784;
                    }
                    bVar3 = uVar23 == 0x9c;
                    goto LAB_00119780;
                  }
                  goto LAB_001196f0;
                }
                if (uVar23 == 0x80) {
                  uVar7 = 0;
                  uVar6 = 0;
                  goto LAB_00119768;
                }
                if ((int)uVar23 < 0x81) {
                  bVar3 = uVar23 == 0x7c;
                  goto LAB_00119780;
                }
                if (uVar23 != 0x84) {
                  if (uVar23 != 0x87) goto LAB_001196d4;
                  goto LAB_00119aa4;
                }
                uVar12 = (ulong)*(uint *)(lVar30 + 0x114);
                if ((param_4 != 0) &&
                   (lVar19 = *(long *)(param_2 + 0x1c0),
                   *(int *)(lVar19 + (-(ulong)(*(uint *)(lVar30 + 0x114) >> 0x1f) &
                                      0xfffffff800000000 | uVar12 << 3)) != 0)) {
                  *puVar17 = 0;
                  uVar23 = -*(int *)(lVar19 + (long)*(int *)(lVar30 + 0x114) * 8 + 4);
                  uVar12 = (ulong)uVar23;
                  puVar17[6] = uVar23;
                  goto LAB_001199b0;
                }
                uVar29 = 0;
                uVar7 = 0x84;
              }
            }
            uVar5 = FUN_001185cc(param_2,uVar7,uVar12,uVar29);
            *(undefined4 *)(lVar30 + 0x114) = uVar5;
          }
LAB_001196d4:
        }
        piVar14 = *(int **)(lVar30 + 8);
        if ((param_4 == 0) ||
           ((((*(int *)(lVar30 + 0xcc) != 0 || (iVar25 == 0)) ||
             ((iVar25 != *(int *)(lVar30 + 0x114) ||
              ((iVar2 == 0 || (iVar2 != *(int *)(lVar30 + 0x118))))))) &&
            ((*(uint *)(lVar30 + 0x10) & 7) != 6)))) {
          if (piVar14 != (int *)0x0) {
            uVar26 = 0xffffffff;
LAB_00119b80:
            do {
              piVar8 = (int *)FUN_00118680(piVar14);
              if ((piVar8 == (int *)0x0) ||
                 (piVar9 = (int *)FUN_00118680(*(undefined8 *)(piVar8 + 8)), piVar9 == (int *)0x0))
              goto LAB_00119c94;
              if ((*piVar8 == 2) && ((*piVar9 == 0x61 && (piVar8[6] == piVar9[6])))) {
                *param_2 = 0;
                *piVar9 = extraout_w9;
              }
              if ((*piVar8 == 0) && (*piVar9 == 7)) {
                *piVar8 = 1;
                *piVar9 = 0x87;
                *param_2 = 0;
              }
              piVar14 = piVar9;
            } while ((*piVar8 != 0) || ((*(uint *)(lVar30 + 0xcc) >> 0x11 & 1) != 0));
            if (*piVar9 == 0xb1) {
              piVar9 = (int *)FUN_00118680(*(undefined8 *)(piVar9 + 8));
              if (piVar9 == (int *)0x0) goto LAB_00119b80;
            }
            if ((((*piVar9 == 0xc) &&
                 (piVar10 = (int *)FUN_00118680(*(undefined8 *)(piVar9 + 8)), piVar10 != (int *)0x0)
                 ) && (*piVar10 == 7)) &&
               ((puVar17 = (uint *)FUN_00118680(*(undefined8 *)(piVar10 + 8)),
                puVar17 != (uint *)0x0 && ((*puVar17 & extraout_w10) == 0x40)))) {
              puVar17[6] = puVar17[6] + piVar8[6];
              iVar25 = (int)uVar26;
              *piVar8 = iVar25;
              *piVar9 = iVar25;
              *piVar10 = iVar25;
              *param_2 = 0;
            }
            goto LAB_00119b80;
          }
          goto LAB_00119e2c;
        }
        if (piVar14 != (int *)0x0) {
          *(undefined8 *)(lVar30 + 8) = 0;
          *param_2 = 0;
        }
        goto LAB_0011961c;
      }
      local_a0 = local_a0 - 8;
    }
    if (param_4 == 0) {
      lVar30 = 8;
      for (uVar7 = 1; (int)uVar7 <= (int)uVar4; uVar7 = (ulong)((int)uVar7 + 1)) {
        lVar19 = *(long *)(*(long *)(param_2 + 10) + lVar30);
        while (lVar19 != 0) {
          FUN_00118f74(param_2,lVar19 + 0x48);
          FUN_00118f74(param_2,extraout_x15 + 0x70);
          uVar7 = extraout_x18;
          lVar19 = *(long *)(extraout_x15_00 + 0xa0);
        }
        lVar30 = lVar30 + 8;
      }
      FUN_00118e90(param_2,*param_3 + 0x3c);
      lVar30 = 8;
      for (iVar25 = 1; iVar25 <= (int)uVar4; iVar25 = iVar25 + 1) {
        for (puVar17 = *(uint **)(*(long *)(param_2 + 10) + lVar30); puVar17 != (uint *)0x0;
            puVar17 = *(uint **)(puVar17 + 0x28)) {
          lVar19 = *(long *)(puVar17 + 0x2e);
          if (lVar19 != 0) {
            lVar13 = *(long *)(lVar19 + 0x18);
            iVar2 = *(int *)(lVar13 + 0x114);
            for (lVar28 = *(long *)(lVar19 + 0x20); lVar28 != 0; lVar28 = *(long *)(lVar28 + 0x20))
            {
              if (iVar2 != *(int *)(*(long *)(lVar28 + 0x18) + 0x114)) goto LAB_0011a060;
            }
            bVar3 = true;
            plVar27 = (long *)(lVar13 + 0x80);
            if (puVar17 == *(uint **)(lVar13 + 0x58)) {
              plVar27 = (long *)(lVar13 + 0x58);
            }
            while ((lVar13 = *plVar27, lVar13 != 0 &&
                   (*(long *)(lVar13 + 0x58) == *(long *)(puVar17 + 0x16)))) {
              lVar28 = (ulong)(*puVar17 >> 5) * 4;
              uVar23 = 1 << (ulong)(*puVar17 & 0x1f);
              if ((uVar23 & *(uint *)(*(long *)(lVar13 + 0xa8) + lVar28)) == 0) break;
              plVar22 = (long *)(lVar13 + 0x80);
              if (iVar2 != *(int *)(lVar13 + 0x114)) {
                lVar11 = *(long *)(lVar13 + 0x80);
                goto LAB_00119fd0;
              }
              bVar3 = false;
              plVar27 = plVar22;
            }
          }
LAB_0011a060:
          if (lVar19 != 0) {
            lVar13 = *(long *)(lVar19 + 0x18);
            iVar2 = *(int *)(lVar13 + 0x114);
            for (lVar28 = *(long *)(lVar19 + 0x20); lVar28 != 0; lVar28 = *(long *)(lVar28 + 0x20))
            {
              if (iVar2 != *(int *)(*(long *)(lVar28 + 0x18) + 0x114)) goto LAB_0011a17c;
            }
            bVar3 = true;
            plVar27 = (long *)(lVar13 + 0x80);
            if (puVar17 == *(uint **)(lVar13 + 0x58)) {
              plVar27 = (long *)(lVar13 + 0x58);
            }
            while ((lVar13 = *plVar27, lVar13 != 0 &&
                   (*(long *)(lVar13 + 0x80) == *(long *)(puVar17 + 0x20)))) {
              lVar28 = (ulong)(*puVar17 >> 5) * 4;
              uVar23 = 1 << (ulong)(*puVar17 & 0x1f);
              if ((uVar23 & *(uint *)(*(long *)(lVar13 + 0xa8) + lVar28)) == 0) break;
              plVar22 = (long *)(lVar13 + 0x58);
              if (iVar2 != *(int *)(lVar13 + 0x114)) {
                lVar11 = *(long *)(lVar13 + 0x58);
                goto LAB_0011a0dc;
              }
              bVar3 = false;
              plVar27 = plVar22;
            }
          }
LAB_0011a17c:
        }
        lVar30 = lVar30 + 8;
      }
    }
    if (*param_2 != 0) {
      return;
    }
  } while( true );
LAB_00119c94:
  lVar28 = *(long *)(param_2 + 0x1c0);
  lVar13 = (long)*(int *)(lVar30 + 0x118) * 8;
  lVar19 = lVar28 + lVar13;
  iVar25 = *(int *)(lVar28 + lVar13);
  if ((*(int *)(lVar30 + 0x10) == 0x15) && ((*(uint *)(lVar30 + 0xcc) >> 0x10 & 1) == 0)) {
    iVar2 = *piVar14;
    if (iVar2 == 0x1c) {
      if (iVar25 == 0) {
        if (*(int *)(lVar30 + 0x28) != 0) goto LAB_00119ce8;
        *piVar14 = -1;
        *(undefined4 *)(lVar30 + 0x10) = 0x1d;
      }
      else {
        *(int *)(lVar30 + 0x28) = *(int *)(lVar19 + 4) + *(int *)(lVar30 + 0x28);
        *piVar14 = -1;
      }
    }
    else {
      if (iVar2 != 0x14) {
        if ((iVar2 == 0x54) && (*(int *)(lVar30 + 0x28) == 0)) {
          *(int *)(lVar30 + 0x28) = piVar14[6];
          *(undefined4 *)(lVar30 + 0x10) = 0x45;
          *piVar14 = -1;
          uVar26 = *(undefined8 *)(lVar30 + 0x58);
          uVar15 = *(undefined8 *)(lVar30 + 0x80);
          *param_2 = 0;
          *(undefined8 *)(lVar30 + 0x58) = uVar15;
          *(undefined8 *)(lVar30 + 0x80) = uVar26;
        }
        goto LAB_00119ce8;
      }
      *piVar14 = -1;
      *(int *)(lVar30 + 0x28) = *(int *)(lVar30 + 0x28) + piVar14[6];
    }
    *param_2 = 0;
  }
LAB_00119ce8:
  uVar23 = *(uint *)(lVar30 + 0x10);
  if (uVar23 == 0x45) {
    if (*(int *)(lVar30 + 0x28) == 0) {
      *(undefined8 *)(lVar30 + 0x58) = *(undefined8 *)(lVar30 + 0x80);
    }
    else if (*(int *)(lVar30 + 0x28) == -1) {
      *(undefined8 *)(lVar30 + 0x80) = *(undefined8 *)(lVar30 + 0x58);
    }
  }
  if ((iVar25 != 0) && ((uVar23 >> 3 & 1) != 0)) {
    uVar5 = *(undefined4 *)(lVar19 + 4);
    *(uint *)(lVar30 + 0x10) = uVar23 & 0xfffffff7;
    *(undefined4 *)(lVar30 + 0x28) = uVar5;
  }
  lVar19 = (long)*(int *)(lVar30 + 0x114) * 8;
  if ((*(int *)(lVar28 + lVar19) != 0) && ((*(uint *)(lVar30 + 0x10) >> 3 & 1) == 0)) {
    uVar23 = *(uint *)(lVar30 + 0x10) & 0xf0;
    uVar6 = *(uint *)(lVar28 + lVar19 + 4);
    if (uVar23 == 0x20) {
      uVar6 = (uint)(*(uint *)(lVar30 + 0x28) < uVar6);
    }
    else if (uVar23 < 0x21) {
      if (uVar23 != 0x10) goto LAB_00119d54;
      uVar6 = (uint)(*(uint *)(lVar30 + 0x28) == uVar6);
    }
    else if (uVar23 == 0x30) {
      uVar6 = (uint)(*(uint *)(lVar30 + 0x28) <= uVar6);
    }
    else {
      if (uVar23 != 0x40) {
LAB_00119d54:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar6 = uVar6 & *(uint *)(lVar30 + 0x28);
    }
    lVar13 = *(long *)(lVar30 + 0x58);
    lVar19 = *(long *)(lVar30 + 0x80);
    if (lVar19 != lVar13) {
      *param_2 = 0;
    }
    if (uVar6 == 0) {
      *(long *)(lVar30 + 0x58) = lVar19;
    }
    else {
      *(long *)(lVar30 + 0x80) = lVar13;
    }
  }
LAB_00119e2c:
  memset(local_90,0,0x90);
  for (lVar19 = *(long *)(lVar30 + 8); lVar19 != 0; lVar19 = *(long *)(lVar19 + 0x20)) {
    FUN_00118f10(param_2,lVar19,local_90);
  }
  FUN_00118f10(param_2,lVar30 + 0x10,local_90);
  lVar19 = 0;
  do {
    puVar16 = (undefined4 *)local_90[lVar19];
    if ((puVar16 != (undefined4 *)0x0) &&
       ((1 << (ulong)((uint)lVar19 & 0x1f) & *(uint *)(lVar30 + 0xcc)) == 0)) {
      *puVar16 = 0xffffffff;
      *param_2 = 0;
    }
    lVar19 = lVar19 + 1;
  } while (lVar19 != 0x12);
LAB_0011961c:
  if ((*(uint *)(lVar30 + 0x10) >> 3 & 1) == 0) {
    uVar5 = FUN_001185cc(param_2,0,*(undefined4 *)(lVar30 + 0x28),0);
  }
  else {
    uVar5 = *(undefined4 *)(lVar30 + 0x118);
  }
  *(undefined4 *)(lVar30 + 0xd0) = uVar5;
  *(int *)(lVar30 + 0x4c) = *(int *)(lVar30 + 0x10);
  *(int *)(lVar30 + 0x74) = -*(int *)(lVar30 + 0x10);
  lVar30 = *(long *)(lVar30 + 0xa0);
  goto LAB_00119564;
LAB_00119fd0:
  if (((lVar11 != 0) && (*(long *)(lVar13 + 0x58) == *(long *)(lVar11 + 0x58))) &&
     ((uVar23 & *(uint *)(*(long *)(lVar11 + 0xa8) + lVar28)) != 0)) {
    if (iVar2 != *(int *)(lVar11 + 0x114)) goto code_r0x0011a000;
    *plVar22 = *(long *)(lVar11 + 0x80);
    *(long *)(lVar11 + 0x80) = *plVar27;
    lVar13 = lVar19;
    if (bVar3) {
      do {
        lVar28 = *(long *)(lVar13 + 0x18);
        if (puVar17 == *(uint **)(lVar28 + 0x58)) {
          *(long *)(lVar28 + 0x58) = lVar11;
        }
        else {
          *(long *)(lVar28 + 0x80) = lVar11;
        }
        lVar13 = *(long *)(lVar13 + 0x20);
      } while (lVar13 != 0);
    }
    else {
      *plVar27 = lVar11;
    }
    *param_2 = 0;
  }
  goto LAB_0011a060;
code_r0x0011a000:
  plVar22 = (long *)(lVar11 + 0x80);
  lVar11 = *(long *)(lVar11 + 0x80);
  goto LAB_00119fd0;
LAB_0011a0dc:
  if (((lVar11 != 0) && (*(long *)(lVar13 + 0x80) == *(long *)(lVar11 + 0x80))) &&
     ((uVar23 & *(uint *)(*(long *)(lVar11 + 0xa8) + lVar28)) != 0)) {
    if (iVar2 != *(int *)(lVar11 + 0x114)) goto code_r0x0011a10c;
    *plVar22 = *(long *)(lVar11 + 0x58);
    *(long *)(lVar11 + 0x58) = *plVar27;
    if (bVar3) {
      do {
        lVar13 = *(long *)(lVar19 + 0x18);
        if (puVar17 == *(uint **)(lVar13 + 0x58)) {
          *(long *)(lVar13 + 0x58) = lVar11;
        }
        else {
          *(long *)(lVar13 + 0x80) = lVar11;
        }
        lVar19 = *(long *)(lVar19 + 0x20);
      } while (lVar19 != 0);
    }
    else {
      *plVar27 = lVar11;
    }
    *param_2 = 0;
  }
  goto LAB_0011a17c;
code_r0x0011a10c:
  plVar22 = (long *)(lVar11 + 0x58);
  lVar11 = *(long *)(lVar11 + 0x58);
  goto LAB_0011a0dc;
}

