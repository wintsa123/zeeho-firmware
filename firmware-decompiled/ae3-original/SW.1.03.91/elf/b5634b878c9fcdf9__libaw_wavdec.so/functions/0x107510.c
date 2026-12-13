// 功能：功能未能确认；可见对 AudioWAVaw_clip_int16、AudioWAVaw_clip 的调用。
// rea decompile_all
// name: AudioWAVadpcm_decode_frame
// address: 0x107510
// body: available
// range: 0x107510-0x107733 inclusive
// range: 0x107738-0x1078b3 inclusive
// range: 0x1078b8-0x107a8b inclusive
// range: 0x107a90-0x10852b inclusive
// range: 0x108530-0x1086f3 inclusive
// range: 0x1086f8-0x108f63 inclusive
// range: 0x108f68-0x10919b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioWAVadpcm_decode_frame
                (long param_1,short *param_2,uint *param_3,uint *param_4,uint param_5,long param_6)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  int *piVar24;
  byte bVar25;
  ushort uVar26;
  uint uVar27;
  int iVar28;
  short *psVar29;
  short *psVar30;
  short *psVar31;
  byte *pbVar32;
  ulong uVar33;
  int *piVar34;
  int iVar35;
  byte *pbVar36;
  int iVar37;
  int iVar38;
  long lVar39;
  byte *pbVar40;
  uint *puVar41;
  uint *puVar42;
  uint *puVar43;
  uint local_a0;
  uint *local_88;
  short *local_80;
  uint *local_70;
  short *local_58;
  uint *local_50;
  uint *local_48;
  uint *local_40;
  uint local_30 [4];
  int local_20 [8];
  
  if (param_5 == 0) {
    return 0;
  }
  uVar10 = *param_3;
  uVar27 = uVar10 + 3;
  if (-1 < (int)uVar10) {
    uVar27 = uVar10;
  }
  if ((int)uVar27 >> 2 <= (int)(param_5 + 7)) {
    return 0xffffffff;
  }
  piVar18 = *(int **)(param_1 + 0xa0);
  *param_3 = 0;
  uVar19 = -(ulong)((uint)((int)uVar10 / 2) >> 0x1f) & 0xfffffffe00000000 |
           (ulong)(uint)((int)uVar10 / 2) << 1;
  psVar30 = (short *)((long)param_2 + uVar19);
  iVar16 = *(int *)(param_1 + 0x54);
  bVar6 = iVar16 == 2;
  uVar27 = *(uint *)(*(long *)(param_1 + 0x98) + 0xc);
  local_58._0_4_ = (int)param_4;
  if (uVar27 == 0xe00a) {
    if (*param_4 < (param_5 - 0xc) * 2) {
      uVar27 = *param_4 >> 2;
      iVar16 = (int)(short)param_4[1];
      iVar11 = (int)*(short *)((long)param_4 + 6);
      iVar15 = (int)(short)param_4[2];
      iVar17 = (int)*(short *)((long)param_4 + 10);
      if ((ulong)uVar27 / 7 == 0) {
        uVar19 = 0xc;
        local_a0 = 0;
      }
      else {
        uVar27 = uVar27 / 7;
        pbVar32 = (byte *)((long)param_4 + 0x2a);
        local_50 = (uint *)param_2;
        do {
          uVar10 = pbVar32[-0x1e] & 0xf;
          bVar25 = pbVar32[-0x1d];
          iVar22 = *(int *)(&DAT_00110bc8 + (long)(int)uVar10 * 4);
          uVar14 = (uint)(pbVar32[-0x1e] >> 4);
          iVar35 = *(int *)(&DAT_00110bc8 + (long)(int)uVar14 * 4);
          iVar37 = *(int *)(&DAT_00110bc8 + (long)(int)(uVar14 + 4) * 4);
          iVar1 = *(int *)(&DAT_00110bc8 + (long)(int)(uVar10 + 4) * 4);
          puVar42 = local_50;
          pbVar36 = pbVar32 + -0x1c;
          iVar28 = iVar17;
          iVar38 = iVar11;
          while( true ) {
            iVar17 = iVar15;
            iVar11 = iVar16;
            bVar2 = *pbVar36;
            sVar7 = AudioWAVaw_clip_int16
                              (((int)((bVar2 & 0xf0) << 0x18) >> (bVar25 >> 4) + 8) +
                               iVar35 * iVar11 + iVar37 * iVar38 + 0x80 >> 8);
            iVar16 = (int)sVar7;
            sVar9 = AudioWAVaw_clip_int16
                              (((int)((uint)bVar2 << 0x1c) >> (bVar25 & 0xf) + 8) + iVar22 * iVar17
                               + iVar1 * iVar28 + 0x80 >> 8);
            *(short *)puVar42 = sVar7;
            iVar15 = (int)sVar9;
            *(short *)((long)puVar42 + 2) = sVar9;
            if (pbVar36 + 1 == pbVar32) break;
            puVar42 = (uint *)((long)puVar42 + 4);
            pbVar36 = pbVar36 + 1;
            iVar28 = iVar17;
            iVar38 = iVar11;
          }
          pbVar32 = pbVar36 + 0x1f;
          local_50 = (uint *)((long)local_50 + 0x70);
        } while ((byte *)((long)(param_4 + 3) + (ulong)(uVar27 - 1) * 0x1e + 0x3c) != pbVar32);
        local_a0 = uVar27 * 0x70;
        uVar19 = (ulong)(((int)(param_4 + 3) + uVar27 * 0x1e) - (int)local_58);
      }
      goto LAB_00107fcc;
    }
LAB_001087c4:
    local_a0 = 0;
    uVar19 = (ulong)param_5;
  }
  else {
    uVar10 = (uint)bVar6;
    local_50._0_4_ = (int)param_2;
    if (uVar27 < 0xe00b) {
      if (uVar27 == 0xe003) {
        uVar10 = *param_4;
        uVar27 = *(uint *)(param_1 + 0x144);
        *piVar18 = (int)(short)uVar10;
        if (uVar27 == 0 || (int)param_5 <= (int)uVar27) {
          uVar27 = param_5;
        }
        *(ushort *)(piVar18 + 1) = (ushort)*(byte *)((long)param_4 + 2);
        *param_2 = (short)uVar10;
        if (iVar16 == 2) {
          puVar42 = param_4 + 2;
          uVar10 = param_4[1];
          psVar30 = param_2 + 2;
          piVar18[8] = (int)(short)uVar10;
          *(ushort *)(piVar18 + 9) = (ushort)*(byte *)((long)param_4 + 6);
          param_2[1] = (short)uVar10;
        }
        else {
          puVar42 = param_4 + 1;
          psVar30 = param_2 + 1;
        }
        param_4 = (uint *)((long)param_4 + (long)(int)uVar27);
        iVar11 = (int)puVar42;
        if (puVar42 < param_4) {
          psVar29 = psVar30;
          do {
            sVar7 = FUN_00107120(piVar18,piVar18 + 1,(byte)*puVar42 >> 4,3);
            *psVar29 = sVar7;
            bVar25 = (byte)*puVar42 & 0xf;
            if (iVar16 == 2) {
              sVar7 = FUN_00107120(piVar18 + 8,piVar18 + 9,bVar25,3);
              psVar29[1] = sVar7;
            }
            else {
              sVar7 = FUN_00107120(piVar18,piVar18 + 1,bVar25,3);
              psVar29[1] = sVar7;
            }
            puVar42 = (uint *)((long)puVar42 + 1);
            psVar29 = psVar29 + 2;
          } while (param_4 != puVar42);
          iVar16 = (int)param_4 - iVar11;
          uVar19 = (ulong)(uint)((iVar11 + iVar16) - (int)local_58);
          local_a0 = ((int)psVar30 + iVar16 * 4) - (int)local_50;
        }
        else {
          local_a0 = (int)psVar30 - (int)local_50;
          uVar19 = (ulong)(uint)(iVar11 - (int)local_58);
        }
        goto LAB_00107fcc;
      }
      if (uVar27 < 0xe004) {
        if (uVar27 != 0xe000) {
          if (uVar27 < 0xe001) {
            if (uVar27 == 0x45) goto LAB_00108c50;
          }
          else {
            if (uVar27 == 0xe001) {
              uVar27 = *(uint *)(param_1 + 0x144);
              if (uVar27 == 0 || (int)param_5 <= (int)uVar27) {
                uVar27 = param_5;
              }
              if (iVar16 < 1) {
                puVar42 = param_4;
              }
              else {
                iVar16 = 0;
                piVar24 = piVar18;
                puVar43 = param_4;
                psVar30 = param_2;
                do {
                  iVar16 = iVar16 + 1;
                  uVar14 = *puVar43;
                  param_2 = psVar30 + 1;
                  *psVar30 = (short)uVar14;
                  *piVar24 = (int)(short)uVar14;
                  uVar26 = 0x58;
                  if (*(byte *)((long)puVar43 + 2) < 0x59) {
                    uVar26 = (ushort)*(byte *)((long)puVar43 + 2);
                  }
                  *(ushort *)(piVar24 + 1) = uVar26;
                  piVar24 = piVar24 + 8;
                  puVar42 = puVar43 + 1;
                  puVar43 = puVar43 + 1;
                  psVar30 = param_2;
                } while (iVar16 < *(int *)(param_1 + 0x54));
              }
              if (puVar42 < (uint *)((long)param_4 + (long)(int)uVar27)) {
                do {
                  puVar43 = puVar42;
                  do {
                    iVar16 = 0;
                    puVar41 = puVar43;
                    piVar24 = piVar18;
                    do {
                      iVar16 = iVar16 + 1;
                      sVar7 = FUN_00107120(piVar24,piVar24 + 1,(byte)*puVar41 & 0xf,3);
                      psVar30 = param_2 + 1;
                      *param_2 = sVar7;
                      puVar41 = puVar41 + 1;
                      piVar24 = piVar24 + 8;
                      param_2 = psVar30;
                    } while (iVar16 <= (int)(uint)bVar6);
                    iVar16 = 0;
                    puVar41 = puVar43;
                    piVar24 = piVar18;
                    do {
                      iVar16 = iVar16 + 1;
                      sVar7 = FUN_00107120(piVar24,piVar24 + 1,(byte)*puVar41 >> 4,3);
                      param_2 = psVar30 + 1;
                      *psVar30 = sVar7;
                      puVar41 = puVar41 + 1;
                      piVar24 = piVar24 + 8;
                      psVar30 = param_2;
                    } while (iVar16 <= (int)(uint)bVar6);
                    puVar43 = (uint *)((long)puVar43 + 1);
                  } while (puVar42 + 1 != puVar43);
                  puVar42 = (uint *)((long)puVar42 + (long)(int)(uVar10 << 2) + 4);
                } while (puVar42 < (uint *)((long)param_4 + (long)(int)uVar27));
              }
              local_a0 = (int)param_2 - (int)local_50;
              uVar19 = (ulong)(uint)((int)puVar42 - (int)local_58);
              goto LAB_00107fcc;
            }
            if (uVar27 == 0xe002) {
              lVar39 = uVar19 + ((long)uVar19 >> 1);
              uVar27 = *(uint *)(param_1 + 0x144);
              if ((int)param_5 <= (int)uVar27 || uVar27 == 0) {
                uVar27 = param_5;
              }
              lVar20 = lVar39 + 7;
              if (-1 < lVar39) {
                lVar20 = lVar39;
              }
              if ((long)(int)(uVar27 + 0x10) <= lVar20 >> 3) {
                bVar6 = false;
                uVar19 = 0;
                puVar41 = param_4 + 4;
                puVar43 = (uint *)((long)param_4 + (long)(int)uVar27);
                piVar24 = piVar18 + 1;
                *piVar18 = (int)*(short *)((long)param_4 + 10);
                piVar18[8] = (int)(short)param_4[3];
                *(ushort *)(piVar18 + 1) = (ushort)*(byte *)((long)param_4 + 0xe);
                *(ushort *)(piVar18 + 9) = (ushort)*(byte *)((long)param_4 + 0xf);
                do {
                  puVar42 = (uint *)((long)puVar41 + 1);
                  if (bVar6) {
                    FUN_00107120(piVar18,piVar24,uVar19 >> 4,3);
                    bVar2 = (byte)*puVar41;
                    bVar6 = true;
                    bVar25 = bVar2 & 0xf;
                    if (puVar43 <= puVar42) goto LAB_00108c3c;
                  }
                  else {
                    bVar2 = (byte)*puVar41;
                    if (puVar43 <= puVar42) goto LAB_00108c3c;
                    FUN_00107120(piVar18,piVar24,bVar2 & 0xf,3);
                    bVar25 = bVar2 >> 4;
                    bVar6 = false;
                  }
                  puVar41 = (uint *)((long)puVar41 + 2);
                  FUN_00107120(piVar18 + 8,piVar18 + 9,bVar25,3);
                  bVar25 = bVar2 >> 4;
                  iVar16 = *piVar18;
                  iVar11 = piVar18[8];
                  *param_2 = (short)iVar16 + (short)iVar11;
                  param_2[1] = (short)iVar16 - (short)iVar11;
                  if (bVar6) {
                    bVar6 = false;
                    puVar41 = puVar42;
                  }
                  else {
                    bVar6 = true;
                    bVar2 = *(byte *)puVar42;
                    if (puVar43 <= puVar41) goto LAB_00108e08;
                    bVar25 = bVar2 & 0xf;
                  }
                  uVar19 = (ulong)bVar2;
                  FUN_00107120(piVar18,piVar24,bVar25,3);
                  iVar16 = *piVar18;
                  iVar11 = piVar18[8];
                  param_2[2] = (short)iVar16 + (short)iVar11;
                  param_2[3] = (short)iVar16 - (short)iVar11;
                  param_2 = param_2 + 4;
                } while( true );
              }
            }
          }
          return 0xffffffff;
        }
        iVar11 = param_5 + iVar16 * -2;
        if (iVar16 < 1) {
          uVar19 = 0;
          iVar11 = (int)local_50;
        }
        else {
          local_48 = (uint *)0x0;
          piVar24 = piVar18;
          do {
            uVar10 = *param_4;
            uVar19 = -((ulong)local_48 >> 0x1f) & 0xffffffe000000000 | (long)local_48 << 5;
            uVar27 = (uint)(byte)uVar10 << 8;
            *(uint *)((long)piVar18 + uVar19) = uVar27;
            uVar27 = *(byte *)((long)param_4 + 1) & 0x80 | uVar27;
            if ((char)(byte)uVar10 < '\0') {
              *(uint *)((long)piVar18 + uVar19) = uVar27 - 0x10000;
            }
            else {
              *(uint *)((long)piVar18 + uVar19) = uVar27;
            }
            sVar7 = AudioWAVaw_clip_int16();
            *(int *)((long)piVar18 + uVar19) = (int)sVar7;
            puVar42 = (uint *)((long)param_4 + 2);
            uVar27 = *(byte *)((long)param_4 + 1) & 0x7f;
            *(short *)((long)piVar18 + uVar19 + 4) = (short)uVar27;
            if (uVar27 < 0x59) {
              uVar12 = *(undefined4 *)(&DAT_001109a8 + (long)(int)uVar27 * 4);
            }
            else {
              *(undefined2 *)((long)piVar18 + uVar19 + 4) = 0x58;
              uVar12 = 0x7fff;
            }
            *(undefined4 *)((long)piVar18 + uVar19 + 8) = uVar12;
            psVar30 = param_2;
            if (iVar11 < 1) {
              iVar15 = *(int *)(param_1 + 0x54);
            }
            else {
              iVar17 = (int)puVar42 + 0x20;
              puVar43 = puVar42;
              do {
                iVar11 = iVar11 + -1;
                sVar7 = FUN_00107120(piVar24,piVar24 + 1,(byte)*puVar43 & 0xf,3);
                *psVar30 = sVar7;
                puVar42 = (uint *)((long)puVar43 + 1);
                iVar22 = *(int *)(param_1 + 0x54);
                sVar7 = FUN_00107120(piVar24,piVar24 + 1,(byte)*puVar43 >> 4,3);
                iVar35 = (int)puVar42;
                bVar6 = -1 < iVar17 - iVar35;
                iVar15 = *(int *)(param_1 + 0x54);
                psVar30[iVar22] = sVar7;
                psVar30 = psVar30 + (long)iVar22 + (long)iVar15;
                puVar43 = puVar42;
              } while (((iVar17 != iVar35 && bVar6) && iVar11 != 0) &&
                       ((iVar17 == iVar35 || !bVar6) || -1 < iVar11));
            }
            param_2 = param_2 + 1;
            piVar24 = piVar24 + 8;
            uVar27 = (int)local_48 + 1;
            local_48 = (uint *)(ulong)uVar27;
            param_4 = puVar42;
          } while ((int)uVar27 < iVar15);
          uVar19 = (ulong)(uint)((int)puVar42 - (int)local_58);
          iVar11 = (int)psVar30;
        }
        if (iVar16 == 2) {
          local_a0 = (iVar11 + -2) - (int)local_50;
        }
        else {
          local_a0 = iVar11 - (int)local_50;
        }
        goto LAB_00107fcc;
      }
      if (uVar27 == 0xe006) {
        uVar27 = *(uint *)(param_1 + 0x144);
        if (uVar27 == 0 || (int)param_5 <= (int)uVar27) {
          uVar27 = param_5;
        }
        iVar11 = iVar16 * -7 + uVar27;
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar15 = AudioWAVaw_clip((char)*param_4,0,6);
        if (iVar16 == 2) {
          psVar30 = (short *)((long)param_4 + 6);
          iVar17 = AudioWAVaw_clip(*(undefined1 *)((long)param_4 + 1),0,6);
          piVar18[7] = (int)*(short *)((long)param_4 + 2);
          piVar18[0xf] = (int)(short)param_4[1];
          uVar27 = (uint)(byte)(&DAT_00110b90)[iVar17];
          iVar17 = (int)(char)(&DAT_00110b98)[iVar17];
        }
        else {
          psVar30 = (short *)((long)param_4 + 3);
          piVar18[7] = (int)*(short *)((long)param_4 + 1);
          iVar17 = 0;
          uVar27 = 0x40;
        }
        piVar18[0xd] = uVar27;
        piVar18[0xe] = iVar17;
        cVar3 = (&DAT_00110b98)[iVar15];
        piVar18[5] = (uint)(byte)(&DAT_00110b90)[iVar15];
        piVar18[6] = (int)cVar3;
        *(short *)(piVar18 + 4) = *psVar30;
        sVar7 = psVar30[1];
        if (iVar16 == 2) {
          pbVar32 = (byte *)(psVar30 + 4);
          *(short *)(piVar18 + 0xc) = psVar30[1];
          psVar29 = param_2 + 4;
          sVar7 = psVar30[2];
          *(short *)((long)piVar18 + 0x12) = sVar7;
          *(short *)((long)piVar18 + 0x32) = psVar30[3];
          *param_2 = sVar7;
          param_2[1] = *(short *)((long)piVar18 + 0x32);
          param_2[2] = (short)piVar18[4];
          param_2[3] = (short)piVar18[0xc];
        }
        else {
          pbVar32 = (byte *)(psVar30 + 2);
          *(short *)((long)piVar18 + 0x12) = sVar7;
          psVar29 = param_2 + 2;
          *param_2 = sVar7;
          param_2[1] = (short)piVar18[4];
        }
        if (iVar11 == 0) {
          local_a0 = (int)psVar29 - (int)local_50;
          uVar19 = (ulong)(uint)((int)pbVar32 - (int)local_58);
        }
        else {
          psVar30 = psVar29;
          pbVar36 = pbVar32;
          do {
            sVar7 = FUN_00107090(piVar18,*pbVar36 >> 4);
            *psVar30 = sVar7;
            pbVar40 = pbVar36 + 1;
            sVar7 = FUN_00107090(piVar18 + (long)(int)uVar10 * 8,*pbVar36 & 0xf);
            psVar30[1] = sVar7;
            psVar30 = psVar30 + 2;
            pbVar36 = pbVar40;
          } while (pbVar40 != pbVar32 + (ulong)(iVar11 - 1) + 1);
          local_a0 = ((int)psVar29 + iVar11 * 4) - (int)local_50;
          uVar19 = (ulong)(uint)(((int)pbVar32 + iVar11) - (int)local_58);
        }
        goto LAB_00107fcc;
      }
      if (uVar27 < 0xe007) {
        if (uVar27 != 0xe004) {
          return 0xffffffff;
        }
        puVar42 = (uint *)((long)param_4 + (long)(int)param_5);
        if (param_4 < puVar42) {
          piVar24 = piVar18 + 1;
          puVar43 = param_4;
          do {
            bVar25 = (byte)*puVar43 >> 4;
            if (iVar16 == 2) {
              sVar7 = FUN_00107120(piVar18,piVar24,bVar25,3);
              *param_2 = sVar7;
              sVar7 = FUN_00107120(piVar18 + 8,piVar18 + 9,(byte)*puVar43 & 0xf,3);
              param_2[1] = sVar7;
            }
            else {
              sVar7 = FUN_00107120(piVar18,piVar24,bVar25,3);
              *param_2 = sVar7;
              sVar7 = FUN_00107120(piVar18,piVar24,(byte)*puVar43 & 0xf,3);
              param_2[1] = sVar7;
            }
            puVar43 = (uint *)((long)puVar43 + 1);
            param_2 = param_2 + 2;
          } while (puVar42 != puVar43);
          uVar19 = (long)puVar42 - (long)param_4 & 0xffffffff;
          local_a0 = (int)((long)puVar42 - (long)param_4) << 2;
          goto LAB_00107fcc;
        }
      }
      else {
        if (uVar27 == 0xe007) {
          *piVar18 = (int)(short)*param_4;
          sVar7 = *(short *)((long)param_4 + 2);
          if (iVar16 == 2) {
            puVar42 = param_4 + 2;
            piVar18[8] = (int)*(short *)((long)param_4 + 2);
            sVar7 = (short)param_4[1];
            *(short *)(piVar18 + 1) = sVar7;
            *(short *)(piVar18 + 9) = *(short *)((long)param_4 + 6);
          }
          else {
            puVar42 = param_4 + 1;
            *(short *)(piVar18 + 1) = sVar7;
          }
          if (sVar7 < 0) {
            *(short *)(piVar18 + 1) = 0;
          }
          else if (0x58 < (short)piVar18[1]) {
            *(short *)(piVar18 + 1) = 0x58;
          }
          iVar11 = (int)((long)(int)param_5 - ((long)puVar42 - (long)param_4) >> (ulong)bVar6);
          if (iVar11 < 1) {
            local_a0 = 0;
          }
          else {
            lVar39 = 0;
            piVar24 = piVar18 + 1;
            do {
              psVar30 = param_2 + 2;
              sVar7 = FUN_00107120(piVar18,piVar24,*(byte *)((long)puVar42 + lVar39) & 0xf,4);
              *param_2 = sVar7;
              if (iVar16 == 2) {
                psVar30 = param_2 + 4;
                iVar15 = (int)lVar39 + iVar11;
                sVar7 = FUN_00107120(piVar18 + 8,piVar18 + 9,
                                     *(byte *)((long)puVar42 + (long)iVar15) & 0xf,4);
                param_2[1] = sVar7;
                sVar7 = FUN_00107120(piVar18,piVar24,*(byte *)((long)puVar42 + lVar39) >> 4,4);
                param_2[2] = sVar7;
                sVar7 = FUN_00107120(piVar18 + 8,piVar18 + 9,
                                     *(byte *)((long)puVar42 + (long)iVar15) >> 4,4);
                param_2[3] = sVar7;
              }
              else {
                sVar7 = FUN_00107120(piVar18,piVar24,*(byte *)((long)puVar42 + lVar39) >> 4,4);
                param_2[1] = sVar7;
              }
              lVar39 = lVar39 + 1;
              param_2 = psVar30;
            } while ((int)lVar39 < iVar11);
            local_a0 = (int)psVar30 - (int)local_50;
          }
          uVar19 = (ulong)(uint)(((int)puVar42 + (iVar11 << (ulong)uVar10)) - (int)local_58);
          goto LAB_00107fcc;
        }
        if (uVar27 != 0xe008) {
          return 0xffffffff;
        }
        if (0x7f < (int)param_5) {
          lVar39 = (ulong)(param_5 - 0x80 >> 7) + 1;
          iVar11 = (int)lVar39;
          local_a0 = iVar11 * 0x1c0;
          local_88 = param_4;
          local_80 = param_2;
          while( true ) {
            lVar20 = (long)iVar16;
            local_48 = local_88 + 1;
            local_50 = local_88 + 4;
            local_58 = local_80;
            do {
              uVar27 = *local_48;
              lVar21 = (ulong)(byte)((byte)uVar27 >> 4) * 8;
              iVar17 = *(int *)(&DAT_00110ba0 + lVar21);
              iVar15 = *(int *)(&DAT_00110ba4 + lVar21);
              psVar30 = local_58;
              puVar42 = local_50;
              iVar22 = (int)*(short *)((long)piVar18 + 0x12);
              iVar35 = (int)(short)piVar18[4];
              while( true ) {
                sVar7 = AudioWAVaw_clip_int16
                                  (((int)((long)((ulong)(byte)*puVar42 << 0x3c) >> 0x3c) <<
                                   (ulong)(0xc - ((byte)uVar27 & 0xf) & 0x1f)) +
                                   (iVar15 * iVar22 + iVar17 * iVar35 + 0x20 >> 6));
                *psVar30 = sVar7;
                iVar37 = (int)sVar7;
                psVar30 = psVar30 + lVar20;
                if (puVar42 + 1 == local_50 + 0x1c) break;
                puVar42 = puVar42 + 1;
                iVar22 = iVar35;
                iVar35 = iVar37;
              }
              local_58 = local_58 + lVar20 * 0x1c;
              if (iVar16 == 2) {
                local_58 = local_58 + -0x37;
                *(short *)(piVar18 + 4) = sVar7;
                *(short *)((long)piVar18 + 0x12) = (short)iVar35;
                iVar37 = (int)(short)piVar18[0xc];
                iVar35 = (int)*(short *)((long)piVar18 + 0x32);
              }
              bVar25 = *(byte *)((long)local_48 + 1);
              lVar21 = (ulong)(bVar25 >> 4) * 8;
              iVar17 = *(int *)(&DAT_00110ba0 + lVar21);
              iVar15 = *(int *)(&DAT_00110ba4 + lVar21);
              puVar42 = local_50;
              psVar30 = local_58;
              while( true ) {
                sVar7 = AudioWAVaw_clip_int16
                                  ((((int)(char)*puVar42 >> 4) <<
                                   (ulong)(0xc - (bVar25 & 0xf) & 0x1f)) +
                                   (iVar15 * iVar35 + iVar17 * iVar37 + 0x20 >> 6));
                *psVar30 = sVar7;
                psVar30 = psVar30 + lVar20;
                if (puVar42 + 1 == local_50 + 0x1c) break;
                puVar42 = puVar42 + 1;
                iVar35 = iVar37;
                iVar37 = (int)sVar7;
              }
              local_58 = local_58 + lVar20 * 0x1c;
              if (iVar16 == 2) {
                *(short *)(piVar18 + 0xc) = sVar7;
                *(short *)((long)piVar18 + 0x32) = (short)iVar37;
                local_58 = local_58 + -1;
              }
              else {
                *(short *)(piVar18 + 4) = sVar7;
                *(short *)((long)piVar18 + 0x12) = (short)iVar37;
              }
              local_50 = (uint *)((long)local_50 + 1);
              local_48 = (uint *)((long)local_48 + 2);
            } while (local_50 != local_88 + 5);
            local_80 = local_80 + 0xe0;
            local_88 = local_88 + 0x20;
            if (local_80 == param_2 + lVar39 * 0xe0) break;
            iVar16 = *(int *)(param_1 + 0x54);
          }
          uVar19 = (ulong)(uint)(iVar11 << 7);
          goto LAB_00107fcc;
        }
      }
    }
    else if (uVar27 < 0xe012) {
      if (0xe00e < uVar27) {
        if ((short)piVar18[1] == 0) {
          puVar42 = (uint *)((long)param_4 + 1);
          psVar29 = param_2 + 1;
          *param_2 = ((byte)*param_4 - 0x80) * 0x80;
          if (iVar16 == 2) {
            psVar29 = param_2 + 2;
            puVar42 = (uint *)((long)param_4 + 2);
            param_2[1] = (*(byte *)((long)param_4 + 1) - 0x80) * 0x80;
          }
          *(short *)(piVar18 + 1) = 1;
          param_2 = psVar29;
        }
        else {
          puVar42 = param_4;
        }
        if (uVar27 == 0xe00f) {
          if (puVar42 < (uint *)((long)param_4 + (long)(int)param_5)) {
            psVar30 = param_2;
            puVar43 = puVar42;
            do {
              sVar7 = FUN_00107250(piVar18,piVar18 + 2,(byte)*puVar43 >> 4,4,0);
              *psVar30 = sVar7;
              puVar41 = (uint *)((long)puVar43 + 1);
              sVar7 = FUN_00107250(piVar18 + (long)(int)uVar10 * 8,
                                   piVar18 + (long)(int)uVar10 * 8 + 2,(byte)*puVar43 & 0xf,4,0);
              psVar30[1] = sVar7;
              psVar30 = psVar30 + 2;
              puVar43 = puVar41;
            } while (puVar41 != (uint *)((long)param_4 + (long)(int)param_5));
            iVar16 = (int)puVar41 - (int)puVar42;
            uVar19 = (ulong)(uint)(((int)puVar42 + iVar16) - (int)local_58);
            local_a0 = ((int)param_2 + iVar16 * 4) - (int)local_50;
            goto LAB_00107fcc;
          }
        }
        else if (uVar27 == 0xe010) {
          if (puVar42 < (uint *)((long)param_4 + (long)(int)param_5)) {
            psVar29 = param_2 + 2;
            piVar24 = piVar18 + 2;
            do {
              if (psVar30 <= psVar29) goto LAB_00108c3c;
              psVar31 = param_2 + 3;
              sVar7 = FUN_00107250(piVar18,piVar24,(byte)*puVar42 >> 5,3,0);
              *param_2 = sVar7;
              sVar7 = FUN_00107250(piVar18,piVar24,(byte)*puVar42 >> 2 & 7,3,0);
              param_2[1] = sVar7;
              puVar43 = (uint *)((long)puVar42 + 1);
              sVar7 = FUN_00107250(piVar18,piVar24,(byte)*puVar42 & 3,2,0);
              param_2[2] = sVar7;
              psVar29 = param_2 + 5;
              param_2 = psVar31;
              puVar42 = puVar43;
            } while ((uint *)((long)param_4 + (long)(int)param_5) != puVar43);
            goto LAB_001085c8;
          }
        }
        else if ((puVar42 < (uint *)((long)param_4 + (long)(int)param_5)) && (param_2 + 3 < psVar30)
                ) {
          piVar24 = piVar18 + (long)(int)uVar10 * 8;
          puVar43 = (uint *)((long)puVar42 +
                            ((ulong)((long)psVar30 + (-7 - (long)param_2)) >> 3) + 1);
          psVar30 = param_2;
          puVar41 = puVar42;
          do {
            param_2 = psVar30 + 4;
            sVar7 = FUN_00107250(piVar18,piVar18 + 2,(byte)*puVar41 >> 6,2);
            *psVar30 = sVar7;
            sVar7 = FUN_00107250(piVar24,piVar24 + 2,(byte)*puVar41 >> 4 & 3,2);
            psVar30[1] = sVar7;
            sVar7 = FUN_00107250(piVar18,piVar18 + 2,(byte)*puVar41 >> 2 & 3,2);
            psVar30[2] = sVar7;
            puVar42 = (uint *)((long)puVar41 + 1);
            sVar7 = FUN_00107250(piVar24,piVar24 + 2,(byte)*puVar41 & 3,2);
            psVar30[3] = sVar7;
            psVar31 = param_2;
            if (puVar42 == (uint *)((long)param_4 + (long)(int)param_5)) goto LAB_001085c8;
            psVar30 = param_2;
            puVar41 = puVar42;
          } while (puVar42 != puVar43);
        }
LAB_00108c3c:
        local_a0 = (int)param_2 - (int)local_50;
        uVar19 = (ulong)(uint)((int)puVar42 - (int)local_58);
        goto LAB_00107fcc;
      }
      puVar42 = param_4;
      if (uVar27 == 0xe00c) {
        if (param_4 < (uint *)((long)param_4 + (long)(int)param_5)) {
          piVar24 = piVar18 + 2;
          do {
            bVar25 = (byte)*puVar42 >> 4;
            if (iVar16 == 2) {
              sVar7 = FUN_001071b0(piVar18,piVar24,bVar25);
              *param_2 = sVar7;
              sVar7 = FUN_001071b0(piVar18 + 8,piVar18 + 10,(byte)*puVar42 & 0xf);
              param_2[1] = sVar7;
            }
            else {
              sVar7 = FUN_001071b0(piVar18,piVar24,bVar25);
              *param_2 = sVar7;
              sVar7 = FUN_001071b0(piVar18,piVar24,(byte)*puVar42 & 0xf);
              param_2[1] = sVar7;
            }
            puVar42 = (uint *)((long)puVar42 + 1);
            param_2 = param_2 + 2;
          } while (puVar42 != (uint *)((long)param_4 + (long)(int)param_5));
LAB_001081d4:
          uVar19 = (long)puVar42 - (long)param_4 & 0xffffffff;
          local_a0 = (int)((long)puVar42 - (long)param_4) << 2;
          goto LAB_00107fcc;
        }
      }
      else {
        if (uVar27 < 0xe00c) {
LAB_00108c50:
          iVar11 = *(int *)(param_1 + 8);
          iVar16 = iVar11 + 7;
          if (-1 < iVar11) {
            iVar16 = iVar11;
          }
          iVar16 = iVar16 >> 3;
          if ((iVar16 != 16000 && iVar16 != 24000) && (iVar16 != 32000 && iVar16 != 40000)) {
            iVar16 = 16000;
          }
          if (*(int *)(*(long *)(param_6 + 8) + 0x28) == 1) {
            g726_initcpp(param_1,iVar16);
            *(undefined4 *)(*(long *)(param_6 + 8) + 0x28) = 2;
          }
          iVar16 = g726_decode(param_1,param_2,param_4,param_5);
          *param_3 = iVar16 << 1;
          return (ulong)(uint)(iVar16 << 1);
        }
        if (uVar27 == 0xe00d) {
          iVar16 = param_5 * 8;
          AudioWAVinit_get_bits(local_20,param_4,iVar16);
          uVar19 = get_bits(local_20,2);
          uVar10 = (uint)uVar19;
          uVar27 = 1 << (ulong)(uVar10 + 1 & 0x1f);
          while( true ) {
            iVar11 = AudioWAVget_bits_count(local_20);
            psVar31 = param_2;
            if (iVar16 + *(int *)(param_1 + 0x54) * -0x16 < iVar11) break;
            uVar33 = 0;
            psVar29 = param_2;
            if (0 < *(int *)(param_1 + 0x54)) {
              do {
                uVar12 = AudioWAVget_sbits(local_20,0x10);
                uVar23 = -(uVar33 >> 0x1f) & 0xffffffe000000000 | uVar33 << 5;
                uVar14 = (int)uVar33 + 1;
                uVar33 = (ulong)uVar14;
                *(undefined4 *)((long)piVar18 + uVar23) = uVar12;
                param_2 = psVar29 + 1;
                *psVar29 = (short)uVar12;
                uVar8 = get_bits(local_20,6);
                *(undefined2 *)((long)piVar18 + uVar23 + 4) = uVar8;
                psVar29 = param_2;
              } while ((int)uVar14 < *(int *)(param_1 + 0x54));
            }
            iVar11 = 0;
            while( true ) {
              iVar15 = AudioWAVget_bits_count(local_20);
              if ((int)(iVar16 - (uVar10 + 2) * *(int *)(param_1 + 0x54)) < iVar15 ||
                  iVar11 == 0xfff) break;
              if (0 < *(int *)(param_1 + 0x54)) {
                uVar33 = 0;
                psVar29 = param_2;
                do {
                  uVar23 = -(uVar33 >> 0x1f) & 0xffffffe000000000 | uVar33 << 5;
                  uVar13 = get_bits(local_20,uVar10 + 2);
                  iVar15 = 0;
                  sVar7 = *(short *)((long)piVar18 + uVar23 + 4);
                  iVar17 = *(int *)(&DAT_001109a8 + (long)(int)sVar7 * 4);
                  uVar14 = 1 << (ulong)(uVar10 & 0x1f);
                  do {
                    uVar5 = uVar14 & uVar13;
                    uVar14 = (int)uVar14 >> 1;
                    if (uVar5 != 0) {
                      iVar15 = iVar15 + iVar17;
                    }
                    iVar17 = iVar17 >> 1;
                  } while (uVar14 != 0);
                  if ((uVar27 & uVar13) == 0) {
                    *(int *)((long)piVar18 + uVar23) =
                         *(int *)((long)piVar18 + uVar23) + iVar15 + iVar17;
                  }
                  else {
                    *(int *)((long)piVar18 + uVar23) =
                         *(int *)((long)piVar18 + uVar23) - (iVar15 + iVar17);
                  }
                  sVar7 = (short)*(undefined4 *)
                                  (&UNK_00110c18 +
                                  (long)(int)(uVar13 & ~uVar27) * 4 +
                                  (-(uVar19 >> 0x1f & 1) & 0xffffffc000000000 |
                                  (uVar19 & 0xffffffff) << 6)) + sVar7;
                  *(short *)((long)piVar18 + uVar23 + 4) = sVar7;
                  uVar8 = AudioWAVaw_clip((int)sVar7,0,0x58);
                  *(undefined2 *)((long)piVar18 + uVar23 + 4) = uVar8;
                  sVar7 = AudioWAVaw_clip_int16(*(undefined4 *)((long)piVar18 + uVar23));
                  *(int *)((long)piVar18 + uVar23) = (int)sVar7;
                  param_2 = psVar29 + 1;
                  *psVar29 = sVar7;
                  if (psVar30 <= param_2) {
                    return 0xffffffff;
                  }
                  uVar14 = (int)uVar33 + 1;
                  uVar33 = (ulong)uVar14;
                  psVar29 = param_2;
                } while ((int)uVar14 < *(int *)(param_1 + 0x54));
              }
              iVar11 = iVar11 + 1;
            }
          }
LAB_001085c8:
          local_a0 = (int)psVar31 - (int)local_50;
          uVar19 = (ulong)param_5;
          goto LAB_00107fcc;
        }
        if (uVar27 != 0xe00e) {
          return 0xffffffff;
        }
        if (param_4 < (uint *)((long)param_4 + (long)(int)param_5)) {
          piVar24 = piVar18 + 2;
          do {
            bVar25 = (byte)*puVar42 & 0xf;
            if (iVar16 == 2) {
              sVar7 = FUN_00107310(piVar18,piVar24,bVar25);
              *param_2 = sVar7;
              sVar7 = FUN_00107310(piVar18 + 8,piVar18 + 10,(byte)*puVar42 >> 4);
              param_2[1] = sVar7;
            }
            else {
              sVar7 = FUN_00107310(piVar18,piVar24,bVar25);
              *param_2 = sVar7;
              sVar7 = FUN_00107310(piVar18,piVar24,(byte)*puVar42 >> 4);
              param_2[1] = sVar7;
            }
            puVar42 = (uint *)((long)puVar42 + 1);
            param_2 = param_2 + 2;
          } while (puVar42 != (uint *)((long)param_4 + (long)(int)param_5));
          goto LAB_001081d4;
        }
      }
    }
    else {
      if (uVar27 == 0xe019) {
        if (((long)(iVar16 << 7) <= (long)uVar19 >> 1) && (iVar16 * 0x4c <= (int)param_5)) {
          if (iVar16 < 1) {
            uVar19 = 0;
            local_a0 = iVar16 << 8;
          }
          else {
            lVar39 = (long)iVar16;
            uVar27 = iVar16 << 5;
            iVar11 = 0;
            local_88 = (uint *)param_2;
            local_70 = param_4;
            do {
              puVar43 = local_70;
              lVar20 = 0;
              puVar42 = local_88;
              do {
                uVar10 = (byte)*puVar43 & 0xf;
                bVar25 = *(byte *)((long)puVar43 + 2);
                *(ushort *)puVar42 =
                     ((byte)*puVar43 & 0xfff0) + (ushort)*(byte *)((long)puVar43 + 1) * 0x100;
                *(uint *)((long)local_30 + lVar20) = (bVar25 & 0xf) + 8;
                uVar4 = *(undefined1 *)((long)puVar43 + 2);
                *(undefined4 *)((long)local_20 + lVar20) =
                     *(undefined4 *)(&DAT_00110bc8 + (long)(int)uVar10 * 4);
                uVar12 = *(undefined4 *)(&DAT_00110bc8 + (long)(int)(uVar10 + 4) * 4);
                *(ushort *)((long)puVar42 + lVar39 * 2) =
                     CONCAT11(*(undefined1 *)((long)puVar43 + 3),uVar4) & 0xfff0;
                lVar21 = lVar20 + 4;
                puVar42 = (uint *)((long)puVar42 +
                                  (-(ulong)(uVar27 >> 0x1f) & 0xfffffffe00000000 |
                                  (ulong)uVar27 << 1));
                *(undefined4 *)((long)local_20 + lVar20 + 0x10) = uVar12;
                puVar43 = puVar43 + 1;
                lVar20 = lVar21;
              } while (lVar21 != 0x10);
              local_40 = local_70 + 4;
              local_48._0_4_ = 2;
              do {
                lVar20 = 0;
                psVar30 = param_2 + (iVar11 + (int)local_48 * iVar16);
                piVar18 = local_20 + 4;
                do {
                  uVar10 = local_30[lVar20];
                  iVar17 = piVar18[-4];
                  uVar27 = 0;
                  iVar15 = *piVar18;
                  psVar29 = psVar30;
                  do {
                    uVar14 = uVar27 + 0x18;
                    uVar13 = uVar27 & 0x1f;
                    uVar27 = uVar27 + 4;
                    sVar7 = AudioWAVaw_clip_int16
                                      (psVar29[iVar16 * -2] * iVar15 + psVar29[-iVar16] * iVar17 +
                                       ((int)(((uint)*(byte *)((long)local_40 + lVar20) &
                                              0xf0 >> uVar13) << (ulong)(uVar14 & 0x1f)) >>
                                       (uVar10 & 0x1f)) + 0x80 >> 8);
                    iVar16 = *(int *)(param_1 + 0x54);
                    *psVar29 = sVar7;
                    lVar39 = (long)iVar16;
                    psVar29 = psVar29 + lVar39;
                  } while (uVar27 != 8);
                  lVar20 = lVar20 + 1;
                  uVar27 = iVar16 << 5;
                  piVar18 = piVar18 + 1;
                  psVar30 = psVar30 + (int)uVar27;
                } while (lVar20 != 4);
                local_48._0_4_ = (int)local_48 + 2;
                local_40 = local_40 + 1;
              } while ((int)local_48 != 0x20);
              iVar11 = iVar11 + 1;
              local_70 = local_70 + 0x13;
              local_88 = (uint *)((long)local_88 + 2);
            } while (iVar11 < iVar16);
            uVar19 = (ulong)(uint)((int)local_70 - (int)local_58);
            local_a0 = iVar16 << 8;
          }
          goto LAB_00107fcc;
        }
        goto LAB_001087c4;
      }
      if (0xe019 < uVar27) {
        if (uVar27 == 0xe01a) {
          if (0 < iVar16) {
            lVar39 = 0;
            piVar24 = local_20 + 1;
            do {
              bVar25 = *(byte *)((long)param_4 + lVar39);
              local_30[lVar39] = (bVar25 & 0xf) + 8;
              uVar27 = (uint)(bVar25 >> 4);
              lVar39 = lVar39 + 1;
              piVar24[-1] = *(int *)(&DAT_00110bc8 + (long)(int)uVar27 * 4);
              *piVar24 = *(int *)(&DAT_00110bc8 + (long)(int)(uVar27 + 4) * 4);
              piVar24 = piVar24 + 2;
            } while ((int)lVar39 < iVar16);
            param_4 = (uint *)((long)param_4 + (ulong)(iVar16 - 1) + 1);
          }
          iVar11 = 0;
          iVar15 = 0;
          if (iVar16 != 0) {
            iVar15 = (int)(param_5 - iVar16) / iVar16;
          }
          if (iVar15 < 1) {
            local_a0 = 0;
            uVar19 = (ulong)(uint)((int)param_4 - (int)local_58);
          }
          else {
            do {
              uVar27 = 4;
              do {
                if (0 < iVar16) {
                  lVar39 = 0;
                  piVar24 = piVar18 + 4;
                  piVar34 = local_20 + 1;
                  psVar30 = param_2;
                  do {
                    bVar25 = *(byte *)((long)param_4 + lVar39);
                    uVar10 = local_30[lVar39];
                    iVar16 = piVar34[-1];
                    sVar7 = *(short *)((long)piVar24 + 2);
                    *(short *)((long)piVar24 + 2) = (short)*piVar24;
                    sVar7 = AudioWAVaw_clip_int16
                                      (((((int)(uint)bVar25 >> (uVar27 & 0x1f)) << 0x1c) >>
                                       (uVar10 & 0x1f)) + (short)*piVar24 * iVar16 +
                                       (int)sVar7 * *piVar34 + 0x80 >> 8);
                    *(short *)piVar24 = sVar7;
                    param_2 = psVar30 + 1;
                    *psVar30 = sVar7;
                    iVar16 = *(int *)(param_1 + 0x54);
                    iVar15 = (int)lVar39;
                    lVar39 = lVar39 + 1;
                    piVar24 = piVar24 + 8;
                    piVar34 = piVar34 + 2;
                    psVar30 = param_2;
                  } while (iVar15 + 1 < iVar16);
                }
                uVar27 = uVar27 - 4;
              } while (uVar27 != 0xfffffffc);
              iVar11 = iVar11 + 1;
              param_4 = (uint *)((long)param_4 + (long)iVar16);
              iVar15 = 0;
              if (iVar16 != 0) {
                iVar15 = (int)(param_5 - iVar16) / iVar16;
              }
            } while (iVar11 < iVar15);
            local_a0 = (int)param_2 - (int)local_50;
            uVar19 = (ulong)(uint)((int)param_4 - (int)local_58);
          }
        }
        else {
          if (uVar27 != 0xe01b) {
            return 0xffffffff;
          }
          *piVar18 = (int)(short)*param_4;
          *(ushort *)(piVar18 + 1) = (ushort)*(byte *)((long)param_4 + 2);
          if (iVar16 == 2) {
            puVar42 = param_4 + 2;
            piVar18[8] = (int)(short)param_4[1];
            *(ushort *)(piVar18 + 9) = (ushort)*(byte *)((long)param_4 + 6);
          }
          else {
            puVar42 = param_4 + 1;
          }
          param_4 = (uint *)((long)param_4 + (long)(int)param_5);
          iVar11 = (int)puVar42;
          if (puVar42 < param_4) {
            piVar24 = piVar18 + 1;
            do {
              if (iVar16 == 2) {
                sVar7 = FUN_00107120(piVar18,piVar24,(byte)*puVar42 >> 4,3);
                *param_2 = sVar7;
                sVar7 = FUN_00107120(piVar18 + 8,piVar18 + 9,(byte)*puVar42 & 0xf,3);
                param_2[1] = sVar7;
              }
              else {
                sVar7 = FUN_00107120(piVar18,piVar24,(byte)*puVar42 & 0xf,3);
                *param_2 = sVar7;
                sVar7 = FUN_00107120(piVar18,piVar24,(byte)*puVar42 >> 4,3);
                param_2[1] = sVar7;
              }
              puVar42 = (uint *)((long)puVar42 + 1);
              param_2 = param_2 + 2;
            } while (param_4 != puVar42);
            iVar16 = (int)param_4 - iVar11;
            uVar19 = (ulong)(uint)((iVar11 + iVar16) - (int)local_58);
            local_a0 = iVar16 * 4;
          }
          else {
            local_a0 = 0;
            uVar19 = (ulong)(uint)(iVar11 - (int)local_58);
          }
        }
        goto LAB_00107fcc;
      }
      if (uVar27 != 0xe017) {
        return 0xffffffff;
      }
      if (param_4 < (uint *)((long)param_4 + (long)(int)param_5)) {
        puVar42 = param_4;
        do {
          sVar7 = FUN_00107120(piVar18,piVar18 + 1,(byte)*puVar42 >> 4,6);
          *param_2 = sVar7;
          puVar43 = (uint *)((long)puVar42 + 1);
          sVar7 = FUN_00107120(piVar18 + (long)(int)uVar10 * 8,piVar18 + (long)(int)uVar10 * 8 + 1,
                               (byte)*puVar42 & 0xf,6);
          param_2[1] = sVar7;
          puVar42 = puVar43;
          param_2 = param_2 + 2;
        } while (puVar43 != (uint *)((long)param_4 + (long)(int)param_5));
        uVar19 = (long)puVar43 - (long)param_4 & 0xffffffff;
        local_a0 = (int)((long)puVar43 - (long)param_4) << 2;
        goto LAB_00107fcc;
      }
    }
    uVar19 = 0;
    local_a0 = 0;
  }
LAB_00107fcc:
  *param_3 = local_a0;
  return uVar19;
LAB_00108e08:
  uVar19 = (ulong)(uint)((int)puVar41 - (int)local_58);
  local_a0 = ((int)param_2 + 4) - (int)local_50;
  goto LAB_00107fcc;
}

