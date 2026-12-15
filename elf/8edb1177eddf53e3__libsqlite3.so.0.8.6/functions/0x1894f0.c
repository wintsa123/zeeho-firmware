// 功能：功能未能确认；可见对 sqlite3_strnicmp、memcpy 的调用。
// rea decompile_all
// name: FUN_001894f0
// address: 0x1894f0
// body: available
// range: 0x1894f0-0x18a113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001894f0(long *param_1,undefined8 param_2,long param_3,long param_4,int *param_5,
                 int param_6,long param_7,long param_8,int param_9,int param_10,byte param_11)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  char *pcVar15;
  void *__src;
  long lVar16;
  char *pcVar17;
  long lVar18;
  ulong extraout_x9;
  long lVar19;
  void *__src_00;
  ulong uVar20;
  long lVar21;
  char *local_88;
  undefined1 local_64;
  int *local_60;
  long *local_50;
  char *local_48;
  undefined8 local_40;
  undefined4 local_38;
  long *local_30;
  undefined8 local_28;
  uint local_20;
  undefined8 local_18;
  char *local_10;
  long *local_8;
  
  lVar19 = *param_1;
  local_50 = (long *)0x0;
  local_48 = (char *)0x0;
  if ((((*(char *)(lVar19 + 0x61) == '\0') && ((int)param_1[6] < 1)) &&
      ((*(char *)((long)param_1 + 0x10c) != '\x01' || (param_11 == 2)))) &&
     (iVar4 = FUN_0017b130(param_1), iVar4 == 0)) {
    if (param_4 == 0) {
      plVar10 = (long *)param_1[0x27];
      if (plVar10 != (long *)0x0) {
        uVar20 = FUN_0011ecc4(lVar19,plVar10[0xe]);
        uVar20 = uVar20 & 0xffffffff;
LAB_00189734:
        lVar8 = 0;
LAB_001896cc:
        lVar21 = *(long *)(lVar19 + 0x20);
        iVar4 = sqlite3_strnicmp(*plVar10,"sqlite_",7);
        if (((iVar4 == 0) && (*(char *)(lVar19 + 0xb5) == '\0')) &&
           (iVar4 = sqlite3_strnicmp(*plVar10 + 7,"altertab_",9), iVar4 != 0)) {
          pcVar15 = "table %s may not be indexed";
          lVar8 = *plVar10;
LAB_001896ac:
          FUN_001454c0(param_1,pcVar15,lVar8);
        }
        else {
          if (plVar10[3] == 0) {
            if (*(int *)((long)plVar10 + 0x54) == 0) {
              uVar9 = -(uVar20 >> 0x1f) & 0xffffffe000000000 | uVar20 << 5;
              if (local_50 == (long *)0x0) {
                iVar4 = 1;
                for (lVar11 = plVar10[2]; lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x28)) {
                  iVar4 = iVar4 + 1;
                }
                __src_00 = (void *)FUN_00149c7c(lVar19,"sqlite_autoindex_%s_%d",*plVar10,iVar4);
                if (__src_00 != (void *)0x0) {
                  if (*(char *)((long)param_1 + 0x10c) != '\0') {
                    *(char *)((long)__src_00 + 7) = *(char *)((long)__src_00 + 7) + '\x01';
                  }
                  goto LAB_00189860;
                }
              }
              else {
                __src_00 = (void *)FUN_001254d4(lVar19);
                if (__src_00 != (void *)0x0) {
                  iVar4 = FUN_0014586c(param_1,__src_00);
                  if (iVar4 != 0) goto LAB_0018953c;
                  if (*(byte *)((long)param_1 + 0x10c) < 2) {
                    if ((*(char *)(lVar19 + 0xb5) == '\0') &&
                       (lVar11 = FUN_00115738(lVar19,__src_00,0), lVar11 != 0)) {
                      pcVar15 = "there is already a table named %s";
                    }
                    else {
                      lVar11 = FUN_00115800(lVar19,__src_00,
                                            *(undefined8 *)
                                             (lVar21 + (-(uVar20 >> 0x1f) & 0xffffffe000000000 |
                                                       uVar20 << 5)));
                      if (lVar11 == 0) goto LAB_00189860;
                      if (param_10 != 0) {
                        FUN_00162c0c(param_1,uVar20);
                        goto LAB_0018953c;
                      }
                      pcVar15 = "index %s already exists";
                    }
                    FUN_001454c0(param_1,pcVar15,__src_00);
                    goto LAB_0018953c;
                  }
LAB_00189860:
                  if (*(byte *)((long)param_1 + 0x10c) < 2) {
                    uVar12 = *(undefined8 *)(lVar21 + uVar9);
                    pcVar15 = "sqlite_master";
                    if ((int)uVar20 == 1) {
                      pcVar15 = "sqlite_temp_master";
                    }
                    iVar4 = FUN_001455f8(param_1,0x12,pcVar15,0,uVar12);
                    if (iVar4 != 0) goto LAB_0018953c;
                    uVar7 = 3;
                    if ((int)uVar20 != 1) {
                      uVar7 = 1;
                    }
                    iVar4 = FUN_001455f8(param_1,uVar7,__src_00,*plVar10,uVar12);
                    if (iVar4 != 0) goto LAB_0018953c;
                  }
                  if (param_5 == (int *)0x0) {
                    lVar16 = plVar10[1];
                    lVar11 = (long)*(short *)((long)plVar10 + 0x46) * 0x20 + -0x20;
                    lVar18 = lVar16 + lVar11;
                    *(byte *)(lVar18 + 0x1b) = *(byte *)(lVar18 + 0x1b) | 8;
                    local_40 = *(undefined8 *)(lVar16 + lVar11);
                    local_38 = FUN_0011a6a4();
                    uVar12 = FUN_00125584(lVar19,0x3b,&local_40,0);
                    param_5 = (int *)FUN_0013b714(*param_1,0,uVar12);
                    if (param_5 == (int *)0x0) goto LAB_0018953c;
                    if (-1 < param_9) {
                      *(undefined1 *)
                       ((long)param_5 +
                       (-(ulong)(*param_5 - 1U >> 0x1f) & 0xffffffe000000000 |
                       (ulong)(*param_5 - 1U) << 5) + 0x20) = (undefined1)param_9;
                    }
                  }
                  else if (*(int *)(*param_1 + 0x84) < *param_5) {
                    FUN_001454c0(param_1,"too many columns in %s","index");
                  }
                  iVar1 = *param_5;
                  iVar4 = 0;
                  for (lVar11 = 0; (int)lVar11 < iVar1; lVar11 = lVar11 + 1) {
                    if (**(char **)(param_5 + lVar11 * 8 + 2) == 'f') {
                      iVar6 = FUN_0011a6a4(*(undefined8 *)(*(char **)(param_5 + lVar11 * 8 + 2) + 8)
                                          );
                      iVar4 = iVar4 + iVar6 + 1;
                    }
                  }
                  iVar6 = FUN_0011a6a4(__src_00);
                  if (lVar8 == 0) {
                    uVar5 = 1;
                  }
                  else {
                    uVar5 = (uint)*(ushort *)(lVar8 + 0x5e);
                  }
                  puVar13 = (undefined8 *)
                            FUN_001258b8(lVar19,iVar1 + uVar5,iVar4 + iVar6 + 1,&local_48);
                  pcVar15 = local_48;
                  if (*(char *)(lVar19 + 0x61) == '\0') {
                    *puVar13 = local_48;
                    local_48 = local_48 + (long)iVar6 + 1;
                    memcpy(pcVar15,__src_00,(long)(iVar6 + 1));
                    local_64 = (undefined1)param_6;
                    *(undefined1 *)((long)puVar13 + 0x62) = local_64;
                    *(byte *)((long)puVar13 + 99) =
                         *(byte *)((long)puVar13 + 99) & 0xf0 |
                         *(byte *)((long)puVar13 + 99) & 4 | (param_6 != 0) << 3 | param_11 & 3;
                    puVar13[6] = *(undefined8 *)(*(long *)(lVar19 + 0x20) + uVar9 + 0x18);
                    iVar4 = *param_5;
                    puVar13[3] = plVar10;
                    *(short *)((long)puVar13 + 0x5e) = (short)iVar4;
                    if (param_8 != 0) {
                      FUN_00145b3c(param_1,plVar10,2,param_8,0);
                      puVar13[9] = param_8;
                    }
                    bVar2 = *(byte *)(*(long *)(lVar21 + uVar9 + 0x18) + 0x70);
                    local_60 = param_5 + 2;
                    if (1 < *(byte *)((long)param_1 + 0x10c)) {
                      puVar13[10] = param_5;
                      param_5 = (int *)0x0;
                    }
                    local_88 = "BINARY";
                    for (lVar21 = 0; uVar14 = (ulong)(int)lVar21,
                        (int)lVar21 < (int)(uint)*(ushort *)((long)puVar13 + 0x5e);
                        lVar21 = lVar21 + 1) {
                      FUN_0011eaac(*(undefined8 *)local_60);
                      FUN_00145b3c(param_1,plVar10,0x20,*(undefined8 *)local_60,0);
                      if ((int)param_1[6] != 0) goto LAB_00189b68;
                      pcVar17 = *(char **)local_60;
                      pcVar15 = (char *)FUN_001151e4(pcVar17);
                      if (*pcVar15 == -0x62) {
                        uVar14 = (ulong)*(short *)(pcVar15 + 0x30);
                        if (*(short *)(pcVar15 + 0x30) < 0) {
                          uVar14 = (ulong)*(short *)((long)plVar10 + 0x44);
                        }
                        else if (*(char *)(plVar10[1] +
                                           (-(uVar14 >> 0x1f & 1) & 0xffffffe000000000 |
                                           (uVar14 & 0xffffffff) << 5) + 0x18) == '\0') {
                          *(byte *)((long)puVar13 + 99) = *(byte *)((long)puVar13 + 99) & 0xf7;
                        }
                        *(short *)(puVar13[1] + lVar21 * 2) = (short)uVar14;
                      }
                      else {
                        if ((long *)param_1[0x27] == plVar10) {
                          FUN_001454c0(param_1,
                                       "expressions prohibited in PRIMARY KEY and UNIQUE constraints"
                                      );
                          goto LAB_00189b68;
                        }
                        if (puVar13[10] == 0) {
                          puVar13[10] = param_5;
                          param_5 = (int *)0x0;
                        }
                        *(undefined2 *)(puVar13[1] + lVar21 * 2) = 0xfffe;
                        *(byte *)((long)puVar13 + 99) = *(byte *)((long)puVar13 + 99) & 0xf7;
                        uVar14 = 0xfffffffe;
                      }
                      if (*pcVar17 == 'f') {
                        __src = *(void **)(pcVar17 + 8);
                        iVar4 = FUN_0011a6a4(__src);
                        memcpy(local_48,__src,(long)(iVar4 + 1));
                        pcVar15 = local_48;
                        local_48 = local_48 + (iVar4 + 1);
LAB_00189be4:
                        if (pcVar15 == (char *)0x0) goto LAB_00189c2c;
                      }
                      else {
                        if (-1 < (int)uVar14) {
                          pcVar15 = *(char **)(plVar10[1] +
                                               (-(uVar14 >> 0x1f & 1) & 0xffffffe000000000 |
                                               (uVar14 & 0xffffffff) << 5) + 0x10);
                          goto LAB_00189be4;
                        }
LAB_00189c2c:
                        pcVar15 = local_88;
                      }
                      if ((*(char *)(lVar19 + 0xb5) == '\0') &&
                         (lVar11 = FUN_001477a8(param_1,pcVar15), lVar11 == 0)) goto LAB_00189b68;
                      lVar11 = puVar13[7];
                      *(char **)(puVar13[8] + lVar21 * 8) = pcVar15;
                      *(byte *)(lVar11 + lVar21) = *(byte *)(local_60 + 6) & -(3 < bVar2);
                      local_60 = local_60 + 8;
                    }
                    if (lVar8 == 0) {
                      *(undefined2 *)(puVar13[1] + uVar14 * 2) = 0xffff;
                      *(char **)(puVar13[8] + uVar14 * 8) = "BINARY";
                    }
                    else {
                      for (lVar21 = 0; (int)lVar21 < (int)(uint)*(ushort *)(lVar8 + 0x5e);
                          lVar21 = lVar21 + 1) {
                        sVar3 = *(short *)(*(long *)(lVar8 + 8) + lVar21 * 2);
                        lVar11 = 0;
                        do {
                          if ((ulong)*(ushort *)((long)puVar13 + 0x5e) * 2 == lVar11) {
                            lVar11 = (long)(int)uVar14;
                            lVar18 = *(long *)(lVar8 + 0x40);
                            uVar14 = (ulong)((int)uVar14 + 1);
                            *(short *)(puVar13[1] + lVar11 * 2) = sVar3;
                            *(undefined8 *)(puVar13[8] + lVar11 * 8) =
                                 *(undefined8 *)(lVar18 + lVar21 * 8);
                            *(undefined1 *)(puVar13[7] + lVar11) =
                                 *(undefined1 *)(*(long *)(lVar8 + 0x38) + lVar21);
                            goto LAB_00189d18;
                          }
                          lVar11 = lVar11 + 2;
                        } while (*(short *)(puVar13[1] + lVar11 + -2) != sVar3);
                        *(short *)(puVar13 + 0xc) = *(short *)(puVar13 + 0xc) + -1;
LAB_00189d18:
                      }
                    }
                    FUN_00119ae8(puVar13);
                    if (param_1[0x27] == 0) {
                      FUN_0011b51c(puVar13);
                    }
                    FUN_00115b00(puVar13);
                    if ((param_4 != 0) &&
                       (lVar8 = (long)*(short *)((long)plVar10 + 0x46),
                       (int)*(short *)((long)plVar10 + 0x46) <=
                       (int)(uint)*(ushort *)(puVar13 + 0xc))) {
                      *(byte *)((long)puVar13 + 99) = *(byte *)((long)puVar13 + 99) | 0x20;
                      for (iVar4 = 0; iVar4 < (int)lVar8; iVar4 = iVar4 + 1) {
                        if ((*(short *)((long)plVar10 + 0x44) != iVar4) &&
                           (uVar14 = FUN_0011590c(puVar13,iVar4), (uVar14 & 0x8000) != 0)) {
                          *(byte *)((long)puVar13 + 99) = *(byte *)((long)puVar13 + 99) & 0xdf;
                          break;
                        }
                      }
                    }
                    if ((long *)param_1[0x27] == plVar10) {
                      for (lVar8 = plVar10[2]; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x28)) {
                        uVar14 = (ulong)*(ushort *)(lVar8 + 0x5e);
                        if (*(ushort *)((long)puVar13 + 0x5e) == *(ushort *)(lVar8 + 0x5e)) {
                          lVar21 = 0;
                          do {
                            if ((int)uVar14 <= (int)lVar21) {
                              if ((int)uVar14 == (int)lVar21) {
                                if (*(char *)(lVar8 + 0x62) != *(char *)((long)puVar13 + 0x62)) {
                                  if ((*(char *)(lVar8 + 0x62) != '\v') &&
                                     (*(char *)((long)puVar13 + 0x62) != '\v')) {
                                    FUN_001454c0(param_1,"conflicting ON CONFLICT clauses specified"
                                                 ,0);
                                  }
                                  if (*(char *)(lVar8 + 0x62) == '\v') {
                                    *(undefined1 *)(lVar8 + 0x62) =
                                         *(undefined1 *)((long)puVar13 + 0x62);
                                  }
                                }
                                if (param_11 == 2) {
                                  *(byte *)(lVar8 + 99) = *(byte *)(lVar8 + 99) & 0xfc | 2;
                                }
                                goto LAB_00189b68;
                              }
                              break;
                            }
                            if (*(short *)(*(long *)(lVar8 + 8) + lVar21 * 2) !=
                                *(short *)(puVar13[1] + lVar21 * 2)) break;
                            iVar4 = FUN_00112fe0(*(undefined8 *)
                                                  (*(long *)(lVar8 + 0x40) + lVar21 * 8),
                                                 *(undefined8 *)(puVar13[8] + lVar21 * 8));
                            lVar21 = lVar21 + 1;
                            uVar14 = extraout_x9;
                          } while (iVar4 == 0);
                        }
                      }
                    }
                    if (1 < *(byte *)((long)param_1 + 0x10c)) {
LAB_00189f0c:
                      if ((*(char *)(lVar19 + 0xb5) == '\0') && (param_4 != 0)) {
                        if (*(byte *)((long)param_1 + 0x10c) < 2) goto LAB_00189b68;
                        param_1[0x28] = (long)puVar13;
                      }
                      else {
LAB_00189f1c:
                        lVar8 = plVar10[2];
                        if ((param_6 == 5) && ((lVar8 != 0 && (*(char *)(lVar8 + 0x62) != '\x05'))))
                        {
                          while ((lVar21 = *(long *)(lVar8 + 0x28), lVar21 != 0 &&
                                 (*(char *)(lVar21 + 0x62) != '\x05'))) {
                            lVar8 = lVar21;
                          }
                          puVar13[5] = lVar21;
                          *(undefined8 **)(lVar8 + 0x28) = puVar13;
                        }
                        else {
                          puVar13[5] = lVar8;
                          plVar10[2] = (long)puVar13;
                        }
                      }
                      param_8 = 0;
                      goto LAB_0018953c;
                    }
                    if (*(char *)(lVar19 + 0xb5) == '\0') {
                      if (((*(uint *)(plVar10 + 8) >> 5 & 1) != 0) && (param_4 == 0))
                      goto LAB_00189f1c;
                      iVar4 = (int)param_1[7] + 1;
                      *(int *)(param_1 + 7) = iVar4;
                      lVar8 = FUN_0013a18c(param_1);
                      if (lVar8 != 0) {
                        FUN_00162c44(param_1,1,uVar20);
                        uVar7 = FUN_0013a1bc(lVar8,0xab);
                        *(undefined4 *)(puVar13 + 0xb) = uVar7;
                        FUN_0013a098(lVar8,0x8c,uVar20,iVar4,2);
                        if (param_7 == 0) {
                          uVar12 = 0;
                        }
                        else {
                          iVar1 = (int)param_1[0x20] + ((int)param_1[0x1f] - (int)*local_50);
                          pcVar15 = " UNIQUE";
                          if (param_6 == 0) {
                            pcVar15 = "";
                          }
                          uVar12 = FUN_00149c7c(lVar19,"CREATE%s INDEX %.*s",pcVar15,
                                                iVar1 - (uint)(*(char *)(*local_50 + (long)iVar1 +
                                                                        -1) == ';'));
                        }
                        FUN_00188d9c(param_1,"INSERT INTO %Q.%s VALUES(\'index\',%Q,%Q,#%d,%Q);",
                                     *(undefined8 *)(*(long *)(lVar19 + 0x20) + uVar9),
                                     "sqlite_master",*puVar13,*plVar10,iVar4,uVar12);
                        FUN_001269e8(lVar19,uVar12);
                        if (param_4 != 0) {
                          FUN_001111e4(param_1,puVar13,iVar4);
                          FUN_0013a83c(param_1,uVar20);
                          uVar12 = FUN_00149c7c(lVar19,"name=\'%q\' AND type=\'index\'",*puVar13);
                          FUN_0013a464(lVar8,uVar20,uVar12);
                          FUN_0013a0f4(lVar8,0x9f,0,1);
                        }
                        FUN_00124204(lVar8,*(undefined4 *)(puVar13 + 0xb));
                        goto LAB_00189f0c;
                      }
                    }
                    else {
                      lVar8 = FUN_00125eb8(puVar13[6] + 0x20,*puVar13,puVar13);
                      if (lVar8 == 0) {
                        *(uint *)(lVar19 + 0x2c) = *(uint *)(lVar19 + 0x2c) | 1;
                        if (param_4 != 0) {
                          *(undefined4 *)(puVar13 + 0xb) = *(undefined4 *)(lVar19 + 0xb0);
                        }
                        goto LAB_00189f0c;
                      }
                      FUN_0011c490(lVar19);
                    }
LAB_00189b68:
                    param_8 = 0;
                  }
                  else if (puVar13 == (undefined8 *)0x0) goto LAB_0018953c;
                  FUN_0012d38c(lVar19,puVar13);
                  goto LAB_0018953c;
                }
              }
              goto LAB_00189538;
            }
            pcVar15 = "virtual tables may not be indexed";
          }
          else {
            pcVar15 = "views may not be indexed";
          }
          FUN_001454c0(param_1,pcVar15);
        }
      }
    }
    else {
      uVar5 = FUN_00145748(param_1,param_2,param_3,&local_50);
      uVar20 = (ulong)uVar5;
      if (-1 < (int)uVar5) {
        if (((*(char *)(lVar19 + 0xb5) == '\0') &&
            (lVar8 = FUN_0017c4bc(param_1,param_4), *(int *)(param_3 + 8) == 0)) && (lVar8 != 0)) {
          if (*(long *)(lVar8 + 0x70) == *(long *)(*(long *)(lVar19 + 0x20) + 0x38)) {
            uVar5 = 1;
          }
          uVar20 = (ulong)uVar5;
        }
        uVar9 = -(uVar20 >> 0x1f) & 0xffffffe000000000 | uVar20 << 5;
        local_18 = *(undefined8 *)(*(long *)(*param_1 + 0x20) + uVar9);
        local_28 = *(undefined8 *)(*(long *)(*param_1 + 0x20) + uVar9 + 0x18);
        local_10 = "index";
        local_8 = local_50;
        local_20 = (uint)((int)uVar20 == 1);
        local_30 = param_1;
        FUN_001464a0(&local_30,param_4);
        plVar10 = (long *)FUN_0017b8ac(param_1,0,param_4 + 8);
        if (plVar10 != (long *)0x0) {
          if (((int)uVar20 != 1) || (*(long *)(*(long *)(lVar19 + 0x20) + 0x38) == plVar10[0xe])) {
            if ((*(uint *)(plVar10 + 8) >> 5 & 1) == 0) goto LAB_00189734;
            lVar8 = FUN_0011ea28(plVar10[2]);
            goto LAB_001896cc;
          }
          lVar8 = *plVar10;
          pcVar15 = "cannot create a TEMP index on non-TEMP table \"%s\"";
          goto LAB_001896ac;
        }
      }
    }
  }
LAB_00189538:
  __src_00 = (void *)0x0;
LAB_0018953c:
  FUN_0012d1c4(lVar19,param_8);
  FUN_0012d23c(lVar19,param_5);
  FUN_0012d900(lVar19,param_4);
  FUN_001269e8(lVar19,__src_00);
  return;
}

