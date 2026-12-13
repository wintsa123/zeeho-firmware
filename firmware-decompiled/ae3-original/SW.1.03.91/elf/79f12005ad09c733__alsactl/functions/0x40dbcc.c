// 功能：功能未能确认；可见对 __ctype_b_loc、strchr 的调用。
// rea decompile_all
// name: FUN_0040dbcc
// address: 0x40dbcc
// body: available
// range: 0x40dbcc-0x40f163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e4e4 to 0x405510 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040dbcc(undefined8 *param_1,byte *param_2)

{
  dirent64 ***pppdVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  __pid_t __pid;
  int iVar7;
  ushort **ppuVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  dirent64 **ppdVar13;
  size_t sVar14;
  ssize_t sVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 *__ptr;
  char *pcVar21;
  ushort *puVar22;
  long lVar23;
  byte *__s1;
  FILE *__s;
  byte *pbVar24;
  ulong uVar25;
  ulong uVar26;
  byte *local_14a8;
  undefined8 local_14a0;
  undefined8 local_1498;
  char *local_1490;
  fd_set local_1488;
  undefined8 local_1408;
  char local_1208 [512];
  dirent64 *local_1008 [64];
  dirent64 *apdStack_e08 [64];
  undefined8 local_c08;
  dirent64 **local_808 [2];
  uint local_7f8;
  
  iVar5 = 0;
LAB_0040dc0c:
  do {
    while( true ) {
      if (*param_2 == 0) {
        return iVar5;
      }
      ppuVar8 = __ctype_b_loc();
      puVar22 = *ppuVar8;
      for (__s1 = param_2; (bVar4 = *__s1, (puVar22[bVar4] >> 0xd & 1) != 0 || (bVar4 == 0x2c));
          __s1 = __s1 + 1) {
      }
      if (bVar4 == 0) goto LAB_0040de50;
      pbVar24 = __s1;
      while( true ) {
        bVar4 = pbVar24[1];
        pbVar9 = pbVar24 + 1;
        if (bVar4 == 0) goto LAB_0040de50;
        if (((puVar22[bVar4] >> 0xd & 1) != 0) ||
           ((bVar4 < 0x3e && ((0x2400080200000000U >> ((ulong)bVar4 & 0x3f) & 1) != 0)))) break;
        pbVar24 = pbVar9;
      }
      while (bVar4 = *pbVar9, (puVar22[bVar4] >> 0xd & 1) != 0) {
        pbVar9 = pbVar9 + 1;
      }
      if (bVar4 == 0) goto LAB_0040de50;
      if (bVar4 == 0x3d) {
        if (pbVar9[1] == 0x3d) {
          iVar7 = 1;
          pbVar9 = pbVar9 + 2;
          FUN_0040b150("get_key",0x375,"operator=match");
        }
        else {
          pbVar9 = pbVar9 + 1;
          iVar7 = 4;
          FUN_0040b150("get_key",0x381,"operator=assign");
        }
      }
      else if (bVar4 == 0x21) {
        if (pbVar9[1] != 0x3d) goto LAB_0040de50;
        pbVar9 = pbVar9 + 2;
        iVar7 = 2;
        FUN_0040b150("get_key",0x379,"operator=nomatch");
      }
      else if (bVar4 == 0x2b) {
        if (pbVar9[1] != 0x3d) goto LAB_0040de50;
        pbVar9 = pbVar9 + 2;
        iVar7 = 3;
        FUN_0040b150("get_key",0x37d,"operator=add");
      }
      else {
        if ((bVar4 != 0x3a) || (pbVar9[1] != 0x3d)) goto LAB_0040de50;
        pbVar9 = pbVar9 + 2;
        iVar7 = 5;
        FUN_0040b150("get_key",0x385,"operator=assign_final");
      }
      pbVar24[1] = 0;
      FUN_0040b150("get_key",0x38b,"key=\'%s\'",__s1);
      while (((*ppuVar8)[*pbVar9] >> 0xd & 1) != 0) {
        pbVar9 = pbVar9 + 1;
      }
      if (*pbVar9 != 0x22) goto LAB_0040de50;
      pbVar24 = pbVar9 + 1;
      local_14a8 = pbVar24;
      do {
        pcVar10 = strchr((char *)local_14a8,0x22);
        if (pcVar10 == (char *)0x0) goto LAB_0040de50;
        param_2 = (byte *)(pcVar10 + 1);
        local_14a8 = param_2;
      } while (pcVar10[-1] == '\\');
      *pcVar10 = '\0';
      FUN_0040b150("get_key",0x3a5,"value=\'%s\'",pbVar24);
      iVar5 = strncasecmp((char *)__s1,"LABEL",5);
      if (iVar5 != 0) break;
      if (iVar7 != 4) {
        pcVar10 = "invalid LABEL operation";
        goto LAB_0040de48;
      }
      pcVar10 = (char *)param_1[2];
      if ((pcVar10 == (char *)0x0) || (iVar5 = strcmp(pcVar10,(char *)pbVar24), iVar5 != 0)) {
LAB_0040de70:
        iVar5 = 0;
      }
      else {
        free(pcVar10);
        param_1[2] = 0;
        iVar5 = 0;
      }
    }
    if (param_1[2] != 0) {
      FUN_0040b150("parse_line",0x526,"skip (GOTO \'%s\')");
      return 0;
    }
    iVar5 = strncasecmp((char *)__s1,"CTL{",4);
    if (iVar5 != 0) {
      iVar5 = strcasecmp((char *)__s1,"RESULT");
      if (iVar5 == 0) {
        if (1 < iVar7 - 1U) {
          if (iVar7 == 4) {
            if ((void *)param_1[3] != (void *)0x0) {
              free((void *)param_1[3]);
              param_1[3] = 0;
            }
            FUN_0040b278(&local_1408,pbVar24,0x200);
            FUN_0040d494(param_1,&local_1408);
            goto LAB_0040df58;
          }
          pcVar10 = "invalid RESULT operation";
          goto LAB_0040de48;
        }
        pcVar11 = (char *)param_1[3];
LAB_0040e030:
        iVar5 = FUN_0040d194(__s1,iVar7,pbVar24,pcVar11);
joined_r0x0040e040:
        if (iVar5 == 0) {
          return 0;
        }
        goto LAB_0040de70;
      }
      iVar5 = strcasecmp((char *)__s1,"PROGRAM");
      if (iVar5 != 0) {
        iVar5 = strncasecmp((char *)__s1,"CARDINFO{",9);
        if (iVar5 == 0) {
          lVar23 = FUN_0040d3e8(param_1,__s1 + 8,&local_1408);
          if (lVar23 == 0) {
            pcVar10 = "error parsing CARDINFO attribute";
          }
          else {
            if (iVar7 - 1U < 2) {
              FUN_0040b150("parse_line",0x58c,"cardinfo: \'%s\' \'%s\'",pbVar24,lVar23);
              pcVar11 = (char *)FUN_0040d278(param_1,lVar23);
              goto LAB_0040e030;
            }
            pcVar10 = "invalid CARDINFO{} operation";
          }
        }
        else {
          iVar5 = strncasecmp((char *)__s1,"ATTR{",5);
          if (iVar5 == 0) {
            lVar23 = FUN_0040d3e8(param_1,__s1 + 4,&local_1408);
            if (lVar23 == 0) {
              pcVar10 = "error parsing ATTR attribute";
            }
            else {
              if (iVar7 - 1U < 2) {
                lVar16 = FUN_0040bc80(*param_1,"sysfs_device");
                if (lVar16 == 0) {
                  return 0;
                }
                FUN_0040b150("parse_line",0x5a0,"sysfs_attr: \'%s\' \'%s\'",
                             *(undefined8 *)(lVar16 + 8),lVar23);
                pcVar11 = (char *)FUN_0040b500(*(undefined8 *)(lVar16 + 8),lVar23);
                goto LAB_0040e030;
              }
              pcVar10 = "invalid ATTR{} operation";
            }
          }
          else {
            iVar5 = strncasecmp((char *)__s1,"ENV{",4);
            if (iVar5 == 0) {
              pcVar10 = (char *)FUN_0040d3e8(param_1,__s1 + 3,&local_1408);
              if (pcVar10 == (char *)0x0) {
                pcVar10 = "error parsing ENV attribute";
                goto LAB_0040de48;
              }
              if (iVar7 - 1U < 2) {
                pcVar11 = getenv(pcVar10);
                FUN_0040b150("parse_line",0x5b2,"env: \'%s\' \'%s\'",pcVar10,pcVar11);
                goto LAB_0040e030;
              }
              if (1 < iVar7 - 4U) {
                pcVar10 = "invalid ENV{} operation";
                goto LAB_0040de48;
              }
              FUN_0040b278(local_1208,pbVar24,0x200);
              FUN_0040d494(param_1,local_1208);
              FUN_0040b150("parse_line",0x5b9,"env set: \'%s\' \'%s\'",pcVar10,local_1208);
              iVar5 = setenv(pcVar10,local_1208,(uint)(iVar7 == 5));
joined_r0x0040eaa8:
              if (iVar5 != 0) {
                return 0;
              }
              goto LAB_0040de70;
            }
            iVar5 = strcasecmp((char *)__s1,"GOTO");
            if (iVar5 == 0) {
              if (iVar7 == 4) {
                pcVar10 = strdup((char *)pbVar24);
                param_1[2] = pcVar10;
                if (pcVar10 == (char *)0x0) {
                  return -0xc;
                }
                goto LAB_0040de70;
              }
              pcVar10 = "invalid GOTO operation";
            }
            else {
              iVar5 = strcasecmp((char *)__s1,"INCLUDE");
              if (iVar5 == 0) {
                if (iVar7 == 4) {
                  __s1 = (byte *)&local_1408;
                  if (pbVar9[1] == 0x2f) {
                    FUN_0040b278(__s1,pbVar24,0x200);
                  }
                  else {
                    FUN_0040b278(__s1,param_1[1],0x200);
                    FUN_0040b2e8(__s1,&DAT_004127f0,0x200);
                    FUN_0040b2e8(__s1,pbVar24,0x200);
                  }
                  uVar17 = param_1[1];
                  uVar18 = param_1[2];
                  uVar19 = param_1[4];
                  uVar3 = *(undefined4 *)(param_1 + 5);
                  iVar5 = FUN_00410b68(__s1,local_808);
                  if (iVar5 == 0) {
                    if ((local_7f8 & 0xf000) != 0x4000) {
                      param_1[2] = 0;
                      lVar23 = FUN_0040b464(__s1);
                      param_1[1] = lVar23;
                      if (lVar23 == 0) {
                        iVar5 = -0xc;
                      }
                      else {
                        iVar5 = FUN_0040f164(param_1,__s1);
                        free((void *)param_1[1]);
                      }
                      if (param_1[2] != 0) {
                        FUN_0040b7c0(param_1,"unterminated GOTO \'%s\'");
                        ppdVar13 = (dirent64 **)param_1[2];
LAB_0040ecc8:
                        free(ppdVar13);
                      }
                      param_1[2] = uVar18;
                      param_1[1] = uVar17;
                      param_1[4] = uVar19;
                      *(undefined4 *)(param_1 + 5) = uVar3;
                      if (*(int *)((long)param_1 + 0x34) != 0) {
                        return iVar5;
                      }
                      if (iVar5 != 0) {
                        return iVar5;
                      }
                      goto LAB_0040de70;
                    }
                    iVar7 = scandir64((char *)__s1,(dirent64 ***)&local_c08,FUN_0040b4c4,alphasort64
                                     );
                    if (-1 < iVar7) {
                      sVar14 = strlen((char *)__s1);
                      lVar23 = 0;
                      do {
                        if (iVar7 <= (int)lVar23) {
                          iVar5 = 0;
                          break;
                        }
                        __s1[(int)sVar14] = 0;
                        FUN_0040b2e8(__s1,&DAT_004127f0,0x200);
                        FUN_0040b2e8(__s1,local_c08[lVar23]->d_name,0x200);
                        param_1[2] = 0;
                        uVar20 = FUN_0040b464(__s1);
                        param_1[1] = uVar20;
                        free(local_c08[lVar23]);
                        if (param_1[1] == 0) {
                          iVar5 = -0xc;
                        }
                        else {
                          iVar5 = FUN_0040f164(param_1,__s1);
                          free((void *)param_1[1]);
                        }
                        if (param_1[2] != 0) {
                          FUN_0040b7c0(param_1,"unterminated GOTO \'%s\'");
                          free((void *)param_1[2]);
                        }
                        lVar23 = lVar23 + 1;
                      } while (iVar5 == 0);
                      ppdVar13 = local_c08;
                      goto LAB_0040ecc8;
                    }
                    pcVar10 = "invalid directory \'%s\'";
                  }
                  else {
                    pcVar10 = "invalid filename \'%s\'";
                  }
LAB_0040eb80:
                  FUN_0040b7c0(param_1,pcVar10,__s1);
                  goto LAB_0040de70;
                }
                pcVar10 = "invalid INCLUDE operation";
              }
              else {
                iVar5 = strncasecmp((char *)__s1,"ACCESS",6);
                if (iVar5 == 0) {
                  if (iVar7 - 1U < 2) {
                    if (pbVar9[1] == 0x24) {
                      FUN_0040b278(&local_1408,pbVar24,0x200);
                      FUN_0040d494(param_1,&local_1408);
                      if ((byte)local_1408 != 0x2f) goto LAB_0040ed88;
                    }
                    else {
LAB_0040ed88:
                      if (pbVar9[1] == 0x2f) {
                        FUN_0040b278(&local_1408,pbVar24,0x200);
                      }
                      else {
                        FUN_0040b278(&local_1408,param_1[1],0x200);
                        FUN_0040b2e8(&local_1408,&DAT_004127f0,0x200);
                        FUN_0040b2e8(&local_1408,pbVar24,0x200);
                      }
                      FUN_0040d494(param_1,&local_1408);
                    }
                    iVar5 = access((char *)&local_1408,0);
                    FUN_0040b150("parse_line",0x62d,"access(%s) = %i (%s)",&local_1408,iVar5,pbVar24
                                );
                    if (iVar7 != 1) goto joined_r0x0040e040;
                    goto joined_r0x0040eaa8;
                  }
                  pcVar10 = "invalid ACCESS operation";
                }
                else {
                  iVar5 = strncasecmp((char *)__s1,"PRINT",5);
                  if (iVar5 == 0) {
                    if (iVar7 == 4) {
                      FUN_0040b278(&local_1408,pbVar24,0x200);
                      FUN_0040d494(param_1,&local_1408);
                      sVar14 = strlen((char *)&local_1408);
                      __s = stdout;
LAB_0040eec8:
                      iVar5 = 0;
                      fwrite(&local_1408,sVar14,1,__s);
                      goto LAB_0040dc0c;
                    }
                    pcVar10 = "invalid PRINT operation";
                  }
                  else {
                    iVar5 = strncasecmp((char *)__s1,"ERROR",5);
                    if (iVar5 == 0) {
                      if (iVar7 == 4) {
                        FUN_0040b278(&local_1408,pbVar24,0x200);
                        FUN_0040d494(param_1,&local_1408);
                        sVar14 = strlen((char *)&local_1408);
                        __s = stderr;
                        goto LAB_0040eec8;
                      }
                      pcVar10 = "invalid ERROR operation";
                    }
                    else {
                      iVar5 = strncasecmp((char *)__s1,"EXIT",4);
                      if (iVar5 == 0) {
                        if (iVar7 == 4) {
                          FUN_0040b278(&local_1408,pbVar24,0x200);
                          FUN_0040d494(param_1,&local_1408);
                          iVar5 = strcmp((char *)&local_1408,"return");
                          if (iVar5 == 0) {
                            return -0x7fffffff;
                          }
                          lVar23 = strtol((char *)&local_1408,(char **)0x0,0);
                          *(int *)(param_1 + 6) = (int)lVar23;
                          *(undefined4 *)((long)param_1 + 0x34) = 1;
                          return 0;
                        }
                        pcVar10 = "invalid EXIT operation";
                      }
                      else {
                        iVar5 = strncasecmp((char *)__s1,"CONFIG{",7);
                        if (iVar5 != 0) {
LAB_0040f104:
                          pcVar10 = "unknown key \'%s\'";
                          goto LAB_0040eb80;
                        }
                        pcVar10 = (char *)FUN_0040d3e8(param_1,__s1 + 6,&local_1408);
                        if (pcVar10 == (char *)0x0) {
                          pcVar10 = "error parsing CONFIG attribute";
                        }
                        else {
                          FUN_0040b278(local_1208,pbVar24,0x200);
                          FUN_0040d494(param_1,local_1208);
                          if (iVar7 == 4) {
                            uVar17 = *param_1;
                            lVar23 = FUN_0040bc80(uVar17,pcVar10);
                            iVar5 = 0;
                            if (lVar23 == 0) {
                              __ptr = malloc(0x18);
                              if (__ptr != (undefined8 *)0x0) {
                                pcVar11 = strdup(pcVar10);
                                *__ptr = pcVar11;
                                if (pcVar11 != (char *)0x0) {
                                  pcVar21 = strdup(local_1208);
                                  __ptr[1] = pcVar21;
                                  if (pcVar21 != (char *)0x0) {
                                    *param_1 = __ptr;
                                    __ptr[2] = uVar17;
                                    goto LAB_0040f054;
                                  }
                                  free(pcVar11);
                                }
                                free(__ptr);
                              }
                            }
                            else {
                              free(*(void **)(lVar23 + 8));
                              pcVar11 = strdup(local_1208);
                              *(char **)(lVar23 + 8) = pcVar11;
                              if (pcVar11 != (char *)0x0) goto LAB_0040f054;
                            }
                            iVar5 = -0xc;
LAB_0040f054:
                            FUN_0040b150("parse_line",0x663,"CONFIG{%s}=\'%s\'",pcVar10,local_1208);
                            return iVar5;
                          }
                          if (iVar7 - 1U < 2) {
                            lVar23 = FUN_0040bc80(*param_1,pcVar10);
                            if (lVar23 == 0) {
                              return 0;
                            }
                            iVar5 = FUN_0040d194(__s1,iVar7,local_1208,*(undefined8 *)(lVar23 + 8));
                            if (iVar5 == 0) {
                              return 0;
                            }
                            goto LAB_0040f104;
                          }
                          pcVar10 = "invalid CONFIG{} operation";
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_0040de48:
        FUN_0040b7c0(param_1,pcVar10);
LAB_0040de50:
        FUN_0040b7c0(param_1,"invalid rule");
        return -0x16;
      }
      FUN_0040b278(&local_1408,pbVar24,0x200);
      FUN_0040d494(param_1,&local_1408);
      if ((void *)param_1[3] != (void *)0x0) {
        free((void *)param_1[3]);
        param_1[3] = 0;
      }
      iVar5 = *(int *)((long)param_1 + 0x2c);
      if (((byte)local_1408 == 0x5f) && (local_1408._1_1_ == '_')) {
        iVar5 = strncmp((char *)&local_1408,"__ctl_search",0xc);
        if (iVar5 != 0) {
          iVar5 = strncmp((char *)&local_1408,"__ctl_count",0xb);
          if (iVar5 != 0) {
            pcVar10 = "unknown buildin command \'%s\'";
            ppdVar13 = (dirent64 **)&local_1408;
            goto LAB_0040e244;
          }
          pcVar10 = (char *)FUN_0040c678(param_1,"do_count");
          if ((pcVar10 != (char *)0x0) && (iVar5 = strcmp(pcVar10,"0"), iVar5 != 0)) {
            FUN_0040b278(local_1208,pcVar10,0x200);
            goto LAB_0040e15c;
          }
          goto LAB_0040e24c;
        }
        pcVar10 = (char *)FUN_0040c678(param_1,"do_search");
        if ((pcVar10 == (char *)0x0) || (iVar5 = strcmp(pcVar10,"1"), iVar5 != 0))
        goto LAB_0040e24c;
LAB_0040e15c:
        FUN_0040b2a8(local_1208,10);
        iVar5 = FUN_0040baa8(local_1208);
        if (iVar5 != 0) {
          FUN_0040aea0("parse_line",0x579,"%i untrusted character(s) replaced",iVar5);
        }
        FUN_0040b150("parse_line",0x57a,"PROGRAM \'%s\' result is \'%s\'",&local_1408,local_1208);
        pcVar10 = strdup(local_1208);
        param_1[3] = pcVar10;
        if (pcVar10 == (char *)0x0) {
          return 0;
        }
        FUN_0040b150("parse_line",0x57e,"PROGRAM returned successful");
        if (iVar7 == 2) {
          return 0;
        }
      }
      else {
        local_14a0 = -1;
        local_1498 = -1;
        FUN_0040b278(local_1008,&local_1408,0x200);
        pcVar10 = strchr((char *)local_1008,0x20);
        if (pcVar10 == (char *)0x0) {
          local_808[1] = (dirent64 **)0x0;
          local_808[0] = local_1008;
        }
        else {
          uVar26 = 0;
          local_c08 = local_1008;
          while( true ) {
            uVar25 = uVar26 & 0xffffffff;
            if (local_c08 == (dirent64 **)0x0) break;
            if (*(char *)local_c08 == '\'') {
              local_c08 = (dirent64 **)((long)local_c08 + 1);
              ppdVar13 = (dirent64 **)strsep((char **)&local_c08,"\'");
              local_808[uVar26] = ppdVar13;
              for (; (local_c08 != (dirent64 **)0x0 && (*(char *)local_c08 == ' '));
                  local_c08 = (dirent64 **)((long)local_c08 + 1)) {
              }
            }
            else {
              ppdVar13 = (dirent64 **)strsep((char **)&local_c08," ");
              local_808[uVar26] = ppdVar13;
            }
            pppdVar1 = local_808 + uVar26;
            uVar26 = uVar26 + 1;
            FUN_0040b150("run_program0",0x3d,"arg[%i] \'%s\'",uVar25,*pppdVar1);
          }
          local_808[(int)uVar26] = (dirent64 **)0x0;
        }
        FUN_0040aea0("run_program0",0x45,"\'%s\'",&local_1408);
        iVar6 = pipe((int *)&local_14a0);
        if ((iVar6 == 0) && ((iVar5 == 0 || (iVar5 = pipe((int *)&local_1498), iVar5 == 0)))) {
          pcVar10 = strchr((char *)local_808[0],0x2f);
          if (pcVar10 == (char *)0x0) {
            FUN_0040b278(apdStack_e08,&DAT_004127e7,0x200);
            FUN_0040b2e8(apdStack_e08,local_808[0],0x200);
            local_808[0] = apdStack_e08;
          }
          __pid = fork();
          if (__pid == -1) {
            piVar12 = __errno_location();
            ppdVar13 = local_808[0];
            pcVar10 = strerror(*piVar12);
            FUN_0040b7c0(param_1,"fork of \'%s\' failed: %s",ppdVar13,pcVar10);
          }
          else {
            if (__pid == 0) {
              if (0 < (int)(uint)local_14a0) {
                close((uint)local_14a0);
              }
              if (0 < (int)(uint)local_1498) {
                close((uint)local_1498);
              }
              iVar5 = open64("/dev/null",2);
              if (iVar5 < 1) {
                piVar12 = __errno_location();
                pcVar10 = strerror(*piVar12);
                FUN_0040b7c0(param_1,"open /dev/null failed: %s",pcVar10);
              }
              else {
                dup2(iVar5,0);
                if (local_14a0 < 0) {
                  dup2(iVar5,1);
                }
                if (local_1498 < 0) {
                  dup2(iVar5,2);
                }
                close(iVar5);
              }
              if (0 < local_14a0._4_4_) {
                dup2(local_14a0._4_4_,1);
                close(local_14a0._4_4_);
              }
              if (0 < local_1498._4_4_) {
                dup2(local_1498._4_4_,2);
                close(local_1498._4_4_);
              }
              execv((char *)local_808[0],(char **)local_808);
              FUN_0040b7c0(param_1,"exec of program \'%s\' failed",local_808[0]);
                    /* WARNING: Subroutine does not return */
              _exit(1);
            }
            iVar5 = 0;
            if ((0 < (int)(uint)local_14a0) || (0 < (int)(uint)local_1498)) {
              if (0 < local_14a0._4_4_) {
                close(local_14a0._4_4_);
              }
              if (0 < local_1498._4_4_) {
                close(local_1498._4_4_);
              }
              uVar26 = 0;
LAB_0040e570:
              do {
                if (((int)(uint)local_14a0 < 1) && ((int)(uint)local_1498 < 1)) goto LAB_0040e624;
                lVar23 = 0;
                do {
                  local_1488.fds_bits[lVar23] = 0;
                  lVar23 = lVar23 + 1;
                } while (lVar23 != 0x10);
                if (0 < (int)(uint)local_14a0) {
                  uVar25 = -(ulong)((uint)((int)(uint)local_14a0 >> 6) >> 0x1f) & 0xfffffff800000000
                           | (ulong)(uint)((int)(uint)local_14a0 >> 6) << 3;
                  *(ulong *)((long)local_1488.fds_bits + uVar25) =
                       1L << ((uint)local_14a0 & 0x3f) |
                       *(ulong *)((long)local_1488.fds_bits + uVar25);
                }
                if (0 < (int)(uint)local_1498) {
                  uVar25 = -(ulong)((uint)((int)(uint)local_1498 >> 6) >> 0x1f) & 0xfffffff800000000
                           | (ulong)(uint)((int)(uint)local_1498 >> 6) << 3;
                  *(ulong *)((long)local_1488.fds_bits + uVar25) =
                       1L << ((uint)local_1498 & 0x3f) |
                       *(ulong *)((long)local_1488.fds_bits + uVar25);
                }
                uVar2 = (uint)local_1498;
                if ((int)(uint)local_1498 < (int)(uint)local_14a0) {
                  uVar2 = (uint)local_14a0;
                }
                iVar6 = select(uVar2 + 1,&local_1488,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
                if (-1 < iVar6) {
                  if ((0 < (int)(uint)local_14a0) &&
                     ((1L << ((uint)local_14a0 & 0x3f) &
                      local_1488.fds_bits[(int)(uint)local_14a0 >> 6]) != 0)) {
                    sVar14 = read((uint)local_14a0,&local_c08,0x3ff);
                    if ((long)sVar14 < 1) {
                      close((uint)local_14a0);
                      local_14a0 = CONCAT44(local_14a0._4_4_,0xffffffff);
                      if (sVar14 != 0) {
                        piVar12 = __errno_location();
                        iVar5 = -1;
                        pcVar10 = strerror(*piVar12);
                        FUN_0040b7c0(param_1,"stdin read failed: %s",pcVar10);
                      }
                      goto LAB_0040e570;
                    }
                    *(char *)((long)&local_c08 + sVar14) = '\0';
                    if (sVar14 + uVar26 < 0x200) {
                      memcpy(local_1208 + uVar26,&local_c08,sVar14);
                      uVar26 = sVar14 + uVar26;
                    }
                    else {
                      iVar5 = -1;
                      FUN_0040b7c0(param_1,"ressize %ld too short",0x200);
                    }
                    local_1490 = (char *)&local_c08;
                    while (pcVar10 = strsep(&local_1490,"\n"), pcVar10 != (char *)0x0) {
                      if ((local_1490 != (char *)0x0) || (*pcVar10 != '\0')) {
                        FUN_0040aea0("run_program0",0xbd,"\'%s\' (stdout) \'%s\'",local_808[0],
                                     pcVar10);
                      }
                    }
                  }
                  if ((0 < (int)(uint)local_1498) &&
                     ((1L << ((uint)local_1498 & 0x3f) &
                      local_1488.fds_bits[(int)(uint)local_1498 >> 6]) != 0)) {
                    sVar15 = read((uint)local_1498,&local_c08,0x3ff);
                    if (sVar15 < 1) {
                      close((uint)local_1498);
                      local_1498 = CONCAT44(local_1498._4_4_,0xffffffff);
                      if (sVar15 != 0) {
                        piVar12 = __errno_location();
                        pcVar10 = strerror(*piVar12);
                        FUN_0040b7c0(param_1,"stderr read failed: %s",pcVar10);
                      }
                    }
                    else {
                      *(char *)((long)&local_c08 + sVar15) = '\0';
                      local_1490 = (char *)&local_c08;
                      while (pcVar10 = strsep(&local_1490,"\n"), pcVar10 != (char *)0x0) {
                        if ((local_1490 != (char *)0x0) || (*pcVar10 != '\0')) {
                          FUN_0040aea0("run_program0",0xd2,"\'%s\' (stderr) \'%s\'",local_808[0],
                                       pcVar10);
                        }
                      }
                    }
                  }
                  goto LAB_0040e570;
                }
                piVar12 = __errno_location();
              } while (*piVar12 == 4);
              iVar5 = -1;
LAB_0040e624:
              if (0 < (int)(uint)local_14a0) {
                close((uint)local_14a0);
              }
              if (0 < (int)(uint)local_1498) {
                close((uint)local_1498);
              }
              local_1208[uVar26] = '\0';
              FUN_0040b150("run_program0",0xdd,"result=\'%s\'");
            }
            waitpid(__pid,(int *)&local_c08,0);
            if (((ulong)local_c08 & 0x7f) != 0) {
              pcVar10 = "\'%s\' abnormal exit";
              ppdVar13 = local_808[0];
              goto LAB_0040e244;
            }
            FUN_0040aea0("run_program0",0xe4,"\'%s\' returned with status %i",local_808[0],
                         (uint)local_c08 >> 8 & 0xff);
            if ((local_c08._1_1_ == '\0') && (iVar5 == 0)) goto LAB_0040e15c;
          }
        }
        else {
          piVar12 = __errno_location();
          ppdVar13 = (dirent64 **)strerror(*piVar12);
          pcVar10 = "pipe failed: %s";
LAB_0040e244:
          FUN_0040b7c0(param_1,pcVar10,ppdVar13);
        }
LAB_0040e24c:
        FUN_0040b150("parse_line",0x572,"PROGRAM \'%s\' is false",&local_1408);
        if (iVar7 != 2) {
          return 0;
        }
      }
      FUN_0040b150("parse_line",0x582,"PROGRAM key is true");
      iVar5 = 0;
      goto LAB_0040dc0c;
    }
    pcVar10 = (char *)FUN_0040d3e8(param_1,__s1 + 3,&local_1408);
    if (pcVar10 == (char *)0x0) {
      pcVar10 = "error parsing CTL attribute";
      goto LAB_0040de48;
    }
    if (iVar7 == 4) {
      FUN_0040b278(local_1208,pbVar24,0x200);
      FUN_0040d494(param_1,local_1208);
      FUN_0040b150("parse_line",0x533,"ctl assign: \'%s\' \'%s\'",pbVar24,pcVar10);
      iVar5 = FUN_0040bd64(param_1,pcVar10,local_1208);
      if ((void *)param_1[3] != (void *)0x0) {
        free((void *)param_1[3]);
        param_1[3] = 0;
      }
      snprintf((char *)&local_1408,0x200,"%i",iVar5);
LAB_0040df58:
      pcVar10 = strdup((char *)&local_1408);
      param_1[3] = pcVar10;
      if (pcVar10 == (char *)0x0) {
        return 0;
      }
      goto LAB_0040de70;
    }
    if (1 < iVar7 - 1U) {
      pcVar10 = "invalid CTL{} operation";
      goto LAB_0040de48;
    }
    iVar5 = strncmp(pcVar10,"write",5);
    if (iVar5 != 0) {
      pcVar11 = (char *)FUN_0040c678(param_1,pcVar10);
      FUN_0040b150("parse_line",0x54a,"ctl match: \'%s\' \'%s\' \'%s\'",pcVar10,pbVar24,pcVar11);
      goto LAB_0040e030;
    }
    FUN_0040b278(local_1208,pbVar24,0x200);
    FUN_0040d494(param_1,local_1208);
    FUN_0040b150("parse_line",0x542,"ctl write: \'%s\' \'%s\'",pbVar24,pcVar10);
    iVar5 = FUN_0040bd64(param_1,"values",local_1208);
    if (iVar5 == 0) {
      if (iVar7 == 2) {
        return 0;
      }
      goto LAB_0040de70;
    }
    if (iVar7 == 1) {
      return iVar5;
    }
  } while( true );
}

