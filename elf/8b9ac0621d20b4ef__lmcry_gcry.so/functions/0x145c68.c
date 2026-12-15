// 功能：功能未能确认；可见对 nvlstGetParams、cnfparamsPrint 的调用。
// rea decompile_all
// name: tplProcessCnf
// address: 0x145c68
// body: available
// range: 0x145c68-0x147263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplProcessCnf(long param_1)

{
  bool bVar1;
  code *pcVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int *piVar8;
  uint *puVar9;
  long lVar10;
  size_t sVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *pcVar14;
  long *plVar15;
  uint *puVar16;
  void *pvVar17;
  undefined4 *puVar18;
  void *pvVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  undefined4 uVar23;
  uint uVar24;
  char *pcVar25;
  undefined4 uVar26;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  long local_70;
  int local_68;
  int local_64;
  char *local_58;
  uint local_50;
  undefined4 local_4c;
  long local_48;
  undefined8 *local_40;
  char *local_38;
  char *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar6 = 0;
  bVar1 = false;
  pvVar17 = (void *)0x0;
  uVar23 = 0;
  plVar7 = (long *)nvlstGetParams(*(undefined8 *)(param_1 + 8),&DAT_0016d738,0);
  cnfparamsPrint(&DAT_0016d738,plVar7);
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  local_58 = (char *)0x0;
  local_38 = (char *)0x0;
  plVar15 = plVar7;
  for (lVar20 = 0; (int)lVar20 < (int)(uint)DAT_0016d73a; lVar20 = lVar20 + 1) {
    if ((char)plVar15[2] != '\0') {
      pcVar13 = *(char **)(PTR_PTR_0016d740 + lVar20 * 0x10);
      iVar5 = strcmp(pcVar13,"name");
      if (iVar5 == 0) {
        uVar23 = *(undefined4 *)*plVar15;
        pvVar17 = (void *)es_str2cstr((undefined4 *)*plVar15,0);
      }
      else {
        iVar5 = strcmp(pcVar13,"type");
        if (iVar5 == 0) {
          iVar6 = es_strbufcmp(*plVar15,"string",6);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = es_strbufcmp(*plVar15,"plugin",6);
            if (iVar6 == 0) {
              iVar6 = 1;
            }
            else {
              iVar6 = es_strbufcmp(*plVar15,"list",4);
              if (iVar6 == 0) {
                iVar6 = 2;
              }
              else {
                iVar6 = es_strbufcmp(*plVar15,"subtree",7);
                if (iVar6 != 0) {
                  pvVar17 = (void *)es_str2cstr(*plVar15,0);
                  (*DAT_0016d678)(0,0xfffff448,"invalid template type \'%s\'",pvVar17);
                  goto LAB_00145e14;
                }
                iVar6 = 3;
              }
            }
          }
        }
        else {
          iVar5 = strcmp(pcVar13,"string");
          if (iVar5 == 0) {
            local_58 = (char *)es_str2cstr(*plVar15,0);
          }
          else {
            iVar5 = strcmp(pcVar13,"subtree");
            if (iVar5 == 0) {
              lVar10 = *plVar15;
              if ((*(char *)(lVar10 + 8) != '$') || (*(char *)(lVar10 + 9) != '!')) {
                pvVar19 = (void *)es_str2cstr(lVar10,0);
                (*DAT_0016d678)(0,0xfffff448,
                                "invalid subtree parameter, variable must start with \'$!\' but var name is \'%s\'"
                                ,pvVar19);
                free(pvVar19);
LAB_00145e14:
                free(pvVar17);
                goto LAB_00145e18;
              }
              pcVar13 = (char *)es_str2cstr(lVar10,0);
              sVar11 = strlen(pcVar13);
              iVar5 = msgPropDescrFill(&local_18,pcVar13,sVar11 & 0xffffffff);
              if (iVar5 != 0) goto LAB_00145e1c;
              bVar1 = true;
              free(pcVar13);
            }
            else {
              iVar5 = strcmp(pcVar13,"plugin");
              if (iVar5 == 0) {
                local_38 = (char *)es_str2cstr(*plVar15,0);
              }
              else {
                iVar5 = strcmp(pcVar13,"option.stdsql");
                if (iVar5 == 0) {
                  local_74 = (int)*plVar15;
                }
                else {
                  iVar5 = strcmp(pcVar13,"option.sql");
                  if (iVar5 == 0) {
                    local_68 = (int)*plVar15;
                  }
                  else {
                    iVar5 = strcmp(pcVar13,"option.json");
                    if (iVar5 == 0) {
                      local_78 = (int)*plVar15;
                    }
                    else {
                      iVar5 = strcmp(pcVar13,"option.casesensitive");
                      if (iVar5 == 0) {
                        local_7c = (int)*plVar15;
                      }
                      else {
                        dbgprintf("template: program error, non-handled param \'%s\'\n",pcVar13);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    plVar15 = plVar15 + 3;
  }
  if (pvVar17 == (void *)0x0) {
    if (Debug != 0) {
      dbgprintf("template/tplProcessConf: logic error name == NULL - pblk wrong?\n");
    }
  }
  else {
    if (local_58 == (char *)0x0) {
      if (iVar6 != 0) goto LAB_0014601c;
      pcVar13 = "template \'%s\' of type string needs string parameter";
    }
    else {
      if (iVar6 == 0) {
        if (local_38 != (char *)0x0) {
LAB_00146048:
          (*DAT_0016d678)(0,0xfffff448,
                          "template \'%s\' is not a plugin template but has a plugin specified - ignored"
                          ,pvVar17);
        }
LAB_00146068:
        if (bVar1) {
          if (iVar6 != 3) {
LAB_00146090:
            (*DAT_0016d678)(0,0xfffff448,
                            "template \'%s\' is not a subtree template but has a subtree specified - ignored"
                            ,pvVar17);
          }
        }
        else if (iVar6 == 3) {
          pcVar13 = "template \'%s\' of type subtree needs subtree parameter";
          goto LAB_00145fe8;
        }
      }
      else {
        (*DAT_0016d678)(0,0xfffff448,
                        "template \'%s\' is not a string template but has a string specified - ignored"
                        ,pvVar17);
LAB_0014601c:
        if (local_38 == (char *)0x0) {
          if (iVar6 == 1) {
            pcVar13 = "template \'%s\' of type plugin needs plugin parameter";
            goto LAB_00145fe8;
          }
          goto LAB_00146068;
        }
        if (iVar6 != 1) goto LAB_00146048;
        if (bVar1) goto LAB_00146090;
      }
      if (*(long *)(param_1 + 0x10) == 0) {
        if (iVar6 == 2) {
          pcVar13 = "template \'%s\' of type list has has no parameters specified";
          goto LAB_00145fe8;
        }
      }
      else if (iVar6 != 2) {
        (*DAT_0016d678)(0,0xfffff448,
                        "template \'%s\' is not a list template but has parameters specified - ignored"
                        ,pvVar17);
      }
      lVar20 = loadConf;
      bVar3 = local_68 != 0;
      if (local_74 != 0) {
        bVar3 = bVar3 + 1;
      }
      if (local_78 != 0) {
        bVar3 = bVar3 + 1;
      }
      if (local_7c != 0) {
        bVar3 = bVar3 + 1;
      }
      if (bVar3 < 2) {
        pvVar19 = calloc(1,0x60);
        if (pvVar19 == (void *)0x0) {
          if (Debug != 0) {
            dbgprintf("template.c: tplConstruct failed!\n");
          }
          iVar5 = -3000;
          goto LAB_00146180;
        }
        if (*(undefined8 **)(lVar20 + 200) == (undefined8 *)0x0) {
          *(void **)(lVar20 + 0xc0) = pvVar19;
          *(void **)(lVar20 + 200) = pvVar19;
        }
        else {
          **(undefined8 **)(lVar20 + 200) = pvVar19;
          *(void **)(lVar20 + 200) = pvVar19;
        }
        *(void **)((long)pvVar19 + 8) = pvVar17;
        *(undefined4 *)((long)pvVar19 + 0x10) = uVar23;
        if (iVar6 == 2) {
          dbgprintf("create template from subobjs\n");
          objlstPrint(*(undefined8 *)(param_1 + 0x10));
          for (local_40 = *(undefined8 **)(param_1 + 0x10); local_40 != (undefined8 *)0x0;
              local_40 = (undefined8 *)*local_40) {
            piVar8 = (int *)local_40[1];
            if (*piVar8 == 6) {
              uVar23 = 0;
              puVar9 = (uint *)nvlstGetParams(*(undefined8 *)(piVar8 + 2),&DAT_0016d748,0);
              cnfparamsPrint(&DAT_0016d748,puVar9);
              local_a4 = 0;
              local_a0 = 9;
              uVar24 = 0xffffffff;
              uVar21 = 0xffffffff;
              local_50 = 0xffffffff;
              uVar26 = 0;
              uVar4 = 0;
              pcVar25 = (char *)0x0;
              pcVar13 = (char *)0x0;
              local_b4 = 0;
              local_b0 = 0;
              local_ac = 0;
              local_a8 = 0;
              local_9c = 0;
              local_98 = 0;
              local_94 = 0;
              local_88 = 0;
              local_84 = 0;
              local_80 = 0;
              local_64 = 0;
              local_4c = 0;
              local_48 = 0;
              iVar6 = 0;
              puVar16 = puVar9;
              for (local_70 = 0; (int)local_70 < (int)(uint)DAT_0016d74a; local_70 = local_70 + 1) {
                if ((char)puVar16[4] != '\0') {
                  pcVar14 = *(char **)(PTR_PTR_0016d750 + local_70 * 0x10);
                  iVar5 = strcmp(pcVar14,"name");
                  if (iVar5 == 0) {
                    pcVar13 = (char *)es_str2cstr(*(undefined8 *)puVar16,0);
                  }
                  else {
                    iVar5 = strcmp(pcVar14,"droplastlf");
                    if (iVar5 == 0) {
                      local_94 = *puVar16;
                    }
                    else {
                      iVar5 = strcmp(pcVar14,"fixedwidth");
                      if (iVar5 == 0) {
                        local_a4 = *puVar16;
                      }
                      else {
                        iVar5 = strcmp(pcVar14,"mandatory");
                        if (iVar5 == 0) {
                          local_9c = *puVar16;
                          goto LAB_001464ec;
                        }
                        iVar5 = strcmp(pcVar14,"spifno1stsp");
                        if (iVar5 == 0) {
                          local_98 = *puVar16;
                        }
                        else {
                          iVar5 = strcmp(pcVar14,"outname");
                          if (iVar5 == 0) {
                            pcVar25 = (char *)es_str2cstr(*(undefined8 *)puVar16,0);
                            goto LAB_001464ec;
                          }
                          iVar5 = strcmp(pcVar14,"position.from");
                          if (iVar5 == 0) {
                            uVar21 = *puVar16;
                          }
                          else {
                            iVar5 = strcmp(pcVar14,"position.to");
                            if (iVar5 == 0) {
                              uVar24 = *puVar16;
                            }
                            else {
                              iVar5 = strcmp(pcVar14,"position.relativetoend");
                              if (iVar5 == 0) {
                                local_80 = *puVar16;
                                goto LAB_001464ec;
                              }
                              iVar5 = strcmp(pcVar14,"field.number");
                              if (iVar5 == 0) {
                                local_50 = *puVar16;
                              }
                              else {
                                iVar5 = strcmp(pcVar14,"field.delimiter");
                                if (iVar5 == 0) {
                                  local_a0 = *puVar16;
                                }
                                else {
                                  iVar5 = strcmp(pcVar14,"regex.expression");
                                  if (iVar5 == 0) {
                                    local_48 = es_str2cstr(*(undefined8 *)puVar16,0);
                                  }
                                  else {
                                    iVar5 = strcmp(pcVar14,"regex.type");
                                    if (iVar5 == 0) {
                                      iVar5 = es_strbufcmp(*(undefined8 *)puVar16,&DAT_00154eba,3);
                                      if (iVar5 != 0) {
                                        iVar5 = es_strbufcmp(*(undefined8 *)puVar16,&DAT_00154ebe,3)
                                        ;
                                        if (iVar5 != 0) {
                                          pvVar17 = (void *)es_str2cstr(*(undefined8 *)puVar16,0);
                                          pcVar14 = "invalid regex.type \'%s\' for property";
                                          goto LAB_001466d0;
                                        }
                                        local_88 = 1;
                                        goto LAB_00146c60;
                                      }
                                      local_88 = 0;
                                    }
                                    else {
                                      iVar5 = strcmp(pcVar14,"regex.nomatchmode");
                                      if (iVar5 == 0) {
                                        iVar5 = es_strbufcmp(*(undefined8 *)puVar16,&DAT_00154ef9,4)
                                        ;
                                        if (iVar5 == 0) {
                                          local_4c = 0;
                                        }
                                        else {
                                          iVar5 = es_strbufcmp(*(undefined8 *)puVar16,"BLANK",5);
                                          if (iVar5 == 0) {
                                            local_4c = 1;
                                            goto LAB_00146c60;
                                          }
                                          iVar5 = es_strbufcmp(*(undefined8 *)puVar16,"FIELD",5);
                                          if (iVar5 == 0) {
                                            local_4c = 2;
                                          }
                                          else {
                                            iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                 &DAT_00154f0a,4);
                                            if (iVar5 != 0) {
LAB_00146788:
                                              pvVar17 = (void *)es_str2cstr(*(undefined8 *)puVar16,0
                                                                           );
                                              pcVar14 = "invalid format type \'%s\' for property";
                                              goto LAB_001466d0;
                                            }
                                            local_4c = 3;
                                          }
                                        }
                                      }
                                      else {
                                        iVar5 = strcmp(pcVar14,"regex.match");
                                        if (iVar5 == 0) {
                                          local_a8 = *puVar16;
                                        }
                                        else {
                                          iVar5 = strcmp(pcVar14,"regex.submatch");
                                          if (iVar5 == 0) {
                                            local_ac = *puVar16;
                                          }
                                          else {
                                            iVar5 = strcmp(pcVar14,"format");
                                            if (iVar5 == 0) {
                                              iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                   &DAT_00154650,3);
                                              if (iVar5 == 0) {
                                                uVar26 = 1;
                                              }
                                              else {
                                                iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                     &DAT_001540f0,4);
                                                if (iVar5 == 0) {
                                                  uVar26 = 2;
                                                }
                                                else {
                                                  iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                       "jsonf",5);
                                                  if (iVar5 == 0) {
                                                    uVar26 = 3;
                                                  }
                                                  else {
                                                    iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                         "jsonr",5);
                                                    if (iVar5 == 0) {
                                                      uVar26 = 4;
                                                    }
                                                    else {
                                                      iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                           "jsonfr",6);
                                                      if (iVar5 != 0) goto LAB_00146788;
                                                      uVar26 = 5;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            else {
                                              iVar5 = strcmp(pcVar14,"controlcharacters");
                                              if (iVar5 == 0) {
                                                iVar6 = es_strbufcmp(*(undefined8 *)puVar16,"escape"
                                                                     ,6);
                                                if (iVar6 == 0) {
                                                  iVar6 = 1;
LAB_00146c60:
                                                  uVar4 = 1;
                                                  goto LAB_001464ec;
                                                }
                                                iVar6 = es_strbufcmp(*(undefined8 *)puVar16,"space",
                                                                     5);
                                                if (iVar6 == 0) {
                                                  iVar6 = 2;
                                                }
                                                else {
                                                  iVar6 = es_strbufcmp(*(undefined8 *)puVar16,"drop"
                                                                       ,4);
                                                  if (iVar6 != 0) {
                                                    pvVar17 = (void *)es_str2cstr(*(undefined8 *)
                                                                                   puVar16,0);
                                                    pcVar14 = 
                                                  "invalid controlcharacter mode \'%s\' for property"
                                                  ;
                                                  goto LAB_001466d0;
                                                  }
                                                  iVar6 = 3;
                                                }
                                              }
                                              else {
                                                iVar5 = strcmp(pcVar14,"securepath");
                                                if (iVar5 == 0) {
                                                  iVar5 = es_strbufcmp(*(undefined8 *)puVar16,"drop"
                                                                       ,4);
                                                  if (iVar5 == 0) {
                                                    local_64 = 1;
                                                    goto LAB_00146c60;
                                                  }
                                                  iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                       "replace",7);
                                                  if (iVar5 != 0) {
                                                    pvVar17 = (void *)es_str2cstr(*(undefined8 *)
                                                                                   puVar16,0);
                                                    pcVar14 = 
                                                  "invalid securepath mode \'%s\' for property";
LAB_001466d0:
                                                  (*DAT_0016d678)(0,0xfffff448,pcVar14,pvVar17);
                                                  free(pvVar17);
                                                  goto LAB_001466e4;
                                                  }
                                                  local_64 = 2;
                                                }
                                                else {
                                                  iVar5 = strcmp(pcVar14,"caseconversion");
                                                  if (iVar5 == 0) {
                                                    iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                         "lower",5);
                                                    if (iVar5 != 0) {
                                                      iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                           "upper",5);
                                                      if (iVar5 != 0) {
                                                        pvVar17 = (void *)es_str2cstr(*(undefined8 *
                                                                                       )puVar16,0);
                                                        pcVar14 = 
                                                  "invalid caseconversion type \'%s\' for property";
                                                  goto LAB_001466d0;
                                                  }
                                                  local_84 = 1;
                                                  goto LAB_00146c60;
                                                  }
                                                  local_84 = 2;
                                                  }
                                                  else {
                                                    iVar5 = strcmp(pcVar14,"compressspace");
                                                    if (iVar5 != 0) {
                                                      iVar5 = strcmp(pcVar14,"date.inutc");
                                                      if (iVar5 == 0) {
                                                        local_b0 = *puVar16;
                                                      }
                                                      else {
                                                        iVar5 = strcmp(pcVar14,"dateformat");
                                                        if (iVar5 == 0) {
                                                          iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                puVar16,"mysql",5);
                                                          if (iVar5 == 0) {
                                                            uVar23 = 1;
                                                          }
                                                          else {
                                                            iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                  puVar16,"pgsql",5)
                                                            ;
                                                            if (iVar5 == 0) {
                                                              uVar23 = 4;
                                                            }
                                                            else {
                                                              iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                    puVar16,
                                                  "rfc3164",7);
                                                  if (iVar5 == 0) {
                                                    uVar23 = 2;
                                                  }
                                                  else {
                                                    iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                         "rfc3164-buggyday",0x10);
                                                    if (iVar5 == 0) {
                                                      uVar23 = 6;
                                                    }
                                                    else {
                                                      iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                           "rfc3339",7);
                                                      if (iVar5 == 0) {
                                                        uVar23 = 3;
                                                      }
                                                      else {
                                                        iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                             "unixtimestamp",0xd);
                                                        if (iVar5 == 0) {
                                                          uVar23 = 7;
                                                        }
                                                        else {
                                                          iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                puVar16,"subseconds"
                                                                               ,10);
                                                          if (iVar5 == 0) {
                                                            uVar23 = 5;
                                                          }
                                                          else {
                                                            iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                  puVar16,"wdayname"
                                                                                 ,8);
                                                            if (iVar5 == 0) {
                                                              uVar23 = 8;
                                                            }
                                                            else {
                                                              iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                    puVar16,"wday",4
                                                                                  );
                                                              if (iVar5 == 0) {
                                                                uVar23 = 0x12;
                                                              }
                                                              else {
                                                                iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                      puVar16,"year"
                                                                                     ,4);
                                                                if (iVar5 == 0) {
                                                                  uVar23 = 9;
                                                                }
                                                                else {
                                                                  iVar5 = es_strbufcmp(*(undefined8
                                                                                         *)puVar16,
                                                                                       "month",5);
                                                                  if (iVar5 == 0) {
                                                                    uVar23 = 10;
                                                                  }
                                                                  else {
                                                                    iVar5 = es_strbufcmp(*(
                                                  undefined8 *)puVar16,"day",3);
                                                  if (iVar5 == 0) {
                                                    uVar23 = 0xb;
                                                  }
                                                  else {
                                                    iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                         "hour",4);
                                                    if (iVar5 == 0) {
                                                      uVar23 = 0xc;
                                                    }
                                                    else {
                                                      iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                           "minute",6);
                                                      if (iVar5 == 0) {
                                                        uVar23 = 0xd;
                                                      }
                                                      else {
                                                        iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                             "second",6);
                                                        if (iVar5 == 0) {
                                                          uVar23 = 0xe;
                                                        }
                                                        else {
                                                          iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                puVar16,"tzoffshour"
                                                                               ,10);
                                                          if (iVar5 == 0) {
                                                            uVar23 = 0xf;
                                                          }
                                                          else {
                                                            iVar5 = es_strbufcmp(*(undefined8 *)
                                                                                  puVar16,
                                                  "tzoffsmin",9);
                                                  if (iVar5 == 0) {
                                                    uVar23 = 0x10;
                                                  }
                                                  else {
                                                    iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                         "tzoffsdirection",0xf);
                                                    if (iVar5 == 0) {
                                                      uVar23 = 0x11;
                                                    }
                                                    else {
                                                      iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                           "ordinal",7);
                                                      if (iVar5 == 0) {
                                                        uVar23 = 0x13;
                                                      }
                                                      else {
                                                        iVar5 = es_strbufcmp(*(undefined8 *)puVar16,
                                                                             "week",4);
                                                        if (iVar5 != 0) {
                                                          pvVar17 = (void *)es_str2cstr(*(undefined8
                                                                                          *)puVar16,
                                                                                        0);
                                                          pcVar14 = 
                                                  "invalid date format \'%s\' for property";
                                                  goto LAB_001466d0;
                                                  }
                                                  uVar23 = 0x14;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    dbgprintf(
                                                  "template:propertyTpe: program error, non-handled param \'%s\'\n"
                                                  ,pcVar14);
                                                  }
                                                  }
                                                  goto LAB_001464ec;
                                                  }
                                                  local_b4 = *puVar16;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    uVar4 = 1;
                  }
                }
LAB_001464ec:
                puVar16 = puVar16 + 6;
              }
              if ((pcVar13 == (char *)0x0) && (pcVar13 = strdup(""), pcVar13 == (char *)0x0)) {
LAB_001466e4:
                if (puVar9 != (uint *)0x0) {
                  cnfparamvalsDestruct(puVar9,&DAT_0016d748);
                }
                free(pcVar13);
                free(pcVar25);
                break;
              }
              if (pcVar25 == (char *)0x0) {
                sVar11 = strlen(pcVar13);
                if ((sVar11 < 2) || (iVar5 = strncmp(pcVar13,"$!",2), iVar5 != 0)) {
                  pcVar25 = pcVar13;
                }
                else {
                  pcVar25 = pcVar13 + 2;
                }
                pcVar25 = strdup(pcVar25);
              }
              if (uVar24 == 0xffffffff && uVar21 != 0xffffffff) {
                uVar24 = 2000000000;
              }
              if (uVar21 == 0xffffffff && uVar24 != 0xffffffff) {
                uVar21 = 0;
              }
              if (local_80 == 0) {
                if ((int)uVar24 < (int)uVar21) {
                  pcVar14 = "position.to=%d is lower than postion.from=%d\n";
                  goto LAB_001464a0;
                }
              }
              else if ((int)uVar21 < (int)uVar24) {
                pcVar14 = 
                "position.to=%d is higher than postion.from=%d in \'relativeToEnd\' mode\n";
LAB_001464a0:
                (*DAT_0016d678)(0,0xfffff448,pcVar14,uVar24,uVar21);
                goto LAB_001466e4;
              }
              if (local_48 != 0 && local_50 != 0xffffffff) {
                (*DAT_0016d678)(0,0xfffff448,
                                "both field extraction and regex extraction specified - this is not possible, remove one"
                               );
                goto LAB_001466e4;
              }
              lVar20 = FUN_00143d50(pvVar19);
              if (lVar20 == 0) goto LAB_001466e4;
              *(undefined4 *)(lVar20 + 8) = 2;
              sVar11 = strlen(pcVar13);
              iVar5 = msgPropDescrFill(lVar20 + 0x20,pcVar13,sVar11 & 0xffffffff);
              if (iVar5 != 0) goto LAB_001466e4;
              *(byte *)(lVar20 + 0xa8) =
                   *(byte *)(lVar20 + 0xa8) & 0x60 |
                   *(byte *)(lVar20 + 0xa8) & 0xf | (byte)((local_94 & 1) << 4) |
                   (byte)((local_98 & 1) << 7);
              bVar3 = *(byte *)(lVar20 + 0xa9) & 0x40 |
                      *(byte *)(lVar20 + 0xa9) & 0x1f | (byte)((local_9c & 1) << 5) |
                      (byte)((local_a4 & 1) << 7);
              *(byte *)(lVar20 + 0xa9) = bVar3;
              *(undefined4 *)(lVar20 + 0xa4) = local_84;
              switch(uVar26) {
              case 1:
                bVar3 = bVar3 | 1;
                break;
              case 2:
                bVar3 = bVar3 | 2;
                break;
              case 3:
                bVar3 = bVar3 | 4;
                break;
              case 4:
                bVar3 = bVar3 | 8;
                break;
              case 5:
                bVar3 = bVar3 | 0x10;
                break;
              default:
                goto switchD_00146e88_default;
              }
              *(byte *)(lVar20 + 0xa9) = bVar3;
switchD_00146e88_default:
              if (iVar6 == 2) {
                bVar3 = *(byte *)(lVar20 + 0xa8) | 2;
LAB_00146eb8:
                *(byte *)(lVar20 + 0xa8) = bVar3;
              }
              else {
                if (iVar6 == 3) {
                  bVar3 = *(byte *)(lVar20 + 0xa8) | 1;
                  goto LAB_00146eb8;
                }
                if (iVar6 == 1) {
                  bVar3 = *(byte *)(lVar20 + 0xa8) | 4;
                  goto LAB_00146eb8;
                }
              }
              if (local_64 == 1) {
                bVar3 = *(byte *)(lVar20 + 0xa8) | 0x20;
LAB_00146fa0:
                *(byte *)(lVar20 + 0xa8) = bVar3;
              }
              else if (local_64 == 2) {
                bVar3 = *(byte *)(lVar20 + 0xa8) | 0x40;
                goto LAB_00146fa0;
              }
              *(char **)(lVar20 + 0x10) = pcVar25;
              if (pcVar25 != (char *)0x0) {
                sVar11 = strlen(pcVar25);
                *(int *)(lVar20 + 0x18) = (int)sVar11;
              }
              *(undefined1 *)(lVar20 + 0x1c) = uVar4;
              *(undefined4 *)(lVar20 + 0xa0) = uVar23;
              *(byte *)(lVar20 + 0xaa) = *(byte *)(lVar20 + 0xaa) & 0xfe | (byte)local_b0 & 1;
              *(byte *)(lVar20 + 0xa8) =
                   *(byte *)(lVar20 + 0xa8) & 0xf0 |
                   *(byte *)(lVar20 + 0xa8) & 7 | (byte)((local_b4 & 1) << 3);
              if (local_50 == 0xffffffff) {
                if (uVar21 != 0xffffffff) goto LAB_00146fbc;
LAB_00146fd0:
                if (local_48 != 0) {
                  *(undefined4 *)(lVar20 + 0x90) = local_88;
                  *(undefined4 *)(lVar20 + 0x94) = local_4c;
                  *(undefined2 *)(lVar20 + 0x8a) = (undefined2)local_a8;
                  pcVar2 = DAT_0016d6b8;
                  *(undefined2 *)(lVar20 + 0x8c) = (undefined2)local_ac;
                  *(undefined2 *)(lVar20 + 0x88) = 1;
                  iVar6 = (*pcVar2)("../template.c","regexp","lmregexp",&DAT_0016d688);
                  if (iVar6 == 0) {
                    iVar6 = (*DAT_0016d690)(lVar20 + 0x48,local_48,*(int *)(lVar20 + 0x90) == 1);
                    if (iVar6 == 0) goto LAB_00146f38;
                    (*DAT_0016d678)(0,0xffffffff,"error compiling regex \'%s\'",local_48);
                  }
                  else if (DAT_0016d730 != 0) {
                    DAT_0016d730 = 0;
                    (*DAT_0016d678)(0,0xffffffff,
                                    "regexp library could not be loaded (error %d), regexp ignored",
                                    iVar6);
                  }
                  pcVar25 = (char *)0x0;
                  *(undefined2 *)(lVar20 + 0x88) = 2;
                  goto LAB_001466e4;
                }
              }
              else {
                *(undefined4 *)(lVar20 + 0x98) = 1;
                *(uint *)(lVar20 + 0x40) = local_50;
                *(undefined1 *)(lVar20 + 0x9c) = (undefined1)local_a0;
                if (uVar21 != 0xffffffff) {
LAB_00146fbc:
                  *(uint *)(lVar20 + 0x38) = uVar21;
                  *(uint *)(lVar20 + 0x3c) = uVar24;
                  *(byte *)(lVar20 + 0xa9) =
                       *(byte *)(lVar20 + 0xa9) & 0x80 |
                       *(byte *)(lVar20 + 0xa9) & 0x3f | (byte)((local_80 & 1) << 6);
                  goto LAB_00146fd0;
                }
              }
LAB_00146f38:
              if (puVar9 != (uint *)0x0) {
                cnfparamvalsDestruct(puVar9,&DAT_0016d748);
              }
              free(pcVar13);
            }
            else if (*piVar8 == 7) {
              lVar10 = nvlstGetParams(*(undefined8 *)(piVar8 + 2),&DAT_0016d758,0);
              pcVar13 = (char *)0x0;
              puVar18 = (undefined4 *)0x0;
              cnfparamsPrint(&DAT_0016d758,lVar10);
              for (lVar20 = 0; (int)lVar20 < (int)(uint)DAT_0016d75a; lVar20 = lVar20 + 1) {
                lVar22 = lVar20 * 0x18;
                if (*(char *)(lVar10 + lVar22 + 0x10) != '\0') {
                  pcVar25 = *(char **)(PTR_PTR_0016d760 + lVar20 * 0x10);
                  iVar6 = strcmp(pcVar25,"value");
                  if (iVar6 == 0) {
                    puVar18 = *(undefined4 **)(lVar10 + lVar22);
                  }
                  else {
                    iVar6 = strcmp(pcVar25,"outname");
                    if (iVar6 == 0) {
                      pcVar13 = (char *)es_str2cstr(*(undefined8 *)(lVar10 + lVar22),0);
                    }
                    else {
                      dbgprintf("template:constantTpe: program error, non-handled param \'%s\'\n",
                                pcVar25);
                    }
                  }
                }
              }
              lVar20 = FUN_00143d50(pvVar19);
              if (lVar20 == 0) {
                if (lVar10 == 0) break;
                iVar6 = -6;
              }
              else {
                es_unescapeStr(puVar18);
                *(undefined4 *)(lVar20 + 8) = 1;
                *(char **)(lVar20 + 0x10) = pcVar13;
                if (pcVar13 != (char *)0x0) {
                  sVar11 = strlen(pcVar13);
                  *(int *)(lVar20 + 0x18) = (int)sVar11;
                }
                *(undefined4 *)(lVar20 + 0x28) = *puVar18;
                uVar12 = es_str2cstr(puVar18,0);
                *(undefined8 *)(lVar20 + 0x20) = uVar12;
                if (lVar10 == 0) goto LAB_00147168;
                iVar6 = 0;
              }
              cnfparamvalsDestruct(lVar10,&DAT_0016d758);
              if (iVar6 != 0) break;
            }
            else {
              dbgprintf("program error: invalid object type %d in createLstTpl\n");
            }
LAB_00147168:
            nvlstChkUnused(*(undefined8 *)(local_40[1] + 8));
          }
        }
        else if (iVar6 == 3) {
          *(undefined8 *)((long)pvVar19 + 0x28) = local_18;
          *(undefined8 *)((long)pvVar19 + 0x30) = uStack_10;
          *(undefined8 *)((long)pvVar19 + 0x38) = local_8;
          *(undefined1 *)((long)pvVar19 + 0x20) = 1;
        }
        else {
          if (iVar6 != 1) {
            local_20 = local_58;
            do {
              while( true ) {
                if (*local_20 == '\0') goto LAB_00146278;
                if (*local_20 == '%') break;
                FUN_00143da0(&local_20,pvVar19,0);
              }
              local_20 = local_20 + 1;
              iVar5 = FUN_001440e4(&local_20,pvVar19);
            } while (iVar5 == 0);
            goto LAB_00146180;
          }
          local_20 = local_38;
          iVar5 = FUN_00143f44(pvVar19);
          if (iVar5 != 0) {
            (*DAT_0016d678)(0,iVar5,
                            "template \'%s\': error %d defining template via plugin (strgen) module"
                            ,*(undefined8 *)((long)pvVar19 + 8),iVar5);
            goto LAB_00146180;
          }
        }
LAB_00146278:
        if (local_74 == 0) {
          if (local_68 == 0) {
            uVar4 = 0;
            if (local_78 != 0) {
              uVar4 = 3;
            }
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 2;
        }
        *(undefined1 *)((long)pvVar19 + 0x58) = uVar4;
        if (local_7c != 0) {
          *(undefined1 *)((long)pvVar19 + 0x59) = 1;
        }
        if (*(char *)((long)pvVar19 + 0x59) == '\0') {
          FUN_00145044(pvVar19);
        }
        iVar5 = 0;
        goto LAB_00146180;
      }
      pcVar13 = "template \'%s\' has multiple incompatible options of sql, stdsql or json specified"
      ;
    }
LAB_00145fe8:
    (*DAT_0016d678)(0,0xfffff448,pcVar13,pvVar17);
  }
LAB_00145e18:
  iVar5 = -3000;
LAB_00145e1c:
  pvVar19 = (void *)0x0;
LAB_00146180:
  free(local_58);
  free(local_38);
  if (plVar7 != (long *)0x0) {
    cnfparamvalsDestruct(plVar7,&DAT_0016d738);
  }
  if ((iVar5 != 0) && (pvVar19 != (void *)0x0)) {
    **(undefined1 **)((long)pvVar19 + 8) = 0;
  }
  return iVar5;
}

