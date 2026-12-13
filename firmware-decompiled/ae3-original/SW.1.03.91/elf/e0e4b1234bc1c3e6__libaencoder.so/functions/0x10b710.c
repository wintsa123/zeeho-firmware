// 功能：功能未能确认；可见对 AudioAACENCGetChannelInfo、AudioAACENCAllocMemory 的调用。
// rea decompile_all
// name: AudioAACENCfaacEncEncode
// address: 0x10b710
// body: available
// range: 0x10b710-0x10b85b inclusive
// range: 0x10b860-0x10bb33 inclusive
// range: 0x10bb38-0x10bcb3 inclusive
// range: 0x10bcb8-0x10be5b inclusive
// range: 0x10be60-0x10c6fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioAACENCfaacEncEncode
          (uint *param_1,long param_2,uint param_3,undefined8 param_4,undefined4 param_5)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  ulong uVar21;
  int *piVar22;
  undefined8 uVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  float *pfVar29;
  ulong uVar30;
  int *piVar31;
  uint uVar32;
  long lVar33;
  short *psVar34;
  ulong uVar35;
  short *psVar36;
  float *pfVar37;
  uint *puVar38;
  uint uVar39;
  uint uVar40;
  uint *puVar41;
  uint *puVar42;
  uint uVar43;
  uint *puVar44;
  long lVar45;
  long lVar46;
  short sVar48;
  float fVar47;
  double dVar49;
  double dVar50;
  float fVar51;
  uint *local_20;
  
  uVar35 = *(ulong *)(param_1 + 1);
  uVar6 = param_1[0x19545];
  uVar7 = param_1[0x19548];
  uVar43 = param_1[0x19544];
  uVar8 = param_1[0x19546];
  uVar39 = param_1[0x1954b];
  uVar9 = *param_1;
  uVar20 = param_1[0x19553];
  param_1[5] = param_1[5] + 1;
  uVar25 = param_1[6];
  if (param_3 == 0) {
    uVar25 = uVar25 + 1;
    param_1[6] = uVar25;
  }
  if (4 < uVar25) {
    return 0;
  }
  puVar4 = param_1 + 0x19415;
  AudioAACENCGetChannelInfo(puVar4,uVar9,param_1[0x19547]);
  if (uVar9 != 0) {
    uVar21 = (ulong)uVar9;
    lVar46 = uVar21 * 2;
    lVar45 = uVar21 * 4;
    puVar44 = param_1 + 9;
    puVar27 = param_1 + 0x19554;
    do {
      piVar22 = *(int **)puVar44;
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)AudioAACENCAllocMemory(0x1000);
        *(int **)puVar44 = piVar22;
        if (piVar22 == (int *)0x0) {
          return 0xffffffff;
        }
      }
      *(undefined8 *)puVar44 = *(undefined8 *)(puVar44 + 4);
      *(undefined8 *)(puVar44 + 4) = *(undefined8 *)(puVar44 + 8);
      *(undefined8 *)(puVar44 + 8) = *(undefined8 *)(puVar44 + 0xc);
      *(int **)(puVar44 + 0xc) = piVar22;
      if (param_3 == 0) {
        memset(piVar22,0,0x1000);
      }
      else {
        uVar25 = 0;
        if (uVar9 != 0) {
          uVar25 = param_3 / uVar9;
        }
        uVar28 = param_1[0x19552];
        if (uVar28 == 3) {
          piVar31 = (int *)(param_2 + (long)(int)*puVar27 * 4);
          if (uVar25 == 0) goto LAB_0010bb10;
          lVar33 = 0;
          do {
            iVar10 = *piVar31;
            piVar31 = piVar31 + uVar21;
            piVar22[lVar33] = (int)((double)iVar10 * 0.00390625);
            lVar33 = lVar33 + 1;
          } while ((uint)lVar33 < uVar25);
joined_r0x0010bcac:
          if (0x3ff < uVar25) goto LAB_0010b86c;
        }
        else {
          if (uVar28 == 4) {
            lVar33 = (long)(int)*puVar27 * 4;
            pfVar37 = (float *)(param_2 + lVar33);
            if (uVar25 == 0) goto LAB_0010bb10;
            uVar28 = -(int)((ulong)piVar22 >> 2) & 3;
            if (uVar25 < uVar28) {
              uVar28 = uVar25;
            }
            uVar3 = uVar25;
            if (uVar25 < 5) {
LAB_0010bb64:
              uVar30 = (ulong)uVar3;
              pfVar37 = pfVar37 + uVar21;
              uVar32 = 1;
              *piVar22 = (int)*(float *)(param_2 + (long)(int)*puVar27 * 4);
              if (uVar3 != 1) {
                fVar47 = *pfVar37;
                uVar32 = 2;
                pfVar37 = pfVar37 + uVar21;
                piVar22[1] = (int)fVar47;
                if (uVar3 != 2) {
                  fVar47 = *pfVar37;
                  uVar32 = 3;
                  pfVar37 = pfVar37 + uVar21;
                  piVar22[2] = (int)fVar47;
                  if (uVar3 == 4) {
                    fVar47 = *pfVar37;
                    pfVar37 = pfVar37 + uVar21;
                    piVar22[3] = (int)fVar47;
                    uVar32 = 4;
                  }
                }
              }
              if (uVar25 == uVar3) goto joined_r0x0010bcac;
            }
            else {
              uVar30 = 0;
              uVar32 = 0;
              if (uVar28 != 0) {
                uVar3 = uVar28;
                goto LAB_0010bb64;
              }
            }
            uVar16 = uVar25 - (int)uVar30;
            uVar28 = (uVar16 - 4 >> 2) + 1;
            uVar3 = uVar28 * 4;
            if (2 < (uVar25 - 1) - (int)uVar30) {
              pfVar29 = (float *)(param_2 + lVar33 + uVar30 * lVar45 + lVar45);
              lVar33 = 0;
              do {
                fVar51 = pfVar29[-uVar21];
                fVar47 = *pfVar29;
                lVar5 = lVar33 + 1;
                pfVar18 = pfVar29 + uVar21;
                pfVar19 = pfVar29 + uVar21 * 2;
                pfVar29 = pfVar29 + uVar21 * 4;
                *(ulong *)(piVar22 + uVar30 + lVar33 * 4 + 2) =
                     CONCAT44((int)*pfVar19,(int)*pfVar18);
                *(ulong *)(piVar22 + uVar30 + lVar33 * 4) = CONCAT44((int)fVar47,(int)fVar51);
                lVar33 = lVar5;
              } while ((uint)lVar5 < uVar28);
              uVar32 = uVar32 + uVar3;
              pfVar37 = (float *)((long)pfVar37 + (ulong)uVar3 * lVar45);
              if (uVar3 == uVar16) goto joined_r0x0010bcac;
            }
            piVar22[uVar32] = (int)*pfVar37;
            if (uVar32 + 1 < uVar25) {
              piVar22[uVar32 + 1] = (int)pfVar37[uVar21];
              if (uVar32 + 2 < uVar25) {
                piVar22[uVar32 + 2] = (int)pfVar37[uVar21 * 2];
              }
            }
            goto joined_r0x0010bcac;
          }
          if (uVar28 != 1) {
            return 0xffffffff;
          }
          lVar33 = (long)(int)*puVar27 * 2;
          psVar36 = (short *)(param_2 + lVar33);
          if (uVar25 != 0) {
            uVar28 = -(int)((ulong)piVar22 >> 2) & 3;
            if (uVar25 < uVar28) {
              uVar28 = uVar25;
            }
            uVar3 = uVar25;
            if (uVar25 < 9) {
LAB_0010b914:
              uVar30 = (ulong)uVar3;
              psVar36 = psVar36 + uVar21;
              *piVar22 = (int)*(short *)(param_2 + (long)(int)*puVar27 * 2);
              uVar28 = uVar3;
              if (uVar3 != 1) {
                piVar22[1] = (int)*psVar36;
                psVar36 = psVar36 + uVar21;
                if (uVar3 != 2) {
                  piVar22[2] = (int)*psVar36;
                  psVar36 = psVar36 + uVar21;
                  if (uVar3 != 3) {
                    piVar22[3] = (int)*psVar36;
                    psVar36 = psVar36 + uVar21;
                    if (uVar3 != 4) {
                      piVar22[4] = (int)*psVar36;
                      psVar36 = psVar36 + uVar21;
                      if (uVar3 != 5) {
                        piVar22[5] = (int)*psVar36;
                        psVar36 = psVar36 + uVar21;
                        if (uVar3 != 6) {
                          piVar22[6] = (int)*psVar36;
                          psVar36 = psVar36 + uVar21;
                          if (uVar3 == 8) {
                            sVar15 = *psVar36;
                            psVar36 = psVar36 + uVar21;
                            piVar22[7] = (int)sVar15;
                          }
                          else {
                            uVar28 = 7;
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (uVar25 == uVar3) goto joined_r0x0010bcac;
            }
            else {
              uVar30 = 0;
              if (uVar28 != 0) {
                uVar3 = uVar28;
                goto LAB_0010b914;
              }
            }
            uVar16 = uVar25 - (int)uVar30;
            uVar3 = (uVar16 - 8 >> 3) + 1;
            uVar32 = uVar3 * 8;
            if (6 < (uVar25 - 1) - (int)uVar30) {
              psVar34 = (short *)(param_2 + lVar33 + lVar46 * uVar30 + lVar46);
              uVar40 = 0;
              piVar31 = piVar22 + uVar30;
              do {
                uVar40 = uVar40 + 1;
                sVar15 = psVar34[-uVar21];
                psVar1 = psVar34 + uVar21;
                sVar48 = *psVar34;
                psVar2 = psVar34 + uVar21 * 2;
                sVar11 = psVar34[uVar21 * 3];
                sVar12 = psVar34[uVar21 * 4];
                sVar13 = psVar34[uVar21 * 5];
                sVar14 = psVar34[uVar21 * 6];
                psVar34 = psVar34 + uVar21 * 8;
                *(ulong *)(piVar31 + 2) = CONCAT44((int)*psVar2,(int)*psVar1);
                *(ulong *)piVar31 = CONCAT44((int)sVar48,(int)sVar15);
                *(ulong *)(piVar31 + 6) = CONCAT44((int)sVar14,(int)sVar13);
                *(ulong *)(piVar31 + 4) = CONCAT44((int)sVar12,(int)sVar11);
                piVar31 = piVar31 + 8;
              } while (uVar40 < uVar3);
              uVar28 = uVar28 + uVar32;
              psVar36 = (short *)((long)psVar36 + (ulong)uVar32 * lVar46);
              if (uVar32 == uVar16) goto joined_r0x0010bcac;
            }
            piVar22[uVar28] = (int)*psVar36;
            if (uVar28 + 1 < uVar25) {
              piVar22[uVar28 + 1] = (int)psVar36[uVar21];
              if (uVar28 + 2 < uVar25) {
                piVar22[uVar28 + 2] = (int)psVar36[uVar21 * 2];
                if (uVar28 + 3 < uVar25) {
                  piVar22[uVar28 + 3] = (int)psVar36[uVar21 * 3];
                  if (uVar28 + 4 < uVar25) {
                    piVar22[uVar28 + 4] = (int)psVar36[uVar21 * 4];
                    if (uVar28 + 5 < uVar25) {
                      piVar22[uVar28 + 5] = (int)psVar36[uVar21 * 5];
                      if (uVar28 + 6 < uVar25) {
                        piVar22[uVar28 + 6] = (int)psVar36[uVar21 * 6];
                      }
                    }
                  }
                }
              }
            }
            goto joined_r0x0010bcac;
          }
        }
LAB_0010bb10:
        do {
          piVar22[uVar25] = 0;
          if (uVar25 + 1 == 0x400) break;
          piVar22[uVar25 + 1] = 0;
          uVar25 = uVar25 + 2;
        } while (uVar25 != 0x400);
      }
LAB_0010b86c:
      puVar44 = puVar44 + 2;
      puVar27 = puVar27 + 1;
    } while (puVar44 != param_1 + (ulong)(uVar9 - 1) * 2 + 0xb);
  }
  if (param_1[5] < 4) {
    return 0;
  }
  puVar44 = param_1 + 0x29;
  if (uVar20 == 1) {
    if (uVar9 != 0) {
      puVar27 = param_1 + 0x2b;
      do {
        *puVar27 = 0;
        puVar27 = puVar27 + 0xc9f6;
      } while (puVar27 != puVar44 + (ulong)(uVar9 - 1) * 0xc9f6 + 0xc9f8);
      goto LAB_0010be9c;
    }
LAB_0010bd6c:
    AudioAACENCMSEncode(puVar44,puVar4,param_1 + 0x21,0,uVar8);
  }
  else {
    if (uVar20 == 2) {
      if (uVar9 != 0) {
        puVar27 = param_1 + 0x2b;
        do {
          *puVar27 = 2;
          puVar27 = puVar27 + 0xc9f6;
        } while (puVar27 != puVar44 + (ulong)(uVar9 - 1) * 0xc9f6 + 0xc9f8);
        goto LAB_0010be9c;
      }
      goto LAB_0010bd6c;
    }
    if (uVar9 == 0) goto LAB_0010bd6c;
LAB_0010be9c:
    uVar25 = uVar9 - 1;
    puVar27 = param_1 + 9;
    local_20._0_4_ = 0;
    puVar24 = puVar44;
    do {
      AudioAACENCFilterBank
                (param_1,puVar24,*(undefined8 *)puVar27,*(undefined8 *)(puVar27 + 0x18),
                 *(undefined8 *)(puVar27 + 0x1c),0);
      if (puVar24[2] == 2) {
        lVar45 = 0;
        do {
          lVar46 = *(long *)(puVar27 + 0x18) + lVar45;
          lVar45 = lVar45 + 0x200;
          AudioAACENCspecFilter(lVar46,uVar35 & 0xffffffff,uVar39,0x80);
        } while (lVar45 != 0x1000);
      }
      else {
        AudioAACENCspecFilter(*(undefined8 *)(puVar27 + 0x18),uVar35 & 0xffffffff,uVar39,0x400);
      }
      puVar27 = puVar27 + 2;
      puVar24 = puVar24 + 0xc9f6;
      local_20._0_4_ = (uint)local_20 + 1;
    } while (uVar9 != (uint)local_20);
    lVar45 = *(long *)(param_1 + 7);
    puVar27 = param_1 + 0x1941d;
    puVar38 = puVar44;
    puVar24 = param_1 + 0xb9;
    do {
      *puVar27 = 0;
      if (puVar38[2] == 2) {
        uVar39 = *(uint *)(lVar45 + 0xc);
        puVar38[0x85] = 1;
        puVar38[0x86] = 8;
        puVar38[0x87] = 0;
        puVar38[0x88] = 0;
        puVar38[0x89] = 0;
        puVar38[0x8a] = 0;
        puVar38[0x8b] = 0;
        puVar38[0x8c] = 0;
        puVar38[0x8d] = 0;
        puVar38[0x8e] = uVar39;
        puVar38[0x8f] = uVar39;
        if ((int)uVar39 < 1) goto LAB_0010c44c;
        uVar20 = 0;
        puVar26 = puVar24;
        piVar22 = (int *)(lVar45 + 0xdc);
        do {
          puVar42 = puVar26 + 1;
          *puVar26 = uVar20;
          uVar20 = uVar20 + *piVar22;
          puVar26 = puVar42;
          piVar22 = piVar22 + 1;
        } while (puVar42 != puVar38 + (ulong)(uVar39 - 1) + 0x91);
      }
      else {
        uVar39 = *(uint *)(lVar45 + 8);
        puVar38[0x8e] = uVar39;
        puVar38[0x85] = 1;
        puVar38[0x86] = 1;
        puVar38[0x8f] = uVar39;
        if ((int)uVar39 < 1) {
LAB_0010c44c:
          uVar20 = 0;
        }
        else {
          uVar20 = 0;
          puVar26 = puVar24;
          piVar22 = (int *)(lVar45 + 0x10);
          do {
            puVar42 = puVar26 + 1;
            *puVar26 = uVar20;
            uVar20 = uVar20 + *piVar22;
            puVar26 = puVar42;
            piVar22 = piVar22 + 1;
          } while (puVar42 != puVar38 + (ulong)(uVar39 - 1) + 0x91);
        }
      }
      puVar24 = puVar24 + 0xc9f6;
      puVar27 = puVar27 + 0x89;
      puVar38[(long)(int)uVar39 + 0x90] = uVar20;
      puVar38 = puVar38 + 0xc9f6;
    } while (puVar24 != puVar44 + (ulong)uVar25 * 0xc9f6 + 0xca86);
    if (uVar7 != 0 && param_1[0x1941c] == 0) {
      AudioAACENCTnsEncode
                (param_1 + 0x23f,param_1[0xb7],param_1[0xb7],param_1[0x2b],param_1 + 0xb9,
                 *(undefined8 *)(param_1 + 0x21));
    }
    else {
      param_1[0x23f] = 0;
    }
    if (uVar9 == 2) {
      if (uVar7 != 0 && param_1[0x194a5] == 0) {
        AudioAACENCTnsEncode
                  (param_1 + 0xcc35,param_1[0xcaad],param_1[0xcaad],param_1[0xca21],param_1 + 0xcaaf
                   ,*(undefined8 *)(param_1 + 0x23));
      }
      else {
        param_1[0xcc35] = 0;
      }
    }
    if (uVar43 == 0 && uVar6 == 4) {
      puVar27 = param_1 + 0x19;
      puVar24 = param_1 + 0x19416;
      puVar38 = param_1 + 0x23f;
      puVar26 = puVar44;
      do {
        puVar42 = puVar38;
        if (uVar7 == 0 || puVar26[0x216] == 0) {
          puVar42 = (uint *)0x0;
        }
        if (((*puVar24 == 0) || (puVar24[6] != 0)) || (puVar26[2] == 2)) {
          puVar38[0xe6c] = 0;
        }
        else {
          AudioAACENCLtpEncode
                    (param_1,puVar26,puVar38 + 0xdd8,puVar42,*(undefined8 *)(puVar27 + 8),
                     *(undefined8 *)puVar27);
        }
        puVar24 = puVar24 + 0x89;
        puVar26 = puVar26 + 0xc9f6;
        puVar27 = puVar27 + 2;
        puVar38 = puVar38 + 0xc9f6;
      } while (puVar24 != puVar4 + (ulong)uVar25 * 0x89 + 0x8a);
    }
    else {
      param_1[0x10ab] = 0;
      if ((1 < uVar9) && (param_1[0xdaa1] = 0, uVar9 != 2)) {
        param_1[0x1a497] = 0;
      }
    }
    puVar27 = param_1 + 0x19416;
    if (uVar6 == 1) {
      puVar24 = param_1 + 0x1941c;
      puVar38 = param_1 + 0x2b;
      uVar35 = 0;
      do {
        if (*puVar24 == 0) {
          uVar43 = puVar38[0xac8e];
          if ((int)puVar38[0x8d] < (int)puVar38[0xac8e]) {
            uVar43 = puVar38[0x8d];
          }
          if (*puVar38 == 2) {
            lVar45 = *(long *)(param_1 + 7) + 0xdc;
          }
          else {
            lVar45 = *(long *)(param_1 + 7) + 0x10;
          }
          PredCalcPrediction(*(undefined8 *)(param_1 + uVar35 * 2 + 0x21),
                             *(undefined8 *)(puVar38 + 0x212),*puVar38,uVar43,lVar45,puVar44,puVar4,
                             uVar35 & 0xffffffff);
        }
        else {
          puVar38[0xac8f] = 0;
        }
        uVar35 = uVar35 + 1;
        puVar24 = puVar24 + 0x89;
        puVar38 = puVar38 + 0xc9f6;
      } while ((uint)uVar35 < uVar9);
    }
    else {
      puVar24 = param_1 + 0xacba;
      do {
        *puVar24 = 0;
        puVar24 = puVar24 + 0xc9f6;
      } while (puVar24 != puVar44 + (ulong)uVar25 * 0xc9f6 + 0x17687);
    }
    local_20 = param_1 + 0x1941c;
    puVar24 = param_1 + 0x21;
    uVar43 = 0;
    puVar41 = puVar44;
    puVar42 = puVar4;
    puVar26 = puVar24;
    puVar38 = param_1 + 0x19527;
    do {
      uVar43 = uVar43 + 1;
      if (puVar41[2] == 2) {
        AudioAACENCSortForGrouping
                  (puVar41,puVar38,puVar42,*(long *)(param_1 + 7) + 0xdc,*(undefined8 *)puVar26);
      }
      uVar23 = *(undefined8 *)puVar26;
      puVar38 = puVar38 + 8;
      puVar26 = puVar26 + 2;
      AudioAACENCCalcAvgEnrg(puVar41,uVar23);
      if ((puVar42[5] == 0) && (puVar42[7] != 0)) {
        puVar41[0x8e] = 3;
        puVar41[0x8f] = 3;
      }
      puVar41 = puVar41 + 0xc9f6;
      puVar42 = puVar42 + 0x89;
    } while (uVar9 != uVar43);
    AudioAACENCMSEncode(puVar44,puVar4,puVar24,uVar9,uVar8);
    AudioAACENCCalcAvgEnrg(puVar44,*(undefined8 *)(param_1 + 0x21));
    if (uVar9 == 2) {
      AudioAACENCCalcAvgEnrg(param_1 + 0xca1f,*(undefined8 *)(param_1 + 0x23));
    }
    puVar38 = puVar4;
    puVar26 = param_1 + 0x19527;
    puVar42 = puVar44;
    do {
      while( true ) {
        puVar41 = puVar24 + 2;
        lVar45 = *(long *)(param_1 + 7);
        if (puVar42[2] == 2) break;
        AudioAACENCAACQuantize
                  (puVar42,puVar26,puVar38,lVar45 + 0x10,*(undefined4 *)(lVar45 + 8),
                   *(undefined8 *)puVar24,param_1 + 0x19596);
        puVar24 = puVar41;
        puVar38 = puVar38 + 0x89;
        puVar26 = puVar26 + 8;
        puVar42 = puVar42 + 0xc9f6;
        if (puVar41 == param_1 + (ulong)uVar25 * 2 + 0x23) goto LAB_0010c254;
      }
      AudioAACENCAACQuantize
                (puVar42,puVar26,puVar38,lVar45 + 0xdc,*(undefined4 *)(lVar45 + 0xc),
                 *(undefined8 *)puVar24,param_1 + 0x19596);
      puVar24 = puVar41;
      puVar38 = puVar38 + 0x89;
      puVar26 = puVar26 + 8;
      puVar42 = puVar42 + 0xc9f6;
    } while (puVar41 != param_1 + (ulong)uVar25 * 2 + 0x23);
LAB_0010c254:
    puVar24 = param_1 + 0xb7;
    do {
      if (((*puVar27 != 0) && (puVar27[4] != 0)) && (puVar27[1] != 0)) {
        uVar8 = puVar27[2];
        uVar43 = puVar44[(long)(int)uVar8 * 0xc9f6 + 0x8e];
        if ((int)puVar44[(long)(int)uVar8 * 0xc9f6 + 0x8e] < (int)*puVar24) {
          uVar43 = *puVar24;
        }
        puVar44[(long)(int)uVar8 * 0xc9f6 + 0x8e] = uVar43;
        *puVar24 = uVar43;
        puVar44[(long)(int)uVar8 * 0xc9f6 + 0x8f] = uVar43;
        puVar24[1] = uVar43;
      }
      puVar27 = puVar27 + 0x89;
      puVar24 = puVar24 + 0xc9f6;
    } while (puVar4 + (ulong)uVar25 * 0x89 + 0x8a != puVar27);
    puVar27 = param_1 + 0x1017;
    puVar24 = puVar44;
    do {
      if (puVar24[2] == 2) {
        memset(*(void **)(puVar24 + 0x214),0,0x2000);
      }
      else if (puVar24[0x216] == 0 || uVar7 == 0) {
        if (*local_20 == 0 && uVar6 == 4) {
          AudioAACENCLtpReconstruct(puVar24,puVar27,*(undefined8 *)(puVar24 + 0x214));
          goto LAB_0010c368;
        }
      }
      else if (*local_20 == 0 && uVar6 == 4) {
        AudioAACENCLtpReconstruct(puVar24,puVar27,*(undefined8 *)(puVar24 + 0x214));
        if (puVar24 + 0x216 != (uint *)0x0) {
          AudioAACENCTnsDecodeFilterOnly
                    (puVar24 + 0x216,puVar24[0x8f],puVar24[0x8e],puVar24[2],puVar24 + 0x90,
                     *(undefined8 *)(puVar24 + 0x214));
        }
LAB_0010c368:
        AudioAACENCIFilterBank
                  (param_1,puVar24,*(undefined8 *)(puVar24 + 0x214),
                   *(undefined8 *)(puVar24 + 0x1088),*(undefined8 *)(puVar24 + 0x108a),0);
        AudioAACENCLtpUpdate
                  (puVar27,*(undefined8 *)(puVar24 + 0x1088),*(undefined8 *)(puVar24 + 0x108a),0x400
                  );
      }
      puVar24 = puVar24 + 0xc9f6;
      puVar27 = puVar27 + 0xc9f6;
      local_20 = local_20 + 0x89;
    } while (puVar44 + (ulong)uVar25 * 0xc9f6 + 0xc9f6 != puVar24);
  }
  uVar23 = AudioAACENCOpenBitStream(param_1,param_5,param_4);
  AudioAACENCWriteBitstream(param_1,puVar44,puVar4,uVar23,uVar9);
  uVar23 = AudioAACENCCloseBitStream(uVar23);
  if (*(long *)(param_1 + 0x19549) == 0) {
    return uVar23;
  }
  dVar50 = 1.0;
  uVar25 = param_1[0x1a9a6];
  iVar10 = 0;
  if (*(ulong *)(param_1 + 1) != 0) {
    iVar10 = (int)((*(long *)(param_1 + 0x19549) * 0x400 * (ulong)uVar9) / *(ulong *)(param_1 + 1));
  }
  iVar17 = (int)uVar23 * 8 - iVar10;
  param_1[0x1a9a6] = iVar17 + uVar25;
  if (iVar10 != 0) {
    dVar50 = (double)iVar10;
  }
  dVar49 = -0.2;
  dVar50 = ((double)(int)(iVar17 + uVar25) / dVar50) * 0.01;
  if (dVar50 <= -0.2) {
    if (0 < iVar17) {
      return uVar23;
    }
LAB_0010c6d0:
    if (-1 < iVar17) {
      return uVar23;
    }
    if (0.0 <= dVar49) {
      return uVar23;
    }
  }
  else {
    if (0.2 <= dVar50) {
      if (iVar17 < 1) {
        return uVar23;
      }
      dVar49 = 0.8;
      goto LAB_0010be34;
    }
    dVar49 = dVar50;
    if (iVar17 < 1) goto LAB_0010c6d0;
    if (dVar50 <= 0.0) {
      return uVar23;
    }
  }
  dVar49 = 1.0 - dVar49;
LAB_0010be34:
  dVar49 = dVar49 * *(double *)(param_1 + 0x1959a);
  if (dVar49 <= 300.0) {
    dVar50 = 50.0;
    if (50.0 <= dVar49) {
      dVar50 = dVar49;
    }
    *(double *)(param_1 + 0x1959a) = dVar50;
    return uVar23;
  }
  param_1[0x1959a] = 0;
  param_1[0x1959b] = 0x4072c000;
  return uVar23;
}

