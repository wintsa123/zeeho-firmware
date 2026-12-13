// 功能：功能未能确认；可见对 FcGetDefaultLangs、FcStrListCreate 的调用。
// rea decompile_all
// name: FcConfigSubstituteWithPat
// address: 0x10c340
// body: available
// range: 0x10c340-0x10cadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FcConfigSubstituteWithPat(long param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong *puVar11;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  long *plVar12;
  ulong *puVar13;
  int *piVar14;
  undefined8 extraout_x1;
  ulong *puVar15;
  undefined4 *puVar16;
  short *psVar17;
  ulong *puVar18;
  size_t __size;
  ulong uVar19;
  uint *puVar20;
  ulong unaff_x28;
  undefined1 auVar21 [16];
  long local_60;
  long local_58;
  undefined1 auStack_50 [16];
  undefined1 local_40 [16];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  if ((param_1 == 0) && (param_1 = FUN_0010b3a0(), param_1 == 0)) {
    return 0;
  }
  if (param_4 < 3) {
    uVar5 = *(undefined8 *)(param_1 + ((ulong)param_4 + 4) * 8);
    if (param_4 == 0) {
      lVar6 = FcGetDefaultLangs();
      if (lVar6 != 0) {
        lVar7 = FcStrListCreate();
        uVar8 = FcLangSetCreate();
        FcLangSetAdd();
        FcStrSetDestroy(lVar6);
        while ((lVar7 != 0 && (lVar6 = FcStrListNext(lVar7), lVar6 != 0))) {
          lVar9 = FUN_0011b5e0(param_2,0x22);
          if (lVar9 != 0) {
            puVar18 = *(ulong **)(lVar9 + 8);
            if (((ulong)puVar18 & 1) != 0) {
              puVar18 = (ulong *)(lVar9 + ((ulong)puVar18 & 0xfffffffffffffffe));
            }
            while (puVar18 != (ulong *)0x0) {
              iVar3 = FUN_0011af14(puVar18 + 1);
              if (iVar3 == 8) {
                uVar10 = FcLangSetCreate();
                FcLangSetAdd(uVar10,lVar6);
                iVar3 = FcLangSetContains(extraout_x1,uVar10);
                FcLangSetDestroy(uVar10);
                if ((iVar3 != 0) || (iVar3 = FcLangSetContains(extraout_x1,uVar8), iVar3 != 0))
                goto LAB_0010c4c0;
              }
              else {
                iVar3 = FcStrCmpIgnoreCase(extraout_x1,lVar6);
                if ((iVar3 == 0) || (iVar3 = FcStrCmpIgnoreCase(extraout_x1,"und"), iVar3 == 0))
                goto LAB_0010c4c0;
              }
              puVar11 = (ulong *)*puVar18;
              if (((ulong)puVar11 & 1) != 0) {
                puVar11 = (ulong *)((long)puVar18 + ((ulong)puVar11 & 0xfffffffffffffffe));
              }
              puVar18 = puVar11;
            }
          }
          unaff_x28 = unaff_x28 & 0xffffffff00000000 | 3;
          FUN_0011bae0(param_2,0x22,unaff_x28,lVar6,0,1);
        }
LAB_0010c4c0:
        FcStrListDone(lVar7);
        FcLangSetDestroy(uVar8);
      }
      iVar3 = FUN_0011c034(param_2,0x2c,0,auStack_50);
      if ((iVar3 == 1) && (lVar6 = FUN_00110808(), lVar6 != 0)) {
        FUN_0011be88(param_2,0x2c,lVar6);
      }
    }
    iVar3 = *(int *)(param_1 + 0x38) + 0x34;
    __size = (size_t)(iVar3 * 8);
    __ptr = malloc(__size);
    if (__ptr != (void *)0x0) {
      __ptr_00 = malloc(__size);
      if (__ptr_00 == (void *)0x0) {
        __ptr_01 = (void *)0x0;
        uVar5 = 0;
      }
      else {
        __ptr_01 = malloc(__size);
        if (__ptr_01 == (void *)0x0) {
          uVar5 = 0;
        }
        else {
          if ((DAT_001455f8 >> 2 & 1) != 0) {
            printf("FcConfigSubstitute ");
            FcPatternPrint(param_2);
          }
          FUN_001152b4(uVar5,auStack_30);
          while( true ) {
            iVar4 = FUN_0011532c(uVar5,auStack_30);
            if (iVar4 == 0) break;
            lVar6 = FUN_00115350(uVar5,auStack_30);
            if ((DAT_001455f8 >> 2 & 1) != 0) {
              printf("\nRule Set: %s\n",*(char **)(lVar6 + 8));
            }
            lVar6 = lVar6 + (ulong)param_4 * 8;
            FUN_001152b4(*(undefined8 *)(lVar6 + 0x28),auStack_18);
LAB_0010c610:
            iVar4 = FUN_0011532c(*(undefined8 *)(lVar6 + 0x28),auStack_18);
            if (iVar4 != 0) {
              plVar12 = (long *)FUN_00115350(*(undefined8 *)(lVar6 + 0x28),auStack_18);
              for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
                *(undefined8 *)((long)__ptr_00 + lVar7 * 8) = 0;
                *(undefined8 *)((long)__ptr + lVar7 * 8) = 0;
                *(undefined8 *)((long)__ptr_01 + lVar7 * 8) = 0;
              }
LAB_0010c664:
              if (plVar12 == (long *)0x0) goto LAB_0010c7b4;
              if (*(int *)(plVar12 + 1) == 1) {
                uVar1 = *(uint *)(plVar12[2] + 8);
                if ((DAT_001455f8 >> 2 & 1) != 0) {
                  printf("FcConfigSubstitute test ");
                  FUN_001103d0(plVar12[2]);
                }
                local_60 = param_2;
                if ((param_4 == 1) && (*(int *)plVar12[2] == 0)) {
                  local_60 = param_3;
                }
                if (local_60 == 0) {
                  local_58 = 0;
                }
                else {
                  local_58 = FUN_0011b5e0(local_60,((int *)plVar12[2])[2]);
                }
                uVar19 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(uVar1 & 0xfffffbff) << 3;
                puVar20 = (uint *)plVar12[2];
                if ((*(long *)((long)__ptr_00 + uVar19) == 0) && (*puVar20 == param_4)) {
                  *(uint **)((long)__ptr_01 + uVar19) = puVar20;
                  *(long *)((long)__ptr_00 + uVar19) = local_58;
                }
                if (local_58 != 0) {
                  puVar18 = (ulong *)0x0;
                  psVar17 = *(short **)(puVar20 + 4);
                  puVar11 = *(ulong **)(local_58 + 8);
                  while (psVar17 != (short *)0x0) {
                    if (*psVar17 == 0x24) {
                      auVar21 = FUN_0010bb74(local_60,param_3,param_4,*(undefined8 *)(psVar17 + 4));
                      psVar17 = *(short **)(psVar17 + 8);
                    }
                    else {
                      auVar21 = FUN_0010bb74(local_60,param_3,param_4,psVar17);
                      psVar17 = (short *)0x0;
                    }
                    puVar15 = puVar11;
                    local_40 = auVar21;
                    while (puVar15 != (ulong *)0x0) {
                      iVar4 = FUN_0010b7a4(puVar15 + 1,puVar20[3],local_40);
                      if (iVar4 == 0) {
                        if (puVar20[1] == 1) {
                          puVar18 = (ulong *)0x0;
                          break;
                        }
                      }
                      else if (puVar18 == (ulong *)0x0) {
                        puVar18 = puVar15;
                      }
                      puVar13 = (ulong *)*puVar15;
                      if (((ulong)puVar13 & 1) != 0) {
                        puVar13 = (ulong *)((long)puVar15 + ((ulong)puVar13 & 0xfffffffffffffffe));
                      }
                      puVar15 = puVar13;
                    }
                    FcValueDestroy(local_40._0_8_,local_40._8_8_);
                  }
                  if ((*(long *)((long)__ptr + uVar19) == 0) && (*(uint *)plVar12[2] == param_4)) {
                    *(ulong **)((long)__ptr + uVar19) = puVar18;
                  }
                  if (puVar18 == (ulong *)0x0) goto LAB_0010c7a0;
                  if (*(int *)(plVar12[2] + 4) == 2) {
                    if (*(ulong **)(local_58 + 8) != puVar18) goto LAB_0010c7a0;
                  }
                  else if ((*(int *)(plVar12[2] + 4) == 3) && (*(ulong **)(local_58 + 8) == puVar18)
                          ) goto LAB_0010c7a0;
                  goto LAB_0010c67c;
                }
                if (puVar20[1] == 1) {
                  *(undefined8 *)((long)__ptr + uVar19) = 0;
                  goto LAB_0010c67c;
                }
LAB_0010c7a0:
                if ((DAT_001455f8 >> 2 & 1) != 0) {
                  puts("No match");
                }
                goto LAB_0010c7b4;
              }
              if (*(int *)(plVar12 + 1) != 2) goto LAB_0010c67c;
              uVar1 = *(uint *)plVar12[2];
              if ((DAT_001455f8 >> 2 & 1) != 0) {
                printf("Substitute ");
                FUN_001104c8(plVar12[2]);
                puts("\n");
              }
              uVar19 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                       (ulong)(uVar1 & 0xfffffbff) << 3;
              uVar8 = FUN_0010c25c(param_2,param_3,param_4,*(undefined8 *)(plVar12[2] + 8),
                                   *(undefined4 *)(plVar12[2] + 0x10));
              piVar14 = *(int **)((long)__ptr_01 + uVar19);
              if ((piVar14 != (int *)0x0) && ((*piVar14 == 1 || (param_4 == 0)))) {
                uVar10 = FUN_0011b5e0(param_2,piVar14[2]);
                *(undefined8 *)((long)__ptr_00 + uVar19) = uVar10;
              }
              puVar16 = (undefined4 *)plVar12[2];
              switch(*(undefined2 *)(puVar16 + 1)) {
              case 0xb:
                lVar7 = *(long *)((long)__ptr + uVar19);
                if (lVar7 == 0) goto switchD_0010c948_caseD_c;
                lVar9 = *(long *)((long)__ptr_00 + uVar19) + 8;
                FUN_0010ab54(lVar9,lVar7,1,uVar8,*puVar16);
                FUN_0010aae8(lVar9,lVar7);
                *(undefined8 *)((long)__ptr + uVar19) = uVar8;
                break;
              case 0xc:
switchD_0010c948_caseD_c:
                FUN_0010ab18(param_2,*puVar16);
                FUN_0010aff8(param_2,*(undefined4 *)plVar12[2],uVar8,1);
                *(undefined8 *)((long)__ptr + uVar19) = 0;
                break;
              case 0xd:
                goto switchD_0010c948_caseD_d;
              case 0xe:
                lVar7 = *(long *)((long)__ptr + uVar19);
                if (lVar7 != 0) {
                  lVar9 = *(long *)((long)__ptr_00 + uVar19);
                  uVar2 = *puVar16;
                  uVar10 = 0;
LAB_0010ca1c:
                  FUN_0010ab54(lVar9 + 8,lVar7,uVar10,uVar8,uVar2);
                  break;
                }
                goto switchD_0010c948_caseD_d;
              case 0xf:
                lVar7 = *(long *)((long)__ptr + uVar19);
                if (lVar7 != 0) {
                  lVar9 = *(long *)((long)__ptr_00 + uVar19);
                  uVar10 = 1;
                  uVar2 = *puVar16;
                  goto LAB_0010ca1c;
                }
              case 0x10:
                uVar10 = 1;
                goto LAB_0010ca2c;
              case 0x11:
                if (*(long *)((long)__ptr + uVar19) == 0) goto switchD_0010c948_caseD_12;
                FUN_0010aae8(*(long *)((long)__ptr_00 + uVar19) + 8);
              default:
switchD_0010c948_default:
                FUN_0011b02c(uVar8);
                break;
              case 0x12:
switchD_0010c948_caseD_12:
                FUN_0010ab18(param_2,*puVar16);
                goto switchD_0010c948_default;
              }
              goto LAB_0010c98c;
            }
            FUN_001152fc(uVar5,auStack_30);
          }
          if ((DAT_001455f8 >> 2 & 1) != 0) {
            printf("FcConfigSubstitute done");
            FcPatternPrint(param_2);
          }
          uVar5 = 1;
        }
        free(__ptr_00);
      }
      free(__ptr);
      if (__ptr_01 == (void *)0x0) {
        return uVar5;
      }
      free(__ptr_01);
      return uVar5;
    }
  }
  return 0;
LAB_0010c7b4:
  FUN_001152fc(*(undefined8 *)(lVar6 + 0x28),auStack_18);
  goto LAB_0010c610;
switchD_0010c948_caseD_d:
  uVar10 = 0;
LAB_0010ca2c:
  FUN_0010aff8(param_2,*puVar16,uVar8,uVar10);
LAB_0010c98c:
  uVar2 = *(undefined4 *)plVar12[2];
  lVar7 = FUN_0011b5e0(param_2,uVar2);
  if ((lVar7 != 0) && (*(long *)(lVar7 + 8) == 0)) {
    FUN_0011bca8(param_2,uVar2);
  }
  if ((DAT_001455f8 >> 2 & 1) != 0) {
    printf("FcConfigSubstitute edit");
    FcPatternPrint(param_2);
  }
LAB_0010c67c:
  plVar12 = (long *)*plVar12;
  goto LAB_0010c664;
}

