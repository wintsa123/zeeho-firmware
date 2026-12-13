// 功能：功能未能确认；根据 uVar18 分派处理分支。
// rea decompile_all
// name: FUN_00344b00
// address: 0x344b00
// body: available
// range: 0x344b00-0x346853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00344b00(undefined8 *param_1,ushort *param_2,ushort *param_3,long param_4)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined4 uVar15;
  long lVar16;
  undefined8 uVar17;
  ushort uVar18;
  ushort *puVar19;
  ushort *puVar20;
  ushort *extraout_x8;
  ushort *extraout_x8_00;
  ushort *extraout_x8_01;
  undefined8 uVar21;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  int *piVar22;
  int iVar23;
  undefined8 uVar24;
  int *piVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  undefined8 *puVar29;
  long lVar30;
  undefined8 local_58;
  ushort *local_40;
  int local_30;
  uint local_28;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  piVar22 = (int *)*param_1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (*(char *)(param_1[6] + ((long)param_2 - param_1[2] >> 1)) == '\0')) {
    local_58 = 0;
    bVar3 = false;
  }
  else {
    local_58 = param_1[7];
    puVar9 = (undefined8 *)FUN_0033581c(piVar22,0x48);
    if (*piVar22 == 0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9[8] = 0;
      *puVar9 = *(undefined8 *)(param_4 + 0x10);
      *(undefined8 **)(param_4 + 0x10) = puVar9;
      param_1[7] = puVar9;
      puVar9[4] = &DAT_00502ee0;
      puVar9[6] = (long)param_2 - param_1[2] >> 1;
      uVar5 = FUN_00334a0c(param_1,param_2,param_3,0,&local_18);
      iVar6 = *(int *)((long)param_1 + 100);
      uVar7 = uVar5;
      if ((int)uVar5 < 0) {
        uVar7 = 0;
      }
      *(uint *)(puVar9 + 8) = uVar5;
      FUN_00336dec(piVar22,0x20,3,0,0x9b,(long)iVar6);
      FUN_00339724(param_1,uVar7 + 3);
      if (uVar7 + 3 == 3) {
        FUN_00336dec(piVar22,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x19,0);
      }
      else {
        FUN_00336c58(piVar22,0x60,0x9b,(long)*(int *)((long)param_1 + 100),0x19,0,0x40,
                     -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
      }
      iVar6 = (uVar7 + 2) * 8;
      FUN_00336dec(piVar22,0x20,0x99,(long)iVar6,0x40,puVar9[6]);
      FUN_00336dec(piVar22,0x20,0x99,(long)(iVar6 + -8),0x40,1);
      FUN_00336dec(piVar22,0x20,0x99,(long)(iVar6 + -0x10),3,0);
      if (-1 < *(int *)(puVar9 + 8)) {
        FUN_00337044(param_1,param_2,param_3,*(int *)(puVar9 + 8) + -1);
      }
    }
    bVar3 = true;
  }
LAB_00344cc4:
  if (param_3 <= param_2) {
    if ((bVar3) && (puVar9 = (undefined8 *)FUN_0033581c(piVar22,0x48), *piVar22 == 0)) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9[8] = 0;
      *puVar9 = *(undefined8 *)(param_4 + 0x10);
      *(undefined8 **)(param_4 + 0x10) = puVar9;
      puVar9[4] = &DAT_00502ee0;
      puVar9[5] = param_1[7];
      param_1[7] = local_58;
    }
    return;
  }
  uVar18 = *param_2;
  if (uVar18 < 0x78) {
    if (0x75 < uVar18) {
      piVar25 = (int *)*param_1;
      if (uVar18 == 0x76) {
        uVar7 = 4;
      }
      else {
        uVar7 = (uint)param_2[3];
      }
      uVar18 = *(ushort *)(param_1[1] + 0x80);
      puVar9 = (undefined8 *)FUN_0033581c(piVar25,0x28);
      if (*piVar25 != 0) {
        return;
      }
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      *puVar9 = *(undefined8 *)(param_4 + 0x10);
      puVar9[4] = param_2;
      *(undefined8 **)(param_4 + 0x10) = puVar9;
      uVar27 = (long)(int)((uVar18 + 1) * 2) * 8 + 0x77U >> 3;
      FUN_00339724(param_1,uVar27);
      FUN_00336dec(piVar25,0x20,3,0,0x9b,(long)*(int *)(param_1 + 0xd));
      FUN_00336dec(piVar25,0x20,1,0,0x16,0);
      if (*param_2 == 0x76) {
        uVar18 = param_2[3];
      }
      else {
        uVar18 = 0;
      }
      FUN_00336dec(piVar25,0x25,0x99,4,0x40,uVar18);
      FUN_00336dec(piVar25,0x25,0x99,0xc,3,0);
      FUN_00336dec(piVar25,0x25,0x99,8,0x40,(ulong)*(ushort *)(param_1[1] + 0x80) + 1);
      FUN_00336dec(piVar25,0x20,0x99,0x10,2,0);
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00336dec(piVar25,0x20,3,0,0x81,0x30);
      }
      FUN_00336dec(piVar25,0x20,0x99,0x40,0x40,param_2[1]);
      FUN_00336dec(piVar25,0x20,0x99,0x48,0x40,param_2[2]);
      if (*param_2 == 0x76) {
        uVar18 = 0;
        iVar6 = 0;
        puVar10 = (ushort *)0x0;
      }
      else {
        uVar18 = param_2[4];
        puVar10 = param_2 + 6;
        iVar6 = uVar7 - 7;
      }
      FUN_00336dec(piVar25,0x20,0x99,0x60,0x40,puVar10);
      FUN_00336dec(piVar25,0x20,0x99,0x58,0x40,iVar6);
      FUN_00336dec(piVar25,0x20,0x99,0x50,0x40,uVar18);
      uVar15 = 0x40;
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar15 = 3;
      }
      FUN_00336dec(piVar25,0x20,0x99,0x18,uVar15,0);
      FUN_00336dec(piVar25,0x20,0x9b,0,2,0);
      FUN_00336dec(piVar25,0x20,2,0,0x19,0);
      FUN_003381c8(piVar25,3,(long)*(int *)((long)param_1 + 0x44));
      FUN_00338ae4(piVar25,&LAB_00334248);
      FUN_00336dec(piVar25,0x20,2,0,0x9b,0);
      FUN_00336dcc(*param_1,uVar27);
      FUN_00336c58(piVar25,0x2362,0,0,1,0,0x40,0);
      uVar24 = FUN_00338b04(piVar25,0x108);
      FUN_0033583c(piVar25,puVar9 + 3,uVar24);
      if (param_1[0x20] == 0) {
        uVar24 = FUN_00338b04(piVar25,0x101);
        FUN_0033583c(piVar25,param_1 + 0x2a,uVar24);
      }
      else {
        uVar24 = FUN_00338b04(piVar25,0x101);
        FUN_00334348(uVar24,param_1[0x20]);
      }
      puVar10 = param_2 + (ushort)uVar7;
      goto LAB_00345100;
    }
    if (uVar18 < 0x21) {
      if (uVar18 < 0x1f) {
        if (uVar18 < 0x17) {
          if (5 < uVar18) goto LAB_003452d8;
          if (uVar18 == 3) {
            puVar9 = (undefined8 *)FUN_0033581c(piVar22,0x28);
            if (*piVar22 != 0) {
              return;
            }
            *puVar9 = 0;
            puVar9[1] = 0;
            puVar9[2] = 0;
            puVar9[3] = 0;
            puVar9[4] = 0;
            iVar6 = *(int *)((long)param_1 + 0x44);
            *puVar9 = *(undefined8 *)(param_4 + 0x10);
            puVar9[4] = param_2;
            *(undefined8 **)(param_4 + 0x10) = puVar9;
            FUN_00336dec(piVar22,0x20,3,0,0x9b,(long)iVar6);
            FUN_00339724(param_1,1);
            FUN_00336dec(piVar22,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44),2,0);
            FUN_00336dec(piVar22,0x20,0x99,0,3,0);
            puVar10 = param_2 + 1;
            goto LAB_00345100;
          }
          if ((uVar18 < 4) && (uVar18 == 0)) {
            return;
          }
        }
        else if (0x1c < uVar18) {
          puVar10 = param_2 + 1;
          lVar11 = *(long *)(param_4 + 0x10);
          if (*(int *)(param_1 + 0x12) == 1) {
            uVar24 = *param_1;
            lVar30 = param_4 + 0x18;
            if (lVar11 != 0) {
              lVar30 = lVar11 + 8;
            }
            uVar21 = 0xd800;
            local_18 = 0;
            puVar20 = param_2;
            do {
              if (*puVar20 == 0x1d) {
                if (*(int *)(param_1 + 0x38) != 0) goto LAB_00345150;
LAB_003452a0:
                uVar7 = 1;
              }
              else {
                puVar19 = puVar20 + 1;
                if (*puVar20 == 0x1e) {
                  iVar6 = FUN_003351b4(param_1,puVar19);
                  puVar10 = extraout_x8;
                  uVar21 = extraout_x9;
                  if (*(int *)(param_1 + 0x38) == 0) {
                    if (iVar6 == 0) goto LAB_003452a0;
                    iVar6 = FUN_00333bfc(param_1,puVar19);
                    uVar7 = (uint)(iVar6 != 0);
                    puVar10 = extraout_x8_01;
                    uVar21 = extraout_x9_01;
                  }
                  else {
                    if (iVar6 != 0) {
                      iVar6 = FUN_00333bfc(param_1,puVar19);
                      puVar10 = extraout_x8_00;
                      uVar21 = extraout_x9_00;
                      if (iVar6 == 0) goto LAB_0034527c;
                    }
LAB_00345150:
                    uVar7 = ((puVar20[1] & 0xfc00) == (uint)uVar21) + 1;
                  }
                }
                else {
LAB_0034527c:
                  uVar7 = 0;
                }
              }
              puVar20 = puVar20 + (int)(uVar7 + 1);
              local_18 = local_18 + uVar7 * 2;
              if (uVar7 == 0) break;
              if (0x80 < local_18) goto LAB_00345184;
            } while (puVar20 < param_3);
            if (local_18 < 1) {
              param_2 = (ushort *)FUN_0033f854(param_1,uVar18,puVar10,lVar30,1);
            }
            else {
LAB_00345184:
              FUN_00336c58(uVar24,0x60,2,0,2,0,0x40,(long)local_18);
              uVar21 = FUN_00338c68(uVar24,4,2,0,0x1a,0);
              FUN_0033583c(uVar24,lVar30,uVar21);
              uStack_14 = 0xffffffff;
              uStack_10 = 0;
              do {
                param_2 = (ushort *)
                          FUN_00338ed8(param_1,*param_2 == 0x1e,param_2 + 1,&local_18,lVar30);
              } while (0 < local_18);
            }
            puVar10 = param_2;
            goto LAB_00345100;
          }
          lVar30 = param_4 + 0x18;
          if (lVar11 != 0) {
            lVar30 = lVar11 + 8;
          }
          goto LAB_003452bc;
        }
LAB_00344db0:
        lVar11 = param_4 + 0x18;
        if (*(long *)(param_4 + 0x10) != 0) {
          lVar11 = *(long *)(param_4 + 0x10) + 8;
        }
        puVar10 = (ushort *)FUN_0033cbe8(param_1,uVar18,param_2 + 1,lVar11);
      }
      else {
LAB_003452d8:
        lVar30 = param_4 + 0x18;
        if (*(long *)(param_4 + 0x10) != 0) {
          lVar30 = *(long *)(param_4 + 0x10) + 8;
        }
LAB_003452bc:
        puVar10 = (ushort *)FUN_0033f854(param_1,uVar18,param_2 + 1,lVar30,1);
      }
    }
    else {
      if (uVar18 == 0x70) {
        uVar2 = param_2[param_2[1]];
LAB_00344dfc:
        if (0xb < (ushort)(uVar2 - 0x62)) goto LAB_003452d8;
      }
      else {
        if (0x70 < uVar18) {
          if (uVar18 < 0x75) {
            if (uVar18 < 0x73) {
              if (0xb < (ushort)(param_2[2] - 0x62)) {
                lVar11 = param_4 + 0x18;
                if (*(long *)(param_4 + 0x10) != 0) {
                  lVar11 = *(long *)(param_4 + 0x10) + 8;
                }
                FUN_00340520(param_1,param_2,lVar11,1,0);
                goto LAB_00345348;
              }
            }
            else if (0xb < (ushort)(param_2[3] - 0x62)) {
              lVar11 = param_4 + 0x18;
              if (*(long *)(param_4 + 0x10) != 0) {
                lVar11 = *(long *)(param_4 + 0x10) + 8;
              }
              FUN_003395ec(param_1,param_2,lVar11);
              lVar11 = param_4 + 0x18;
              if (*(long *)(param_4 + 0x10) != 0) {
                lVar11 = *(long *)(param_4 + 0x10) + 8;
              }
              puVar10 = param_2 + 3;
              FUN_00340520(param_1,param_2,lVar11,1,0);
              goto LAB_00345100;
            }
            puVar10 = (ushort *)FUN_00343214(param_1,param_2,param_4 + 0x10);
            goto LAB_00344dd4;
          }
          piVar25 = (int *)*param_1;
          uVar27 = (ulong)param_2[1];
          puVar9 = (undefined8 *)param_1[0x25];
          puVar12 = (undefined8 *)FUN_0033581c(piVar25,0x40);
          if (*piVar25 != 0) {
            return;
          }
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          puVar12[3] = 0;
          puVar12[4] = 0;
          puVar12[5] = 0;
          puVar12[6] = 0;
          puVar12[7] = 0;
          lVar11 = param_1[2];
          *puVar12 = *(undefined8 *)(param_4 + 0x10);
          puVar12[4] = param_2;
          *(undefined8 **)(param_4 + 0x10) = puVar12;
          iVar6 = FUN_00334a0c(param_1,lVar11 + uVar27 * 2,0,1,&local_18);
          if (iVar6 == -2) {
            lVar11 = param_1[2] + uVar27 * 2;
            uVar24 = FUN_00334520(param_1 + 0x38,lVar11);
            lVar11 = FUN_003338f0(lVar11);
            FUN_00344b00(param_1,uVar24,lVar11 + -4,puVar12);
            *(undefined4 *)(puVar12 + 7) = 1;
          }
          else {
            puVar29 = (undefined8 *)0x0;
            while (puVar13 = puVar9, puVar13 != (undefined8 *)0x0) {
              if (uVar27 == puVar13[5]) goto LAB_003453f4;
              puVar29 = puVar13;
              puVar9 = (undefined8 *)*puVar13;
            }
            puVar13 = (undefined8 *)FUN_0033581c(piVar25,0x30);
            if (*piVar25 != 0) {
              return;
            }
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = 0;
            puVar13[3] = 0;
            puVar13[4] = 0;
            puVar13[5] = uVar27;
            if (puVar29 == (undefined8 *)0x0) {
              param_1[0x25] = puVar13;
            }
            else {
              *puVar29 = puVar13;
            }
LAB_003453f4:
            lVar11 = puVar13[1];
            puVar12[6] = puVar13;
            if (lVar11 == 0) {
              uVar24 = FUN_00338b04(piVar25,0x19);
              FUN_0033583c(piVar25,puVar13 + 3,uVar24);
            }
            else {
              uVar24 = FUN_00338b04(piVar25,0x19);
              FUN_00334348(uVar24,puVar13[1]);
            }
            uVar24 = FUN_00338c68(piVar25,0,1,0,0x40,0);
            FUN_0033583c(piVar25,puVar12 + 3,uVar24);
            uVar24 = FUN_00335874(piVar25);
            puVar12[5] = uVar24;
          }
          goto LAB_00345348;
        }
        if (0x61 < uVar18) {
          if (uVar18 < 0x6e) {
            return;
          }
          uVar2 = param_2[0x11];
          goto LAB_00344dfc;
        }
      }
      puVar10 = (ushort *)FUN_00342130(param_1,param_2,param_4 + 0x10);
    }
LAB_00344dd4:
    goto LAB_00345100;
  }
  if (uVar18 == 0x8b) goto LAB_00344fb4;
  if (uVar18 < 0x8c) {
    if (uVar18 != 0x85) {
      if (uVar18 < 0x86) {
        if (uVar18 < 0x82) {
          if (uVar18 < 0x7e) {
            if (uVar18 != 0x7d) {
              return;
            }
            goto LAB_00344db0;
          }
LAB_003458dc:
          puVar9 = (undefined8 *)FUN_0033581c(piVar22,0x40);
          if (*piVar22 != 0) {
            return;
          }
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[4] = 0;
          puVar9[5] = 0;
          puVar9[6] = 0;
          puVar9[7] = 0;
          *puVar9 = *(undefined8 *)(param_4 + 0x10);
          puVar9[4] = param_2;
          *(undefined8 **)(param_4 + 0x10) = puVar9;
          puVar10 = (ushort *)FUN_00346854(param_1,param_2,puVar9,0);
          goto LAB_00344dd4;
        }
      }
      else {
        if (0x89 < uVar18) goto LAB_00344ee4;
        if ((uVar18 < 0x88) && (uVar18 != 0x86)) {
          bVar4 = uVar18 == 0x87;
          goto LAB_00344ee0;
        }
      }
LAB_00344fb4:
      puVar10 = (ushort *)FUN_003477d0(param_1,param_2,param_4);
      goto LAB_00344dd4;
    }
  }
  else {
    if (uVar18 == 0x97) {
      puVar9 = (undefined8 *)FUN_0033581c(piVar22,0x28);
      if (*piVar22 != 0) {
        return;
      }
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      iVar6 = *(int *)(param_1 + 0xc);
      *puVar9 = *(undefined8 *)(param_4 + 0x10);
      puVar9[4] = param_2;
      *(undefined8 **)(param_4 + 0x10) = puVar9;
      FUN_00336dec(piVar22,0x20,3,0,0x9b,(long)iVar6);
      uVar15 = 1;
      if (*(int *)((long)param_1 + 0x9c) != 0) {
        uVar15 = 5;
      }
      FUN_00339724(param_1,uVar15);
      FUN_00336dec(piVar22,0x20,1,0,0x16,0);
      FUN_00336dec(piVar22,0x20,0x99,(ulong)(*(int *)((long)param_1 + 0x9c) != 0) << 5,3,0);
      FUN_00336dec(piVar22,0x20,3,0,0x40,param_2 + 2);
      FUN_00336dec(piVar22,0x20,0x9b,(long)*(int *)(param_1 + 0xc),3,0);
      FUN_00336dec(piVar22,0x20,0x81,0x30,3,0);
      if (*(int *)((long)param_1 + 0x9c) != 0) {
        FUN_00336dec(piVar22,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 100));
        FUN_00336dec(piVar22,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x19,0);
        FUN_00336dec(piVar22,0x20,0x99,8,0x40,0);
        FUN_00336dec(piVar22,0x20,0x99,0x10,0x40,param_2 + 2);
        FUN_00336dec(piVar22,0x20,0x99,0x18,2,0);
        FUN_00336dec(piVar22,0x20,0x99,0,1,0);
      }
      puVar10 = param_2 + (ulong)param_2[1] + 3;
      goto LAB_00345100;
    }
    if (0x97 < uVar18) {
      if (uVar18 < 0xa3) {
        piVar25 = (int *)*param_1;
        if (uVar18 < 0xa0) {
          puVar10 = param_2 + 1;
          if ((uVar18 == 0x99 || uVar18 == 0x9f) || (uVar18 == 0x9b || uVar18 == 0x9d)) {
            puVar10 = puVar10 + (ulong)param_2[1] + 2;
          }
          puVar9 = (undefined8 *)FUN_0033581c(piVar25,0x28);
          if (*piVar25 != 0) {
            return;
          }
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[4] = 0;
          *puVar9 = *(undefined8 *)(param_4 + 0x10);
          puVar9[4] = param_2;
          *(undefined8 **)(param_4 + 0x10) = puVar9;
          if (uVar18 == 0x9a) {
            FUN_00339724(param_1,1);
            uVar21 = 2;
            lVar11 = 0;
            uVar24 = 0x99;
          }
          else {
            if ((uVar18 != 0x99 && uVar18 != 0x9f) && (uVar18 != 0x9d)) goto LAB_00345100;
            FUN_00336dec(piVar25,0x20,1,0,0x16,0);
            FUN_00336dec(piVar25,0x20,3,0,0x40,param_2 + 2);
            FUN_00336dec(piVar25,0x20,0x9b,(long)*(int *)(param_1 + 0xc),3,0);
            uVar21 = 3;
            lVar11 = 0x30;
            uVar24 = 0x81;
          }
LAB_003464f8:
          FUN_00336dec(piVar25,0x20,uVar24,lVar11,uVar21,0);
        }
        else {
          puVar9 = (undefined8 *)FUN_0033581c(piVar25,0x28);
          if (*piVar25 != 0) {
            return;
          }
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[4] = 0;
          *puVar9 = *(undefined8 *)(param_4 + 0x10);
          puVar9[4] = param_2;
          puVar10 = param_2 + 1;
          uVar18 = *param_2;
          *(undefined8 **)(param_4 + 0x10) = puVar9;
          if (uVar18 == 0xa0) {
            uVar24 = FUN_00338b04(piVar25,0x18);
            puVar9 = puVar9 + 3;
          }
          else {
            if (((uVar18 == 0xa1) && (param_1[0x26] == 0)) &&
               ((*(uint *)(param_1[1] + 0x58) >> 0x1d & 1) != 0)) {
              uVar24 = FUN_00338c68(piVar25,1,2,0,0x1a,0);
              FUN_0033583c(piVar25,param_1 + 0x36,uVar24);
            }
            if (((*param_2 == 0xa2) || (param_1[0x26] != 0)) ||
               (*(int *)((long)param_1 + 0x94) == 0)) {
              if (param_1[0x21] != 0) {
                uVar24 = FUN_00338b04(piVar25,0x18);
                FUN_00334348(uVar24,param_1[0x21]);
                goto LAB_00345100;
              }
              uVar24 = FUN_00338b04(piVar25,0x18);
              puVar9 = param_1 + 0x2c;
            }
            else {
              if (param_1[0x21] == 0) {
                uVar24 = FUN_00338c68(piVar25,1,2,0,0x9b,(long)*(int *)((long)param_1 + 0x44));
                FUN_0033583c(piVar25,param_1 + 0x2c,uVar24);
              }
              else {
                uVar24 = FUN_00338c68(piVar25,1,2,0,0x9b,(long)*(int *)((long)param_1 + 0x44));
                FUN_00334348(uVar24,param_1[0x21]);
              }
              FUN_00336dec(piVar25,0x20,1,0,0x16,0);
              puVar9 = puVar9 + 3;
              FUN_00336dec(piVar25,0x25,3,0,0x81,0x58);
              FUN_00336c58(piVar25,0x265,0,0,3,0,0x40,4);
              uVar24 = FUN_00338b04(piVar25,1);
              FUN_0033583c(piVar25,puVar9,uVar24);
              FUN_00336c58(piVar25,0x265,0,0,3,0,0x40,8);
              if (param_1[0x21] == 0) {
                uVar24 = FUN_00338b04(piVar25,0);
                FUN_0033583c(piVar25,param_1 + 0x2c,uVar24);
              }
              else {
                uVar24 = FUN_00338b04(piVar25,0);
                FUN_00334348(uVar24,param_1[0x21]);
              }
              FUN_00336dec(piVar25,0x20,3,0,0x81,8);
              if (param_1[0x21] == 0) {
                uVar24 = FUN_00338c68(piVar25,1,3,0,2,0);
                FUN_0033583c(piVar25,param_1 + 0x2c,uVar24);
              }
              else {
                uVar24 = FUN_00338c68(piVar25,1,3,0,2,0);
                FUN_00334348(uVar24,param_1[0x21]);
              }
              uVar24 = FUN_00338b04(piVar25,0x18);
            }
          }
          FUN_0033583c(piVar25,puVar9,uVar24);
        }
      }
      else {
        if (uVar18 != 0xa3) {
          if (uVar18 != 0xa4) {
            return;
          }
          puVar10 = (ushort *)FUN_003338f0(param_2 + 1);
          goto LAB_00344dd4;
        }
        puVar10 = param_2 + 2;
        if (param_1[0x26] == 0) {
          uVar18 = param_2[1];
          piVar25 = (int *)*param_1;
          cVar1 = *(char *)(param_1[5] + (ulong)uVar18);
          if (cVar1 == '\0') {
            FUN_00336dec(piVar25,0x20,1,0,0x9b,(long)*(int *)(param_1 + 8) + (ulong)uVar18 * 8);
          }
          lVar11 = (ulong)((uint)uVar18 * 2 + 1) * 8;
          FUN_00336dec(piVar25,0x20,0x9b,*(int *)((long)param_1 + 0x44) + lVar11,2,0);
          if (cVar1 == '\0') {
            uVar21 = 1;
            uVar24 = 0x9b;
            lVar11 = (long)*(int *)((long)param_1 + 0x44) + lVar11 + -8;
            goto LAB_003464f8;
          }
        }
      }
      goto LAB_00345100;
    }
    if (uVar18 == 0x94) {
      if (param_2[1] < 0x82) goto LAB_003458dc;
      goto LAB_00344fb4;
    }
    if (0x94 < uVar18) {
      if (uVar18 != 0x95) {
        bVar4 = uVar18 == 0x96;
LAB_00344ee0:
        if (!bVar4) {
          return;
        }
        goto LAB_00344ee4;
      }
      puVar9 = (undefined8 *)FUN_0033581c(piVar22,0x30);
      if (*piVar22 != 0) {
        return;
      }
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      *puVar9 = *(undefined8 *)(param_4 + 0x10);
      puVar9[4] = param_2;
      *(undefined8 **)(param_4 + 0x10) = puVar9;
      param_2 = (ushort *)FUN_003338f0(param_2 + 1);
      if (param_2[-2] == 0x7b) {
        FUN_00339724(param_1,2);
        FUN_00336dec(piVar22,0x20,0x99,0,0x40,0);
        uVar24 = 8;
      }
      else {
        FUN_00339724(param_1,1);
        uVar24 = 0;
      }
      FUN_00336dec(piVar22,0x20,0x99,uVar24,2,0);
      uVar24 = FUN_00335874(piVar22);
      puVar9[5] = uVar24;
      FUN_00338c0c(param_1);
      goto LAB_00344cc4;
    }
    if (uVar18 != 0x8c) {
      if (uVar18 != 0x8d) {
        return;
      }
      goto LAB_00344fb4;
    }
  }
LAB_00344ee4:
  piVar25 = (int *)*param_1;
  local_18 = 0;
  uStack_14 = 0;
  puVar9 = (undefined8 *)FUN_0033581c(piVar25,0x38);
  if (*piVar25 != 0) {
    return;
  }
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar9[3] = 0;
  puVar9[4] = 0;
  puVar9[5] = 0;
  puVar9[6] = 0;
  *puVar9 = *(undefined8 *)(param_4 + 0x10);
  puVar9[4] = param_2;
  uVar18 = *param_2;
  *(undefined8 **)(param_4 + 0x10) = puVar9;
  if (uVar18 == 0x96) {
    param_2 = param_2 + 1;
  }
  local_28 = (uint)(uVar18 == 0x96);
  uVar18 = *param_2;
  iVar6 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
  *(int *)(puVar9 + 5) = iVar6;
  switch(uVar18) {
  case 0x85:
  case 0x8a:
    local_40 = param_2 + 2;
    uVar27 = 0;
    local_30 = 0;
    break;
  default:
    uVar27 = 0;
    local_40 = (ushort *)0x0;
    local_30 = 0;
    break;
  case 0x87:
  case 0x8c:
    uVar27 = (ulong)param_2[2] << 1;
    local_30 = *(int *)(param_1 + 8) + (uint)param_2[2] * 8;
    local_40 = param_2 + 3;
  }
  iVar8 = FUN_00334a0c(param_1,param_2,0,0,&local_1c);
  *(int *)((long)puVar9 + 0x2c) = iVar8;
  iVar28 = (int)uVar27;
  if (iVar8 < 0) {
    if (iVar28 == 0) {
      iVar23 = 1;
    }
    else {
      iVar23 = (*(int *)(param_1 + 0xd) != 0) + 2;
    }
    if (local_1c != 0) {
      iVar23 = iVar23 + 1;
    }
    uVar7 = iVar23 + (local_28 ^ 1);
    uVar26 = (ulong)uVar7;
    *(uint *)(puVar9 + 6) = uVar7;
    FUN_00339724(param_1,uVar7);
    if (iVar8 == -1) {
      FUN_00336dec(piVar25,0x20,0x9b,(long)iVar6,0x19,0);
    }
    if (iVar28 == 0) {
      if (local_1c != 0) {
        FUN_00336dec(piVar25,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 100));
      }
      iVar23 = 1;
      FUN_00336dec(piVar25,0x20,0x99,0,2,0);
    }
    else {
      FUN_00336dec(piVar25,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar27 * 8);
      FUN_00336dec(piVar25,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + uVar27 * 8 + 8);
      FUN_00336dec(piVar25,0x20,0x99,0,1,0);
      if (*(int *)(param_1 + 0xd) != 0) {
        FUN_00336dec(piVar25,0x20,1,0,0x9b,(long)*(int *)(param_1 + 0xd));
      }
      FUN_00336dec(piVar25,0x20,0x99,8,3,0);
      if (local_1c != 0) {
        FUN_00336dec(piVar25,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 100));
      }
      if (*(int *)(param_1 + 0xd) == 0) {
        iVar23 = 2;
      }
      else {
        iVar23 = 3;
        FUN_00336dec(piVar25,0x20,0x99,0x10,1,0);
      }
    }
    if (local_1c == 0) {
      if (local_28 == 0) goto LAB_00345ad8;
    }
    else {
      iVar23 = iVar23 + 1;
      if (local_28 == 0) {
LAB_00345ad8:
        FUN_00336dec(piVar25,0x20,0x99,iVar23 << 3,0x40,1);
        if (local_1c == 0) goto LAB_00345b24;
      }
      iVar23 = iVar23 + -1;
      FUN_00336dec(piVar25,0x20,0x99,(long)(iVar23 * 8),3,0);
    }
  }
  else {
    iVar23 = (local_28 ^ 1) + iVar8;
    uVar7 = iVar23 + 1;
    if (local_1c != 0) {
      uVar7 = iVar23 + 2;
    }
    if (iVar28 == 0) {
      uVar7 = uVar7 + 1;
    }
    uVar26 = (ulong)uVar7;
    *(uint *)(puVar9 + 6) = uVar7;
    FUN_00339724(param_1,uVar7);
    FUN_00336dec(piVar25,0x20,1,0,0x9b,(long)iVar6);
    if (local_1c != 0) {
      FUN_00336dec(piVar25,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 100));
    }
    FUN_00336c58(piVar25,0x60,0x9b,(long)iVar6,0x19,0,0x40,
                 -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar26 << 3);
    if (local_28 == 0) {
      FUN_00336dec(piVar25,0x20,0x99,0,0x40,1);
    }
    uVar5 = (uint)(local_28 == 0);
    if (local_1c != 0) {
      iVar23 = uVar5 << 3;
      uVar5 = uVar5 + 1;
      FUN_00336dec(piVar25,0x20,0x99,iVar23,3,0);
    }
    if (iVar28 == 0) {
      iVar23 = uVar5 << 3;
      uVar5 = uVar5 + 1;
      FUN_00336dec(piVar25,0x20,0x99,iVar23,2,0);
    }
    FUN_00336dec(piVar25,0x20,0x99,uVar5 << 3,1,0);
    FUN_00337044(param_1,param_2,0,uVar7 - 1);
    iVar23 = uVar5 - ((iVar28 == 0) + 1);
  }
LAB_00345b24:
  if (iVar28 != 0) {
    FUN_00336dec(piVar25,0x20,0x9b,(long)local_30,2,0);
  }
  uVar24 = FUN_00335874(piVar25);
  uVar14 = -(uVar26 >> 0x1f) & 0xfffffff800000000 | uVar26 << 3;
  lVar11 = (long)iVar6;
  iVar6 = (int)uVar26 + -1;
  lVar30 = (long)((-2 - iVar8) * 8);
  do {
    if (*param_2 == 0x7c) break;
    uVar2 = param_2[1];
    puVar9[2] = 0;
    puVar9[3] = 0;
    param_2 = param_2 + uVar2;
    FUN_00344b00(param_1,local_40,param_2,puVar9);
    if (*piVar25 != 0) {
      return;
    }
    if (iVar8 < 0) {
      if (iVar8 == -1) {
        FUN_00336dec(piVar25,0x20,0x19,0,0x9b,lVar11);
      }
      if (iVar28 == 0) {
        if (uVar18 == 0x8a) {
          FUN_00336dec(piVar25,0x20,1,0,0x99,0);
        }
        uVar17 = 2;
        lVar16 = 0;
        uVar21 = 0x99;
      }
      else {
        FUN_00336dec(piVar25,0x20,1,0,0x9b,(long)local_30);
        FUN_00336dec(piVar25,0x20,0x9b,
                     (long)*(int *)((long)param_1 + 0x44) + (ulong)(iVar28 + 1U) * 8,2,0);
        FUN_00336dec(piVar25,0x20,0x9b,(long)local_30,2,0);
        if (*(int *)(param_1 + 0xd) != 0) {
          FUN_00336dec(piVar25,0x20,0x9b,(long)*(int *)(param_1 + 0xd),0x40,uVar27 >> 1);
        }
        uVar17 = 1;
        uVar21 = 0x9b;
        lVar16 = (long)*(int *)((long)param_1 + 0x44) + (long)iVar28 * 8;
      }
      FUN_00336dec(piVar25,0x20,uVar21,lVar16,uVar17,0);
      if (local_1c != 0) {
        FUN_00336dec(piVar25,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x99,(long)(iVar23 << 3))
        ;
      }
      if (uVar18 == 0x8a || uVar18 == 0x8c) {
        uVar21 = FUN_00338c68(piVar25,0,1,0,2,0);
        FUN_0033583c(piVar25,&local_18,uVar21);
      }
      if (local_28 == 0) {
        lVar16 = (long)(iVar6 * 8);
        goto LAB_00345d28;
      }
    }
    else {
      if (iVar28 == 0) {
        FUN_00336dec(piVar25,0x20,3,0,0x9b,lVar11);
        FUN_00336c58(piVar25,0x62,0x19,0,3,0,0x40,uVar14);
        if (uVar18 == 0x8a) {
          FUN_00336dec(piVar25,0x20,1,0,0x83,lVar30);
        }
        uVar17 = 2;
        uVar21 = 0x83;
        lVar16 = lVar30;
      }
      else {
        FUN_00336c58(piVar25,0x62,0x19,0,0x9b,lVar11,0x40,uVar14);
        FUN_00336dec(piVar25,0x20,1,0,0x9b,(long)local_30);
        FUN_00336dec(piVar25,0x20,0x9b,
                     (long)*(int *)((long)param_1 + 0x44) + (ulong)(iVar28 + 1U) * 8,2,0);
        FUN_00336dec(piVar25,0x20,0x9b,(long)local_30,2,0);
        if (*(int *)(param_1 + 0xd) != 0) {
          FUN_00336dec(piVar25,0x20,0x9b,(long)*(int *)(param_1 + 0xd),0x40,uVar27 >> 1);
        }
        uVar17 = 1;
        uVar21 = 0x9b;
        lVar16 = (long)*(int *)((long)param_1 + 0x44) + (long)iVar28 * 8;
      }
      FUN_00336dec(piVar25,0x20,uVar21,lVar16,uVar17,0);
      if (local_1c != 0) {
        FUN_00336dec(piVar25,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x99,(long)(iVar23 << 3))
        ;
      }
      if (uVar18 == 0x8a || uVar18 == 0x8c) {
        uVar21 = FUN_00338c68(piVar25,0,1,0,2,0);
        FUN_0033583c(piVar25,&local_18,uVar21);
      }
      if (local_28 == 0) {
        lVar16 = 0;
LAB_00345d28:
        FUN_00336dec(piVar25,0x20,0x99,lVar16,0x40,0);
      }
    }
    uVar21 = FUN_00338b04(piVar25,0x18);
    FUN_00334348(uVar21,uVar24);
    FUN_003411a0(param_1);
    FUN_00343adc(param_1,puVar9[2]);
    if (*piVar25 != 0) {
      return;
    }
    uVar17 = puVar9[3];
    uVar21 = FUN_00335874(piVar25);
    FUN_00334364(uVar17,uVar21);
    if (iVar8 < 0) {
      if (iVar28 != 0) goto LAB_00345d94;
      uVar21 = 0x99;
      lVar16 = 0;
    }
    else if (iVar28 == 0) {
      FUN_00336dec(piVar25,0x20,3,0,0x9b,lVar11);
      uVar21 = 0x83;
      lVar16 = lVar30;
    }
    else {
      if (*param_2 == 0x7c) {
        FUN_00336dec(piVar25,0x20,3,0,0x9b,lVar11);
      }
LAB_00345d94:
      uVar21 = 0x9b;
      lVar16 = (long)local_30;
    }
    FUN_00336dec(piVar25,0x20,2,0,uVar21,lVar16);
    local_40 = param_2 + 2;
  } while (*param_2 != 0x7c);
  puVar9[3] = 0;
  if (local_28 == 0) {
    if (iVar8 < 0) {
      uVar24 = 0x99;
      iVar6 = iVar6 * 8;
    }
    else {
      uVar24 = 0x83;
      iVar6 = (int)uVar26 * -8;
    }
    uVar24 = FUN_00338c68(piVar25,1,uVar24,(long)iVar6,0x40,0);
    FUN_0033583c(piVar25,puVar9 + 3,uVar24);
  }
  uVar24 = CONCAT44(uStack_14,local_18);
  uVar21 = FUN_00335874(piVar25);
  FUN_00334364(uVar24,uVar21);
  FUN_00338c0c(param_1);
LAB_00345348:
  puVar10 = param_2 + 2;
LAB_00345100:
  param_2 = puVar10;
  if (puVar10 == (ushort *)0x0) {
    return;
  }
  goto LAB_00344cc4;
}

