// 功能：功能未能确认；可见对 fputs、fopen64 的调用。
// rea decompile_all
// name: FUN_00407468
// address: 0x407468
// body: available
// range: 0x407468-0x407def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_00407468(char *param_1)

{
  char *param2;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint param4;
  int iVar6;
  FILE *pFVar7;
  int *piVar8;
  char *pcVar9;
  __ssize_t _Var10;
  ushort **ppuVar11;
  size_t sVar12;
  char *param2_00;
  undefined8 *__ptr;
  long lVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  char *__s;
  size_t sVar16;
  ulong uVar17;
  undefined8 *__ptr_00;
  byte local_4b1;
  uint local_4b0;
  uint local_4ac;
  uint local_4a8;
  uint local_4a4;
  uint local_4a0;
  uint local_49c;
  uint local_498;
  uint local_494;
  char *local_490;
  size_t local_488;
  undefined1 auStack_480 [48];
  long local_450;
  char acStack_403 [1027];
  
  local_490 = (char *)0x0;
  if (0 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: parsing device table file \'%s\'\n","parse_devtable",param_1);
  }
  DAT_0041e378 = FUN_00406a4c(0x80,&LAB_00407178,FUN_004071a4);
  if (DAT_0041e378 == 0) {
    fputs("Error: cannot create path hash table\n",stderr);
  }
  else {
    pFVar7 = fopen64(param_1,"r");
    if (pFVar7 == (FILE *)0x0) {
      piVar8 = __errno_location();
      iVar2 = *piVar8;
      fprintf(stderr,"Error: cannot open \'%s\'\n",param_1);
      pFVar7 = stderr;
      pcVar9 = strerror(iVar2);
      fprintf(pFVar7,"       %s (error %d)\n",pcVar9,iVar2);
    }
    else {
      iVar2 = fileno(pFVar7);
      iVar2 = FUN_0040a2f8(iVar2,auStack_480);
      if (iVar2 < 0) {
        piVar8 = __errno_location();
        iVar2 = *piVar8;
        pcVar9 = "Error: cannot stat \'%s\'\n";
      }
      else {
        if (9 < local_450) {
          do {
            _Var10 = getline(&local_490,&local_488,pFVar7);
            if (_Var10 == -1) {
              if (0 < DAT_0041e380) {
                printf("mkfs.ubifs: %s: finished parsing\n","parse_devtable");
              }
              fclose(pFVar7);
              return 0;
            }
            local_488 = strlen(local_490);
            while (sVar12 = local_488, pcVar9 = local_490, local_488 != 0) {
              ppuVar11 = __ctype_b_loc();
              sVar16 = sVar12 - 1;
              if (((*ppuVar11)[(byte)pcVar9[sVar16]] >> 0xd & 1) == 0) break;
              pcVar9[sVar16] = '\0';
              local_488 = sVar16;
            }
            sVar16 = strspn(pcVar9," \n\r\t\v");
            memmove(pcVar9,pcVar9 + sVar16,sVar12);
            pcVar9 = local_490;
            local_488 = strlen(local_490);
            if ((local_488 != 0) && (*pcVar9 != '#')) {
              local_4b0 = 0x1ed;
              local_4ac = 0;
              param2 = acStack_403 + 3;
              local_4a8 = 0;
              local_4a4 = 0;
              local_4a0 = 0;
              local_49c = 0;
              local_498 = 0;
              local_494 = 0;
              iVar2 = sscanf(pcVar9,"%1023s %c %o %u %u %u %u %u %u %u",param2,&local_4b1,&local_4b0
                             ,&local_4ac,&local_4a8,&local_4a4,&local_4a0,&local_49c,&local_498,
                             &local_494);
              if (iVar2 < 0) {
                piVar8 = __errno_location();
                iVar2 = *piVar8;
                fputs("Error: sscanf failed\n",stderr);
                pFVar1 = stderr;
                pcVar9 = strerror(iVar2);
                fprintf(pFVar1,"       %s (error %d)\n",pcVar9,iVar2);
              }
              else {
                if (2 < DAT_0041e380) {
                  printf("mkfs.ubifs: %s: name %s, type %c, mode %o, uid %u, gid %u, major %u, minor %u, start %u, inc %u, cnt %u\n"
                         ,"interpret_table_entry",param2,local_4b1,local_4b0,local_4ac,local_4a8,
                         local_4a4,local_4a0,local_49c,local_498,local_494);
                }
                sVar12 = strnlen(param2,0x400);
                iVar2 = (int)sVar12;
                if (iVar2 == 0) {
                  pcVar9 = "Error: empty path\n";
LAB_00407808:
                  fputs(pcVar9,stderr);
                }
                else {
                  if (iVar2 == 0x400) {
                    pcVar9 = "Error: too long path\n";
                    goto LAB_00407808;
                  }
                  if (acStack_403[3] != '/') {
                    pcVar9 = "Error: device table entries require absolute paths\n";
                    goto LAB_00407808;
                  }
                  pcVar9 = strstr(param2,"//");
                  if (pcVar9 != (char *)0x0) {
                    pcVar9 = "Error: \'//\' cannot be used in the path\n";
                    goto LAB_00407808;
                  }
                  if ((1 < iVar2) && (param2[iVar2 + -1] == '/')) {
                    pcVar9 = "Error: do not put \'/\' at the end\n";
                    goto LAB_00407808;
                  }
                  pcVar9 = strstr(param2,"/./");
                  if ((pcVar9 != (char *)0x0) ||
                     (pcVar9 = strstr(param2,"/../"), pcVar9 != (char *)0x0)) {
LAB_004078fc:
                    pcVar9 = "Error: \'.\' and \'..\' cannot be used in the path\n";
                    goto LAB_00407808;
                  }
                  iVar3 = strcmp(param2 + (long)iVar2 + -2,"/.");
                  if ((iVar3 == 0) || (iVar3 = strcmp(param2 + (long)iVar2 + -3,"/.."), iVar3 == 0))
                  goto LAB_004078fc;
                  uVar17 = (ulong)local_4b1;
                  switch(local_4b1) {
                  case 0x62:
                    local_4b0 = local_4b0 | 0x6000;
                    break;
                  case 99:
                    local_4b0 = local_4b0 | 0x2000;
                    break;
                  case 100:
                    local_4b0 = local_4b0 | 0x4000;
                    break;
                  default:
                    pcVar9 = "Error: unsupported file type \'%c\'\n";
                    goto LAB_004079fc;
                  case 0x66:
                    local_4b0 = local_4b0 | 0x8000;
                    break;
                  case 0x6c:
                    uVar5 = local_4b0 | 0xa000;
                    uVar4 = local_4b0 & 0x1ff;
                    local_4b0 = uVar5;
                    if (uVar4 != 0x1ff) {
                      pcVar9 = "Error: link permission must be 0777\n";
                      goto LAB_00407808;
                    }
                    goto LAB_00407944;
                  case 0x70:
                    local_4b0 = local_4b0 | 0x1000;
                  }
LAB_00407944:
                  pcVar9 = param2 + iVar2;
                  iVar3 = (int)pcVar9;
                  do {
                    iVar6 = (iVar2 - iVar3) + (int)pcVar9;
                    pcVar9 = pcVar9 + -1;
                  } while (*pcVar9 != '/');
                  iVar3 = iVar6 - (uint)(1 < iVar6);
                  uVar4 = iVar3 + 1;
                  pcVar9 = malloc((long)(int)uVar4);
                  if (pcVar9 != (char *)0x0) {
                    uVar4 = (iVar2 - iVar6) + 1;
                    memcpy(pcVar9,param2,(long)iVar3);
                    pcVar9[iVar3] = '\0';
                    param2_00 = malloc((long)(int)uVar4);
                    if (param2_00 != (char *)0x0) {
                      memcpy(param2_00,param2 + iVar6,(long)(int)uVar4);
                      __ptr = (undefined8 *)FUN_00406d60(DAT_0041e378,pcVar9);
                      if (__ptr != (undefined8 *)0x0) {
LAB_00407b50:
                        uVar4 = local_49c;
                        if (local_498 == 0) {
                          if (local_494 == 0) {
                            __ptr_00 = malloc(0x20);
                            if (__ptr_00 == (undefined8 *)0x0) {
LAB_00407b84:
                              fprintf(stderr,"Error: cannot allocate %zd bytes of memory\n",0x20);
                            }
                            else {
                              *(uint *)(__ptr_00 + 1) = local_4b0;
                              *(uint *)((long)__ptr_00 + 0xc) = local_4ac;
                              *(uint *)(__ptr_00 + 2) = local_4a8;
                              uVar15 = gnu_dev_makedev(local_4a4,local_4a0);
                              __ptr_00[3] = uVar15;
                              if (2 < DAT_0041e380) {
                                uVar4 = gnu_dev_major(uVar15);
                                uVar5 = gnu_dev_minor(uVar15);
                                printf("mkfs.ubifs: %s: inserting \'%s\' into name hash table (major %d, minor %d)\n"
                                       ,"interpret_table_entry",param2_00,uVar4,uVar5);
                              }
                              lVar13 = FUN_00406d60(__ptr[1],param2_00);
                              if (lVar13 != 0) {
                                fprintf(stderr,"Error: \'%s\' is referred twice\n",param2);
                                goto LAB_00407770;
                              }
                              uVar14 = __ptr[1];
                              *__ptr_00 = param2_00;
                              iVar2 = FUN_00406b5c(uVar14,param2_00,__ptr_00);
                              if (iVar2 != 0) goto LAB_00407ca0;
                              fputs("Error: cannot insert into name hash table\n",stderr);
                            }
                            goto LAB_00407ab8;
                          }
                        }
                        else if (local_494 == 0) {
                          pcVar9 = "Error: count cannot be zero if increment is non-zero\n";
                          goto LAB_00407808;
                        }
                        iVar3 = local_49c + local_494;
                        sVar12 = strlen(param2_00);
                        iVar2 = (int)sVar12 + 0x14;
                        for (; (int)uVar4 < iVar3; uVar4 = uVar4 + 1) {
                          __ptr_00 = malloc(0x20);
                          if (__ptr_00 == (undefined8 *)0x0) goto LAB_00407b84;
                          *(uint *)(__ptr_00 + 1) = local_4b0;
                          *(uint *)((long)__ptr_00 + 0xc) = local_4ac;
                          *(uint *)(__ptr_00 + 2) = local_4a8;
                          uVar15 = gnu_dev_makedev(local_4a4,
                                                   local_4a0 + (uVar4 - local_49c) * local_498);
                          __ptr_00[3] = uVar15;
                          __s = malloc((long)iVar2);
                          if (__s == (char *)0x0) {
                            fprintf(stderr,"Error: cannot allocate %d bytes of memory\n",iVar2);
                            goto LAB_00407ab8;
                          }
                          sprintf(__s,"%s%d",param2_00,(ulong)uVar4);
                          *__ptr_00 = __s;
                          if (2 < DAT_0041e380) {
                            uVar15 = __ptr_00[3];
                            uVar5 = gnu_dev_major(uVar15);
                            param4 = gnu_dev_minor(uVar15);
                            printf("mkfs.ubifs: %s: inserting \'%s\' into name hash table (major %d, minor %d)\n"
                                   ,"interpret_table_entry",__s,uVar5,param4);
                          }
                          lVar13 = FUN_00406d60(__ptr[1],__s);
                          if (lVar13 != 0) {
                            fprintf(stderr,"Error: \'%s\' is referred twice\n",param2);
LAB_00407db0:
                            free(__s);
                            goto LAB_00407ab8;
                          }
                          iVar6 = FUN_00406b5c(__ptr[1],__s,__ptr_00);
                          if (iVar6 == 0) {
                            fputs("Error: cannot insert into name hash table\n",stderr);
                            goto LAB_00407db0;
                          }
                        }
                        free(param2_00);
                        goto LAB_00407ca0;
                      }
                      if (2 < DAT_0041e380) {
                        printf("mkfs.ubifs: %s: inserting \'%s\' into path hash table\n",
                               "interpret_table_entry",pcVar9);
                      }
                      __ptr = malloc(0x10);
                      if (__ptr == (undefined8 *)0x0) {
                        fprintf(stderr,"Error: cannot allocate %zd bytes of memory\n",0x10);
                      }
                      else {
                        iVar2 = FUN_00406b5c(DAT_0041e378,pcVar9,__ptr);
                        if (iVar2 == 0) {
                          fputs("Error: cannot insert into path hash table\n",stderr);
                        }
                        else {
                          *__ptr = pcVar9;
                          lVar13 = FUN_00406a4c(0x80,&LAB_00407178,FUN_004071a4);
                          __ptr[1] = lVar13;
                          if (lVar13 != 0) {
                            pcVar9 = (char *)0x0;
                            goto LAB_00407b50;
                          }
                          pcVar9 = (char *)0x0;
                          fputs("Error: cannot create name hash table\n",stderr);
                        }
                      }
                      __ptr_00 = (undefined8 *)0x0;
LAB_00407ab8:
                      free(__ptr);
                      free(__ptr_00);
                      free(pcVar9);
                      free(param2_00);
                      goto LAB_00407770;
                    }
                    free(pcVar9);
                  }
                  uVar17 = (ulong)uVar4;
                  pcVar9 = "Error: cannot allocate %d bytes of memory\n";
LAB_004079fc:
                  fprintf(stderr,pcVar9,uVar17);
                }
              }
LAB_00407770:
              fprintf(stderr,"Error: cannot parse \'%s\'\n",local_490);
              goto LAB_004075b4;
            }
LAB_00407ca0:
            free(local_490);
            local_490 = (char *)0x0;
          } while( true );
        }
        piVar8 = __errno_location();
        pcVar9 = "Error: \'%s\' is too short\n";
        iVar2 = *piVar8;
      }
      fprintf(stderr,pcVar9,param_1);
      pFVar1 = stderr;
      pcVar9 = strerror(iVar2);
      fprintf(pFVar1,"       %s (error %d)\n",pcVar9,iVar2);
LAB_004075b4:
      iVar2 = fclose(pFVar7);
      FUN_004073fc(iVar2);
    }
  }
  return 0xffffffff;
}

