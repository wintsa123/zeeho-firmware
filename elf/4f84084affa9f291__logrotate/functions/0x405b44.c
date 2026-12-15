// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00405b44
// address: 0x405b44
// body: available
// range: 0x405b44-0x407d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x406ce4 to 0x402b00 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00405b44(char *param_1,long *param_2)

{
  char **ppcVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  byte *pbVar5;
  char **ppcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  int __fd;
  uint uVar10;
  int iVar11;
  __uid_t _Var12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  char *pcVar18;
  undefined8 uVar19;
  passwd *ppVar20;
  ushort **ppuVar21;
  long lVar22;
  byte *pbVar23;
  size_t sVar24;
  ulonglong uVar25;
  ulong uVar26;
  byte *__s;
  long *plVar27;
  void *pvVar28;
  size_t sVar29;
  char *pcVar30;
  char *pcVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long *plVar35;
  byte *pbVar36;
  char *pcVar37;
  undefined1 auStack_2e0 [128];
  undefined4 local_1bc;
  long *local_1b0;
  byte *local_1a8;
  undefined1 uStack_19d;
  int local_19c;
  byte *local_198;
  byte *local_190;
  byte *local_188;
  void *local_180;
  char *local_178;
  char *local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  glob64_t local_148;
  long local_100 [2];
  uint local_f0;
  int local_e8;
  size_t local_d0;
  long local_80 [16];
  
  puVar7 = auStack_2e0 + 0x80;
  local_158 = 0;
  uStack_150 = 0;
  local_178 = (char *)0x0;
  local_168 = 0;
  uStack_160 = 0;
  __fd = open64(param_1,0);
  if (__fd < 0) {
    piVar17 = __errno_location();
    pcVar18 = strerror(*piVar17);
    FUN_004082cc(5,"failed to open config file %s: %s\n",param_1,pcVar18);
    return 1;
  }
  uVar10 = fcntl(__fd,1);
  if (uVar10 == 0xffffffff) {
    pcVar18 = "Could not retrieve flags from file %s\n";
  }
  else {
    iVar11 = fcntl(__fd,2,(ulong)(uVar10 | 1));
    if (iVar11 != -1) {
      iVar11 = fcntl(__fd,6,&local_168);
      if (iVar11 == -1) {
        FUN_004082cc(5,"Could not lock file %s for reading\n",param_1);
      }
      iVar11 = FUN_00409e70(__fd,local_100);
      if (iVar11 != 0) {
        piVar17 = __errno_location();
        pcVar18 = strerror(*piVar17);
        pcVar31 = "fstat of %s failed: %s\n";
LAB_00405c64:
        FUN_004082cc(5,pcVar31,param_1,pcVar18);
        goto LAB_00405cb0;
      }
      if ((local_f0 & 0xf000) != 0x8000) {
        pcVar18 = "Ignoring %s because it\'s not a regular file.\n";
        goto LAB_00405c8c;
      }
      _Var12 = getuid();
      ppVar20 = getpwuid(_Var12);
      if (ppVar20 == (passwd *)0x0) {
        FUN_004082cc(5,"Logrotate UID is not in passwd file.\n");
        goto LAB_00405cb0;
      }
      _Var12 = getuid();
      if (_Var12 == 0) {
        if ((local_f0 & 0xf5b) != 0x100) {
          pcVar18 = "Ignoring %s because of bad file mode - must be 0644 or 0444.\n";
          uVar19 = 5;
          goto LAB_00405ce8;
        }
        ppVar20 = getpwuid(0);
        if (ppVar20 == (passwd *)0x0) {
          pcVar18 = "Ignoring %s because there\'s no password entry for the owner.\n";
        }
        else {
          if (local_e8 == 0) goto LAB_00405d4c;
          pcVar18 = 
          "Ignoring %s because the file owner is wrong (should be root or user with uid 0).\n";
        }
      }
      else {
LAB_00405d4c:
        if (0xffffff < (long)local_d0) {
          pcVar18 = "file %s too large, probably not a config file.\n";
          goto LAB_00405bd4;
        }
        if (local_d0 != 0) {
          local_198 = mmap64((void *)0x0,local_d0,1,0x8002,__fd,0);
          if (local_198 != (byte *)0xffffffffffffffff) {
            madvise(local_198,local_d0 + 2,0xb);
            FUN_004082cc(2,"reading config file %s\n",param_1);
            uVar10 = 2;
            iVar11 = 1;
            pbVar36 = (byte *)0x0;
            local_1bc = 0;
            bVar4 = false;
            local_1b0 = (long *)0x0;
            local_1a8 = (byte *)0x0;
            local_190 = local_198;
            plVar35 = param_2;
LAB_00405e08:
            if ((long)local_d0 <= (long)local_190 - (long)local_198) goto code_r0x00405e18;
            if (pbVar36 != (byte *)0x0) {
              free(pbVar36);
            }
            if (uVar10 == 0x18) {
LAB_00407b00:
              ppuVar21 = __ctype_b_loc();
              if (((*ppuVar21)[*local_190] & 1) != 0) goto LAB_0040734c;
              uVar16 = uVar10 & 0x10;
              if (*local_190 == 10) {
                uVar10 = 2;
                if (uVar16 != 0) {
                  uVar10 = 0x10;
                }
              }
              else {
                uVar10 = uVar10 & 0x10 | 4;
                FUN_004082cc(5,"%s:%d, unexpected text after }\n",param_1,iVar11);
              }
LAB_004075c0:
              if (*local_190 == 10) {
                iVar11 = iVar11 + 1;
              }
LAB_0040734c:
              pbVar36 = (byte *)0x0;
              goto LAB_004061e8;
            }
            if (0x18 < uVar10) {
              if (uVar10 == 0x30) {
LAB_00407b84:
                pbVar23 = (byte *)FUN_00405ab0(&local_190,local_198,local_d0);
                pbVar36 = (byte *)0x0;
                if (pbVar23 == (byte *)0x0) goto LAB_004061e8;
                iVar13 = strcmp((char *)pbVar23,"endscript");
                if (iVar13 == 0) {
                  if ((uVar10 & 0x10) == 0) {
                    for (pbVar36 = local_190 + -9; *pbVar36 != 10; pbVar36 = pbVar36 + -1) {
                    }
                    pbVar36 = pbVar36 + (1 - (long)local_1a8);
                    pcVar18 = malloc((size_t)(pbVar36 + 1));
                    *local_1b0 = (long)pcVar18;
                    pcVar18 = strncpy(pcVar18,(char *)local_1a8,(size_t)pbVar36);
                    local_1b0 = (long *)0x0;
                    local_1a8 = (byte *)0x0;
                    pcVar18[(long)pbVar36] = '\0';
                  }
                  else {
                    uVar10 = 0x10;
                  }
                  uVar16 = uVar10 & 0x10;
                  uVar10 = 0x10;
                  if (uVar16 == 0) {
                    uVar10 = 2;
                  }
                }
                else {
                  uVar16 = 0x24;
                  if (*local_190 == 10) {
                    uVar16 = 0x20;
                  }
                  uVar10 = uVar16 | uVar10 & 0x10;
                }
                goto LAB_00405f64;
              }
              if (uVar10 < 0x31) {
                if (uVar10 == 0x20) goto LAB_00407b84;
                if (uVar10 == 0x24) {
                  bVar3 = *local_190;
                  uVar16 = 0x20;
                  goto LAB_00405ec4;
                }
              }
              else {
                if (uVar10 == 0x34) {
                  bVar3 = *local_190;
                  uVar16 = 0x30;
LAB_00405ec4:
                  if (bVar3 == 10) {
                    uVar10 = uVar16;
                  }
                  goto LAB_004075c0;
                }
                if (uVar10 == 0x40) {
                  if (plVar35 == param_2) {
                    pcVar31 = "readConfigFile";
                    pcVar18 = "newlog != defConfig";
                    uVar10 = 0x70a;
LAB_00406ce4:
                    /* WARNING: Subroutine does not return */
                    __assert_fail(pcVar18,"config.c",uVar10,pcVar31);
                  }
                  pcVar18 = (char *)*plVar35;
                  if (pcVar18 == (char *)0x0) {
                    pcVar18 = "log config";
                  }
                  uVar10 = 0x10;
                  FUN_004082cc(5,"found error in %s, skipping\n",pcVar18);
                  goto LAB_004075c0;
                }
              }
LAB_00405e6c:
              FUN_004082cc(2,"%s: %d: readConfigFile() unknown state\n",param_1,iVar11);
              goto LAB_004075c0;
            }
            if (uVar10 == 8) goto LAB_00407b00;
            if (8 < uVar10) {
              if (uVar10 != 0x10) {
                bVar9 = uVar10 == 0x14;
                goto LAB_00405e68;
              }
              if (*local_190 != 0x7d) {
                pbVar23 = (byte *)FUN_00405ab0(&local_190,local_198,local_d0);
                pbVar36 = (byte *)0x0;
                if (pbVar23 != (byte *)0x0) {
                  iVar13 = strcmp((char *)pbVar23,"postrotate");
                  if ((((iVar13 == 0) || (iVar13 = strcmp((char *)pbVar23,"prerotate"), iVar13 == 0)
                       ) || (iVar13 = strcmp((char *)pbVar23,"firstaction"), iVar13 == 0)) ||
                     ((iVar13 = strcmp((char *)pbVar23,"lastaction"), iVar13 == 0 ||
                      (iVar13 = strcmp((char *)pbVar23,"preremove"), iVar13 == 0)))) {
                    uVar10 = 0x30;
                  }
                  else {
                    bVar3 = *local_190;
                    uVar16 = 0x14;
LAB_00407300:
                    if (bVar3 != 10) {
                      uVar10 = uVar16;
                    }
                  }
                  goto LAB_00405f64;
                }
                goto LAB_004061e8;
              }
              FUN_004082cc(2,"removing last %d log configs\n",1);
              lVar22 = *(long *)DAT_0041d540[1];
              if (lVar22 != 0) {
                FUN_00405880(lVar22);
                lVar33 = *(long *)(lVar22 + 0xe8);
                if (lVar33 == 0) {
                  DAT_0041d540 = *(long **)(lVar22 + 0xf0);
                }
                else {
                  *(long **)(lVar33 + 0xf0) = *(long **)(lVar22 + 0xf0);
                }
                **(long **)(lVar22 + 0xf0) = lVar33;
                DAT_0041d530 = DAT_0041d530 + -1;
              }
              uVar10 = 2;
              plVar35 = param_2;
              goto LAB_004075c0;
            }
            if (uVar10 != 2) {
              bVar9 = uVar10 == 4;
LAB_00405e68:
              if (!bVar9) goto LAB_00405e6c;
              if (*local_190 == 10) {
                uVar16 = uVar10 & 0x10;
                uVar10 = 2;
                if (uVar16 != 0) {
                  uVar10 = 0x10;
                }
              }
              goto LAB_004075c0;
            }
            ppuVar21 = __ctype_b_loc();
            bVar3 = *local_190;
            if (((*ppuVar21)[bVar3] & 1) != 0) goto LAB_0040734c;
            if (bVar3 == 0x23) {
              uVar10 = 4;
              goto LAB_0040734c;
            }
            if (((*ppuVar21)[bVar3] >> 10 & 1) == 0) {
              if (((bVar3 == 0x22) || ((bVar3 & 0xf7) == 0x27)) || (bVar3 == 0x7e)) {
                if (plVar35 != param_2) {
                  uVar10 = 0x40;
                  FUN_004082cc(5,"%s:%d unexpected log filename\n",param_1,iVar11);
                  bVar4 = false;
                  goto LAB_0040734c;
                }
                if (plVar35[0x12] == 0) {
                  pcVar18 = strdup("/bin/gzip");
                  plVar35[0x12] = (long)pcVar18;
                }
                if (plVar35[0x13] == 0) {
                  pcVar18 = strdup("/bin/gunzip");
                  plVar35[0x13] = (long)pcVar18;
                }
                if (plVar35[0x14] == 0) {
                  pcVar18 = strdup(".gz");
                  plVar35[0x14] = (long)pcVar18;
                }
                plVar27 = malloc(0xf8);
                if (plVar27 != (long *)0x0) {
                  FUN_00405914(plVar27,plVar35);
                  pbVar36 = local_198;
                  sVar24 = 0;
                  uVar26 = 0;
                  pcVar18 = (char *)0x0;
                  plVar27[0x1d] = 0;
                  plVar27[0x1e] = (long)DAT_0041d540;
                  *DAT_0041d540 = (long)plVar27;
                  DAT_0041d540 = plVar27 + 0x1d;
                  DAT_0041d530 = DAT_0041d530 + 1;
                  uVar32 = 0;
LAB_00407400:
                  pbVar23 = local_190;
                  if ((long)local_d0 <= (long)local_190 - (long)pbVar36) {
LAB_00407418:
                    pcVar31 = "%s:%d missing \'{\' after log files definition\n";
                    goto LAB_0040746c;
                  }
                  bVar3 = *local_190;
                  if (bVar3 == 0) goto LAB_00407418;
                  if ((int)uVar32 != 0) {
                    if (bVar3 == 10) {
                      uVar32 = 0;
LAB_004074f8:
                      pcVar31 = pcVar18;
                      if (sVar24 < uVar26 + 2) {
                        sVar24 = sVar24 + 0x100;
                        pcVar31 = realloc(pcVar18,sVar24);
                        if (pcVar31 == (char *)0x0) {
                          free(pcVar18);
                          pbVar36 = (byte *)0x0;
                          goto LAB_0040664c;
                        }
                      }
                      pcVar31[uVar26] = *pbVar23;
                      uVar26 = uVar26 + 1;
                      pcVar18 = pcVar31;
                    }
                    else if ((int)uVar32 != 2) {
                      uVar32 = 1;
                      goto LAB_0040744c;
                    }
LAB_00407550:
                    local_190 = pbVar23 + 1;
                    goto LAB_00407400;
                  }
                  if (bVar3 == 0x23) {
                    uVar32 = 2;
                    goto LAB_00407550;
                  }
                  uVar32 = ((ulong)(*ppuVar21)[bVar3] ^ 0x2000) >> 0xd & 1;
LAB_0040744c:
                  if (bVar3 != 0x7b) {
                    if (bVar3 != 0x7d) goto LAB_004074f8;
                    pcVar31 = "%s:%d unexpected } (missing previous \'{\')\n";
                    goto LAB_0040746c;
                  }
                  if (sVar24 <= uVar26) {
                    pcVar18 = "globStringPos < globStringAlloc";
                    pcVar31 = "parseGlobString";
                    uVar10 = 0x31a;
                    goto LAB_00406ce4;
                  }
                  pcVar18[uVar26] = '\0';
                  if (pcVar18 != (char *)0x0) {
                    iVar13 = poptParseArgvString(pcVar18,&local_19c,&local_180);
                    if (iVar13 == 0) {
                      if (0 < local_19c) {
                        plVar27[1] = 0;
                        *(undefined4 *)(plVar27 + 2) = 0;
                        for (lVar22 = 0; (int)lVar22 < local_19c; lVar22 = lVar22 + 1) {
                          if (local_178 != (char *)0x0) {
                            free(local_178);
                            local_178 = (char *)0x0;
                          }
                          iVar13 = glob64(*(char **)((long)local_180 + lVar22 * 8),0x1010,
                                          (__errfunc *)&LAB_0040580c,&local_148);
                          if (iVar13 == 2) {
                            if ((*(uint *)(plVar27 + 0x16) >> 5 & 1) == 0) {
                              pcVar37 = *(char **)((long)local_180 + lVar22 * 8);
                              pcVar31 = strerror(DAT_0041d4d0);
                              iVar13 = asprintf(&local_178,"%s:%d glob failed for %s: %s\n",param_1,
                                                iVar11,pcVar37,pcVar31);
                              if (iVar13 == -1) {
                                local_178 = (char *)0x0;
                              }
                              local_148.gl_pathc = 0;
                              goto LAB_00407658;
                            }
                          }
                          else {
LAB_00407658:
                            pvVar28 = realloc((void *)plVar27[1],
                                              ((long)(int)plVar27[2] + local_148.gl_pathc) * 8);
                            plVar27[1] = (long)pvVar28;
                            for (uVar26 = 0; uVar26 < local_148.gl_pathc; uVar26 = uVar26 + 1) {
                              iVar13 = FUN_00409e80(local_148.gl_pathv[uVar26],local_100);
                              ppcVar6 = local_148.gl_pathv;
                              if ((iVar13 != 0) || ((local_f0 & 0xf000) != 0x4000)) {
                                ppcVar1 = local_148.gl_pathv + uVar26;
                                for (lVar33 = DAT_0041d538; lVar33 != 0;
                                    lVar33 = *(long *)(lVar33 + 0xe8)) {
                                  iVar13 = *(int *)(lVar33 + 0x10);
                                  lVar34 = 0;
                                  pcVar31 = *ppcVar1;
                                  while ((int)lVar34 < iVar13) {
                                    iVar15 = strcmp(*(char **)(*(long *)(lVar33 + 8) + lVar34 * 8),
                                                    pcVar31);
                                    lVar34 = lVar34 + 1;
                                    if (iVar15 == 0) {
                                      FUN_004082cc(5,"%s:%d duplicate log entry for %s\n",param_1,
                                                   iVar11);
                                      local_1bc = 1;
                                      goto LAB_0040773c;
                                    }
                                  }
                                }
                                uVar16 = *(uint *)(plVar27 + 2);
                                lVar33 = plVar27[1];
                                pcVar31 = strdup(ppcVar6[uVar26]);
                                *(char **)(lVar33 + (-(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 |
                                                    (ulong)uVar16 << 3)) = pcVar31;
                                *(uint *)(plVar27 + 2) = uVar16 + 1;
                              }
                            }
LAB_0040773c:
                            globfree64(&local_148);
                          }
                        }
                        *plVar27 = (long)pcVar18;
                        free(local_180);
                        bVar4 = true;
                        plVar35 = plVar27;
                        goto LAB_004075c0;
                      }
                      pcVar31 = "%s:%d { expected after log file name(s)\n";
                    }
                    else {
                      pcVar31 = "%s:%d error parsing filename\n";
                    }
LAB_0040746c:
                    FUN_004082cc(5,pcVar31,param_1,iVar11);
LAB_00407478:
                    free(pcVar18);
                  }
                }
              }
              else {
                if (bVar3 != 0x7d) {
                  if (bVar3 != 10) {
                    uVar10 = 4;
                    FUN_004082cc(5,
                                 "%s:%d lines must begin with a keyword or a filename (possibly in double quotes)\n"
                                 ,param_1,iVar11);
                  }
                  goto LAB_004075c0;
                }
                if (plVar35 == param_2) {
                  pcVar18 = "%s:%d unexpected }\n";
                }
                else {
                  if (bVar4) {
                    if (local_178 != (char *)0x0) {
                      if ((*(uint *)(plVar35 + 0x16) >> 5 & 1) == 0) {
                        FUN_004082cc(5,"%s");
                      }
                      free(local_178);
                      local_178 = (char *)0x0;
                      if ((*(uint *)(plVar35 + 0x16) >> 5 & 1) == 0) goto LAB_004073ac;
                    }
                    if (plVar35[3] != 0) {
                      for (lVar22 = 0; (int)lVar22 < (int)plVar35[2]; lVar22 = lVar22 + 1) {
                        pcVar18 = strdup(*(char **)(plVar35[1] + lVar22 * 8));
                        pcVar31 = dirname(pcVar18);
                        iVar13 = FUN_00409e60(pcVar31,local_80);
                        if (iVar13 == 0) {
                          sVar24 = strlen(pcVar31);
                          pcVar37 = (char *)plVar35[3];
                          sVar29 = strlen(pcVar37);
                          lVar33 = -(sVar24 + sVar29 + 0x20 & 0xfffffffffffffff0);
                          puVar8 = puVar7 + lVar33;
                          sprintf(puVar7 + lVar33,"%s/%s",pcVar31,pcVar37);
                          free(pcVar18);
                          pcVar18 = (char *)plVar35[3];
                          if (*(char *)plVar35[3] != '/') {
                            pcVar18 = puVar7 + lVar33;
                          }
                          iVar13 = FUN_00409e60(pcVar18,local_100);
                          if (iVar13 == 0) {
LAB_00407a14:
                            puVar7 = puVar7 + lVar33;
                            if ((local_100[0] == local_80[0]) ||
                               (puVar7 = puVar8, (*(uint *)(plVar35 + 0x16) & 0x4110) != 0))
                            goto LAB_00407848;
                            pcVar18 = (char *)plVar35[3];
                            pcVar31 = *(char **)(plVar35[1] + lVar22 * 8);
                            pcVar37 = "%s:%d olddir %s and log file %s are on different devices\n";
                          }
                          else {
                            piVar17 = __errno_location();
                            if ((*piVar17 == 2) && ((*(uint *)(plVar35 + 0x16) >> 0xd & 1) != 0)) {
                              if (((*(uint *)(plVar35 + 0x16) >> 0xb & 1) == 0) ||
                                 (iVar13 = FUN_004093fc(*(undefined4 *)((long)plVar35 + 0xc4),
                                                        (int)plVar35[0x19]), iVar13 == 0)) {
                                uVar14 = *(undefined4 *)((long)plVar35 + 0xcc);
                                lVar34 = plVar35[0x1a];
                                uVar2 = *(undefined4 *)((long)plVar35 + 0xd4);
                                pcVar37 = strdup(pcVar18);
                                pcVar31 = pcVar37;
                                do {
                                  while( true ) {
                                    pcVar30 = strchr(pcVar31,0x2f);
                                    if (pcVar30 == (char *)0x0) {
                                      iVar13 = FUN_00402fbc(pcVar18,uVar14,(int)lVar34,uVar2);
                                      goto LAB_00407a00;
                                    }
                                    if (pcVar30 != pcVar31) break;
                                    pcVar31 = pcVar31 + 1;
                                  }
                                  *pcVar30 = '\0';
                                  iVar13 = FUN_00402fbc(pcVar37,uVar14,(int)lVar34,uVar2);
                                  pcVar31 = pcVar30 + 1;
                                  *pcVar30 = '/';
                                } while (iVar13 == 0);
LAB_00407a00:
                                free(pcVar37);
                                if ((((*(uint *)(plVar35 + 0x16) >> 0xb & 1) == 0) ||
                                    (iVar15 = FUN_00409dc8(), iVar15 == 0)) && (iVar13 == 0))
                                goto LAB_00407a14;
                              }
                              goto LAB_004073ac;
                            }
                            pcVar31 = strerror(*piVar17);
                            pcVar37 = "%s:%d error verifying olddir path %s: %s\n";
                          }
                          FUN_004082cc(5,pcVar37,param_1,iVar11,pcVar18,pcVar31);
                          goto LAB_004073ac;
                        }
                        piVar17 = __errno_location();
                        if ((*(uint *)(plVar35 + 0x16) >> 5 & 1) == 0) {
                          pcVar37 = strerror(*piVar17);
                          FUN_004082cc(5,"%s:%d error verifying log file path %s: %s\n",param_1,
                                       iVar11,pcVar31,pcVar37);
                          goto LAB_00407478;
                        }
                        pcVar37 = strerror(*piVar17);
                        FUN_004082cc(2,
                                     "%s:%d verifying log file path failed %s: %s, log is probably missing, but missingok is set, so this is not an error.\n"
                                     ,param_1,iVar11,pcVar31,pcVar37);
                        free(pcVar18);
LAB_00407848:
                      }
                    }
                    uVar10 = 8;
                    bVar4 = false;
                    plVar35 = param_2;
                    goto LAB_004075c0;
                  }
                  pcVar18 = "%s:%d unexpected } (missing previous \'{\')\n";
                }
                FUN_004082cc(5,pcVar18,param_1,iVar11);
              }
LAB_004073ac:
              pbVar36 = (byte *)0x0;
              goto LAB_0040664c;
            }
            pbVar36 = (byte *)FUN_00405ab0(&local_190,local_198,local_d0);
            if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
            iVar13 = strcmp((char *)pbVar36,"compress");
            if (iVar13 == 0) {
              uVar16 = *(uint *)(plVar35 + 0x16) | 1;
            }
            else {
              iVar13 = strcmp((char *)pbVar36,"nocompress");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffffe;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"delaycompress");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 8;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"nodelaycompress");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffff7;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"shred");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x400;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"noshred");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffbff;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"sharedscripts");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x80;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"nosharedscripts");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xffffff7f;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"copytruncate");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x10;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"nocopytruncate");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xffffffef;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"renamecopy");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x4000;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"norenamecopy");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xffffbfff;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"copy");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x100;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"nocopy");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffeff;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"ifempty");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 4;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"notifempty");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffffb;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"dateext");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x200;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"nodateext");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffdff;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"dateyesterday");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x1000;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"dateformat");
              pbVar23 = pbVar36;
              if (iVar13 == 0) {
                free((void *)plVar35[0x15]);
                plVar35[0x15] = 0;
                lVar22 = FUN_00402d54(&local_190,local_198,local_d0);
                plVar35[0x15] = lVar22;
                if (lVar22 == 0) goto LAB_004061e8;
                goto LAB_00405f64;
              }
              iVar13 = strcmp((char *)pbVar36,"noolddir");
              if (iVar13 == 0) {
                plVar35[3] = 0;
                goto LAB_00405f64;
              }
              iVar13 = strcmp((char *)pbVar36,"mailfirst");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x40;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"maillast");
              if (iVar13 == 0) {
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xffffffbf;
                goto LAB_00405f60;
              }
              iVar13 = strcmp((char *)pbVar36,"su");
              if (iVar13 == 0) {
                local_170 = (char *)CONCAT44(local_170._4_4_,0xffffffff);
                free(pbVar36);
                pbVar36 = (byte *)FUN_00402d54(&local_190,local_198,local_d0);
                if (pbVar36 != (byte *)0x0) {
                  iVar13 = FUN_00402be0(param_1,iVar11,pbVar36,&DAT_00409fc0,&local_170,
                                        (long)plVar35 + 0xc4,plVar35 + 0x19);
                  if (iVar13 != -1) {
                    if ((uint)local_170 == -1) {
                      uVar16 = *(uint *)(plVar35 + 0x16) | 0x800;
                      goto LAB_00405f60;
                    }
                    FUN_004082cc(5,"%s:%d extra arguments for su\n",param_1,iVar11);
                  }
                  goto LAB_004062bc;
                }
LAB_004061e8:
                local_190 = local_190 + 1;
                goto LAB_00405e08;
              }
              iVar13 = strcmp((char *)pbVar36,"create");
              if (iVar13 == 0) {
                free(pbVar36);
                pbVar36 = (byte *)FUN_00402d54(&local_190,local_198,local_d0);
                if (pbVar36 != (byte *)0x0) {
                  iVar13 = FUN_00402be0(param_1,iVar11,pbVar36,"create",plVar35 + 0x17,
                                        (long)plVar35 + 0xbc,plVar35 + 0x18);
                  if (iVar13 == -1) goto LAB_004062bc;
                  uVar16 = *(uint *)(plVar35 + 0x16) | 2;
                  goto LAB_00405f60;
                }
                goto LAB_004061e8;
              }
              iVar13 = strcmp((char *)pbVar36,"createolddir");
              if (iVar13 == 0) {
                free(pbVar36);
                pbVar36 = (byte *)FUN_00402d54(&local_190,local_198,local_d0);
                if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
                iVar13 = FUN_00402be0(param_1,iVar11,pbVar36,"createolddir",(long)plVar35 + 0xcc,
                                      plVar35 + 0x1a,(long)plVar35 + 0xd4);
                if (iVar13 == -1) goto LAB_004062bc;
                uVar16 = *(uint *)(plVar35 + 0x16) | 0x2000;
              }
              else {
                iVar13 = strcmp((char *)pbVar36,"nocreateolddir");
                if (iVar13 != 0) {
                  iVar13 = strcmp((char *)pbVar36,"nocreate");
                  if (iVar13 == 0) {
                    uVar16 = *(uint *)(plVar35 + 0x16) & 0xfffffffd;
                    goto LAB_00405f60;
                  }
                  iVar13 = strcmp((char *)pbVar36,"size");
                  if (((iVar13 == 0) || (iVar13 = strcmp((char *)pbVar36,"minsize"), iVar13 == 0))
                     || (iVar13 = strcmp((char *)pbVar36,"maxsize"), iVar13 == 0)) {
                    pbVar23 = (byte *)FUN_00402de4(param_1,iVar11,pbVar36,&local_190,&local_198,
                                                   local_d0);
                    if ((pbVar23 == (byte *)0x0) || (*pbVar23 == 0)) {
                      free(pbVar36);
                      pbVar36 = pbVar23;
                      goto LAB_004061e8;
                    }
                    sVar24 = strlen((char *)pbVar23);
                    iVar13 = (int)sVar24 + -1;
                    bVar3 = pbVar23[iVar13];
                    if ((bVar3 & 0xdf) == 0x4b) {
                      pbVar23[iVar13] = 0;
                      lVar22 = 0x400;
LAB_004064a4:
                      uVar25 = strtoull((char *)pbVar23,(char **)&local_188,0);
                      lVar22 = uVar25 * lVar22;
                      if (*local_188 == 0) {
                        iVar13 = strncmp((char *)pbVar36,"size",4);
                        if (iVar13 == 0) {
                          *(undefined4 *)(plVar35 + 4) = 5;
                          plVar35[5] = lVar22;
                        }
                        else {
                          iVar13 = strncmp((char *)pbVar36,"maxsize",7);
                          if (iVar13 == 0) {
                            plVar35[6] = lVar22;
                          }
                          else {
                            plVar35[7] = lVar22;
                          }
                        }
                        free(pbVar36);
                        goto LAB_00405f64;
                      }
                      FUN_004082cc(5,"%s:%d bad size \'%s\'\n",param_1,iVar11,pbVar23);
                      free(pbVar36);
                    }
                    else {
                      if (bVar3 == 0x4d) {
                        pbVar23[iVar13] = 0;
                        lVar22 = 0x100000;
                        goto LAB_004064a4;
                      }
                      if (bVar3 == 0x47) {
                        pbVar23[iVar13] = 0;
                        lVar22 = 0x40000000;
                        goto LAB_004064a4;
                      }
                      if (((*ppuVar21)[bVar3] >> 0xb & 1) != 0) {
                        lVar22 = 1;
                        goto LAB_004064a4;
                      }
                      free(pbVar36);
                      FUN_004082cc(5,"%s:%d unknown unit \'%c\'\n",param_1,iVar11,pbVar23[iVar13]);
                    }
                    pbVar36 = pbVar23;
LAB_004062bc:
                    if (plVar35 != param_2) {
LAB_00406bc0:
                      uVar10 = 0x40;
                      goto LAB_004061e8;
                    }
                    goto LAB_0040664c;
                  }
                  iVar13 = strcmp((char *)pbVar36,"shredcycles");
                  if (iVar13 == 0) {
                    free(pbVar36);
                    pbVar36 = (byte *)FUN_00402de4(param_1,iVar11,"shred cycles",&local_190,
                                                   &local_198,local_d0);
                    if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
                    uVar26 = strtoul((char *)pbVar36,(char **)&local_188,0);
                    *(int *)((long)plVar35 + 0xb4) = (int)uVar26;
                    if ((*local_188 == 0) && (pbVar23 = pbVar36, -1 < (int)uVar26))
                    goto LAB_00405f64;
                    pcVar18 = "%s:%d bad shred cycles \'%s\'\n";
LAB_00406644:
                    FUN_004082cc(5,pcVar18,param_1,iVar11,pbVar36);
                    goto LAB_0040664c;
                  }
                  iVar13 = strcmp((char *)pbVar36,"hourly");
                  if (iVar13 == 0) {
                    *(undefined4 *)(plVar35 + 4) = 0;
                  }
                  else {
                    iVar13 = strcmp((char *)pbVar36,"daily");
                    if (iVar13 != 0) {
                      iVar13 = strcmp((char *)pbVar36,"monthly");
                      if (iVar13 == 0) {
                        uVar14 = 3;
LAB_004066c0:
                        *(undefined4 *)(plVar35 + 4) = uVar14;
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"weekly");
                      if (iVar13 == 0) {
                        *(undefined4 *)(plVar35 + 4) = 2;
                        free(pbVar36);
                        pbVar36 = (byte *)FUN_00402d54(&local_190,local_198,local_d0);
                        if ((pbVar36 == (byte *)0x0) || (*pbVar36 == 0)) {
                          *(undefined4 *)((long)plVar35 + 0x24) = 0;
                        }
                        else {
                          iVar13 = sscanf((char *)pbVar36,"%u%c",&local_170,&uStack_19d);
                          if ((iVar13 != 1) || (7 < (uint)local_170)) {
                            pcVar18 = "%s:%d bad weekly directive \'%s\'\n";
                            goto LAB_00406644;
                          }
                          *(uint *)((long)plVar35 + 0x24) = (uint)local_170;
                        }
                        goto LAB_004061e8;
                      }
                      iVar13 = strcmp((char *)pbVar36,"yearly");
                      if (iVar13 == 0) {
                        uVar14 = 4;
                        goto LAB_004066c0;
                      }
                      iVar13 = strcmp((char *)pbVar36,"rotate");
                      if (iVar13 == 0) {
                        free(pbVar36);
                        pbVar36 = (byte *)FUN_00402de4(param_1,iVar11,"rotate count",&local_190,
                                                       &local_198,local_d0);
                        if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
                        uVar26 = strtoul((char *)pbVar36,(char **)&local_188,0);
                        *(int *)(plVar35 + 8) = (int)uVar26;
                        if ((*local_188 != 0) || (pbVar23 = pbVar36, (int)uVar26 < 0)) {
                          pcVar18 = "%s:%d bad rotation count \'%s\'\n";
                          pbVar23 = pbVar36;
LAB_004067f0:
                          FUN_004082cc(5,pcVar18,param_1,iVar11,pbVar23);
                          goto LAB_004062bc;
                        }
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"start");
                      if (iVar13 == 0) {
                        free(pbVar36);
                        pbVar36 = (byte *)FUN_00402de4(param_1,iVar11,"start count",&local_190,
                                                       &local_198,local_d0);
                        if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
                        uVar26 = strtoul((char *)pbVar36,(char **)&local_188,0);
                        *(int *)((long)plVar35 + 0x4c) = (int)uVar26;
                        if ((*local_188 != 0) || (pbVar23 = pbVar36, (int)uVar26 < 0)) {
                          pcVar18 = "%s:%d bad start count \'%s\'\n";
                          pbVar23 = pbVar36;
                          goto LAB_004067f0;
                        }
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"minage");
                      if (iVar13 == 0) {
                        free(pbVar36);
                        pbVar36 = (byte *)FUN_00402de4(param_1,iVar11,"minage count",&local_190,
                                                       &local_198,local_d0);
                        if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
                        uVar26 = strtoul((char *)pbVar36,(char **)&local_188,0);
                        *(int *)((long)plVar35 + 0x44) = (int)uVar26;
                        if ((*local_188 != 0) || (pbVar23 = pbVar36, (int)uVar26 < 0)) {
                          pcVar18 = "%s:%d bad minimum age \'%s\'\n";
                          pbVar23 = local_190;
                          goto LAB_004067f0;
                        }
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"maxage");
                      if (iVar13 == 0) {
                        free(pbVar36);
                        pbVar36 = (byte *)FUN_00402de4(param_1,iVar11,"maxage count",&local_190,
                                                       &local_198,local_d0);
                        if (pbVar36 == (byte *)0x0) goto LAB_004061e8;
                        uVar26 = strtoul((char *)pbVar36,(char **)&local_188,0);
                        *(int *)(plVar35 + 9) = (int)uVar26;
                        if ((*local_188 != 0) || (pbVar23 = pbVar36, (int)uVar26 < 0)) {
                          pcVar18 = "%s:%d bad maximum age \'%s\'\n";
                          pbVar23 = local_190;
                          goto LAB_004067f0;
                        }
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"errors");
                      if (iVar13 == 0) {
                        FUN_004082cc(2,
                                     "%s: %d: the errors directive is deprecated and no longer used.\n"
                                     ,param_1,iVar11);
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"mail");
                      if (iVar13 == 0) {
                        free((void *)plVar35[0xf]);
                        pbVar5 = local_190;
                        plVar35[0xf] = 0;
                        __s = (byte *)FUN_00402de4(param_1,iVar11,"mail",&local_190,&local_198,
                                                   local_d0);
                        pbVar23 = __s;
                        if (__s == (byte *)0x0) {
LAB_004069fc:
                          plVar35[0xf] = 0;
                        }
                        else {
                          while( true ) {
                            bVar3 = *pbVar23;
                            if (bVar3 == 0) break;
                            if ((((*ppuVar21)[bVar3] >> 0xe & 1) == 0) || (bVar3 == 0x20)) {
                              FUN_004082cc(5,"%s:%d bad %s address %s\n",param_1,iVar11,"mail",
                                           pbVar5);
                              goto LAB_004069fc;
                            }
                            pbVar23 = pbVar23 + 1;
                          }
                          pcVar18 = strdup((char *)__s);
                          free(__s);
                          plVar35[0xf] = (long)pcVar18;
                          if (pcVar18 != (char *)0x0) goto LAB_004061e8;
                        }
                        goto LAB_004062bc;
                      }
                      iVar13 = strcmp((char *)pbVar36,"nomail");
                      if (iVar13 == 0) {
                        free((void *)plVar35[0xf]);
                        plVar35[0xf] = 0;
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"missingok");
                      if (iVar13 == 0) {
                        uVar16 = *(uint *)(plVar35 + 0x16) | 0x20;
                        goto LAB_00405f60;
                      }
                      iVar13 = strcmp((char *)pbVar36,"nomissingok");
                      if (iVar13 == 0) {
                        uVar16 = *(uint *)(plVar35 + 0x16) & 0xffffffdf;
                        goto LAB_00405f60;
                      }
                      iVar13 = strcmp((char *)pbVar36,"prerotate");
                      if (iVar13 == 0) {
                        free((void *)plVar35[10]);
                        local_1b0 = plVar35 + 10;
                        *local_1b0 = 0;
LAB_00406ad4:
                        uVar10 = 0x20;
                        local_1a8 = local_190;
                        goto LAB_00405f64;
                      }
                      iVar13 = strcmp((char *)pbVar36,"firstaction");
                      if (iVar13 == 0) {
                        free((void *)plVar35[0xc]);
                        local_1b0 = plVar35 + 0xc;
                        *local_1b0 = 0;
                        goto LAB_00406ad4;
                      }
                      iVar13 = strcmp((char *)pbVar36,"postrotate");
                      if (iVar13 == 0) {
                        free((void *)plVar35[0xb]);
                        local_1b0 = plVar35 + 0xb;
                        *local_1b0 = 0;
                        goto LAB_00406ad4;
                      }
                      iVar13 = strcmp((char *)pbVar36,"lastaction");
                      if (iVar13 == 0) {
                        free((void *)plVar35[0xd]);
                        local_1b0 = plVar35 + 0xd;
                        *local_1b0 = 0;
                        goto LAB_00406ad4;
                      }
                      iVar13 = strcmp((char *)pbVar36,"preremove");
                      if (iVar13 == 0) {
                        free((void *)plVar35[0xe]);
                        local_1b0 = plVar35 + 0xe;
                        *local_1b0 = 0;
                        goto LAB_00406ad4;
                      }
                      iVar13 = strcmp((char *)pbVar36,"tabooext");
                      if (iVar13 != 0) {
                        iVar13 = strcmp((char *)pbVar36,"taboopat");
                        if (iVar13 == 0) {
                          if (plVar35 != param_2) {
                            pcVar18 = 
                            "%s:%d taboopat may not appear inside of log file definition\n";
                            goto LAB_00406bb8;
                          }
                          free(pbVar36);
                          pbVar23 = (byte *)FUN_00402de4(param_1,iVar11,"taboopat",&local_190,
                                                         &local_198,local_d0);
                          pbVar36 = (byte *)0x0;
                          if (pbVar23 != (byte *)0x0) {
                            pbVar36 = pbVar23;
                            if (*pbVar23 == 0x2b) {
                              do {
                                pbVar36 = pbVar36 + 1;
                                if (((*ppuVar21)[*pbVar36] >> 0xd & 1) == 0) goto LAB_00406dfc;
                              } while (*pbVar36 != 0);
                            }
                            else {
                              FUN_00405838(DAT_0041d4d8,DAT_0041d4d4);
                              DAT_0041d4d4 = 0;
                              DAT_0041d4d8 = (void *)0x0;
LAB_00406dfc:
                              if (*pbVar36 != 0) {
                                local_170 = (char *)0x0;
                                for (local_188 = pbVar36;
                                    ((bVar3 = *local_188, ((*ppuVar21)[bVar3] >> 0xd & 1) == 0 &&
                                     (bVar3 != 0x2c)) && (bVar3 != 0)); local_188 = local_188 + 1) {
                                }
                                DAT_0041d4d8 = realloc(DAT_0041d4d8,
                                                       -(ulong)(DAT_0041d4d4 + 1U >> 0x1f) &
                                                       0xfffffff800000000 |
                                                       (ulong)(DAT_0041d4d4 + 1U) << 3);
                                iVar13 = asprintf(&local_170,"%.*s",
                                                  (ulong)(uint)((int)local_188 - (int)pbVar36));
                                if (iVar13 == -1) {
                                  uVar10 = 0x578;
                                  goto LAB_00406cd4;
                                }
                                *(char **)((long)DAT_0041d4d8 + (long)DAT_0041d4d4 * 8) = local_170;
                                DAT_0041d4d4 = DAT_0041d4d4 + 1;
                                pbVar36 = local_188;
                                if (*local_188 != 0x2c) goto LAB_00406eb8;
                                do {
                                  pbVar36 = pbVar36 + 1;
LAB_00406eb8:
                                } while ((*pbVar36 != 0) &&
                                        (((*ppuVar21)[*pbVar36] >> 0xd & 1) != 0));
                                goto LAB_00406dfc;
                              }
                            }
                            goto LAB_00405f64;
                          }
                          goto LAB_004061e8;
                        }
                        iVar13 = strcmp((char *)pbVar36,"include");
                        if (iVar13 == 0) {
                          free(pbVar36);
                          pbVar36 = (byte *)FUN_00402de4(param_1,iVar11,"include",&local_190,
                                                         &local_198,local_d0);
                          if (pbVar36 != (byte *)0x0) {
                            FUN_004082cc(2,"including %s\n",pbVar36);
                            if (DAT_0041d4e0 < 0x10) {
                              DAT_0041d4e0 = DAT_0041d4e0 + 1;
                              iVar13 = FUN_00407d8c(pbVar36,plVar35);
                              DAT_0041d4e0 = DAT_0041d4e0 - 1;
                              pbVar23 = pbVar36;
                              if (iVar13 == 0) goto LAB_00405f64;
                            }
                            else {
                              FUN_004082cc(5,"%s:%d include nesting too deep\n",param_1,iVar11);
                            }
                            local_1bc = 1;
                          }
                          goto LAB_004061e8;
                        }
                        iVar13 = strcmp((char *)pbVar36,"olddir");
                        if (iVar13 != 0) {
                          iVar13 = strcmp((char *)pbVar36,"extension");
                          if (iVar13 == 0) {
                            lVar22 = FUN_00402de4(param_1,iVar11,"extension name",&local_190,
                                                  &local_198,local_d0);
                            pbVar36 = (byte *)0x0;
                            if (lVar22 != 0) {
                              free((void *)plVar35[0x10]);
                              plVar35[0x10] = lVar22;
                              pcVar18 = "extension is now %s\n";
LAB_00407040:
                              FUN_004082cc(2,pcVar18,lVar22);
                              pbVar23 = (byte *)0x0;
                              goto LAB_00405f64;
                            }
                          }
                          else {
                            iVar13 = strcmp((char *)pbVar36,"addextension");
                            if (iVar13 != 0) {
                              iVar13 = strcmp((char *)pbVar36,"compresscmd");
                              if (iVar13 == 0) {
                                free((void *)plVar35[0x12]);
                                plVar35[0x12] = 0;
                                lVar22 = FUN_00402ed0(param_1,iVar11,"compress",&local_190,
                                                      &local_198,local_d0);
                                plVar35[0x12] = lVar22;
                                if (lVar22 != 0) {
                                  FUN_004082cc(2,"compress_prog is now %s\n",lVar22);
                                  pcVar18 = __xpg_basename((char *)plVar35[0x12]);
                                  pcVar18 = strdup(pcVar18);
                                  lVar22 = 0;
                                  do {
                                    iVar13 = strcmp((&PTR_DAT_00409ec8)[lVar22 * 2],pcVar18);
                                    if (iVar13 == 0) {
                                      free((void *)plVar35[0x14]);
                                      plVar35[0x14] = 0;
                                      pcVar31 = strdup((&PTR_DAT_00409ed0)[(long)(int)lVar22 * 2]);
                                      plVar35[0x14] = (long)pcVar31;
                                      FUN_004082cc(2,"compress_ext was changed to %s\n",pcVar31);
                                      break;
                                    }
                                    lVar22 = lVar22 + 1;
                                  } while (lVar22 != 5);
LAB_0040717c:
                                  free(pcVar18);
                                  goto LAB_00405f64;
                                }
                              }
                              else {
                                iVar13 = strcmp((char *)pbVar36,"uncompresscmd");
                                if (iVar13 == 0) {
                                  free((void *)plVar35[0x13]);
                                  plVar35[0x13] = 0;
                                  lVar22 = FUN_00402ed0(param_1,iVar11,"uncompress",&local_190,
                                                        &local_198,local_d0);
                                  plVar35[0x13] = lVar22;
                                  if (lVar22 != 0) {
                                    pcVar18 = "uncompress_prog is now %s\n";
LAB_00406fe0:
                                    FUN_004082cc(2,pcVar18,lVar22);
                                    goto LAB_00405f64;
                                  }
                                }
                                else {
                                  iVar13 = strcmp((char *)pbVar36,"compressoptions");
                                  if (iVar13 == 0) {
                                    if ((void *)plVar35[0x1b] != (void *)0x0) {
                                      free((void *)plVar35[0x1b]);
                                      plVar35[0x1b] = 0;
                                      *(undefined4 *)(plVar35 + 0x1c) = 0;
                                    }
                                    pcVar18 = (char *)FUN_00402d54(&local_190,local_198,local_d0);
                                    if (pcVar18 != (char *)0x0) {
                                      iVar13 = poptParseArgvString(pcVar18,plVar35 + 0x1c,
                                                                   plVar35 + 0x1b);
                                      if (iVar13 == 0) {
                                        FUN_004082cc(2,"compress_options is now %s\n",pcVar18);
                                        goto LAB_0040717c;
                                      }
                                      FUN_004082cc(5,"%s:%d invalid compression options\n",param_1,
                                                   iVar11);
                                      free(pcVar18);
                                    }
                                  }
                                  else {
                                    iVar13 = strcmp((char *)pbVar36,"compressext");
                                    if (iVar13 != 0) {
                                      FUN_004082cc(5,
                                                  "%s:%d unknown option \'%s\' -- ignoring line\n",
                                                  param_1,iVar11,pbVar36);
                                      bVar3 = *local_190;
                                      uVar16 = 4;
                                      goto LAB_00407300;
                                    }
                                    free((void *)plVar35[0x14]);
                                    plVar35[0x14] = 0;
                                    lVar22 = FUN_00402ed0(param_1,iVar11,"compress-ext",&local_190,
                                                          &local_198,local_d0);
                                    plVar35[0x14] = lVar22;
                                    if (lVar22 != 0) {
                                      pcVar18 = "compress_ext is now %s\n";
                                      goto LAB_00406fe0;
                                    }
                                  }
                                }
                              }
                              goto LAB_004062bc;
                            }
                            lVar22 = FUN_00402de4(param_1,iVar11,"addextension name",&local_190,
                                                  &local_198,local_d0);
                            pbVar36 = (byte *)0x0;
                            if (lVar22 != 0) {
                              free((void *)plVar35[0x11]);
                              plVar35[0x11] = lVar22;
                              pcVar18 = "addextension is now %s\n";
                              goto LAB_00407040;
                            }
                          }
                          goto LAB_004061e8;
                        }
                        free((void *)plVar35[3]);
                        plVar35[3] = 0;
                        lVar22 = FUN_00402ed0(param_1,iVar11,"olddir",&local_190,&local_198,local_d0
                                             );
                        plVar35[3] = lVar22;
                        if (lVar22 != 0) {
                          pcVar18 = "olddir is now %s\n";
                          goto LAB_00406fe0;
                        }
                        goto LAB_004062bc;
                      }
                      if (plVar35 == param_2) {
                        free(pbVar36);
                        pbVar23 = (byte *)FUN_00402de4(param_1,iVar11,"tabooext",&local_190,
                                                       &local_198,local_d0);
                        pbVar36 = (byte *)0x0;
                        if (pbVar23 != (byte *)0x0) {
                          pbVar36 = pbVar23;
                          if (*pbVar23 == 0x2b) {
                            do {
                              pbVar36 = pbVar36 + 1;
                              if (((*ppuVar21)[*pbVar36] >> 0xd & 1) == 0) goto LAB_00406c54;
                            } while (*pbVar36 != 0);
                          }
                          else {
                            FUN_00405838(DAT_0041d4d8,DAT_0041d4d4);
                            DAT_0041d4d4 = 0;
                            DAT_0041d4d8 = (void *)0x0;
LAB_00406c54:
                            if (*pbVar36 != 0) {
                              local_170 = (char *)0x0;
                              for (local_188 = pbVar36;
                                  ((bVar3 = *local_188, ((*ppuVar21)[bVar3] >> 0xd & 1) == 0 &&
                                   (bVar3 != 0x2c)) && (bVar3 != 0)); local_188 = local_188 + 1) {
                              }
                              DAT_0041d4d8 = realloc(DAT_0041d4d8,
                                                     -(ulong)(DAT_0041d4d4 + 1U >> 0x1f) &
                                                     0xfffffff800000000 |
                                                     (ulong)(DAT_0041d4d4 + 1U) << 3);
                              iVar13 = asprintf(&local_170,"*%.*s",
                                                (ulong)(uint)((int)local_188 - (int)pbVar36));
                              if (iVar13 == -1) {
                                uVar10 = 0x547;
LAB_00406cd4:
                                pcVar31 = "readConfigFile";
                                pcVar18 = "bytes != -1";
                                goto LAB_00406ce4;
                              }
                              *(char **)((long)DAT_0041d4d8 + (long)DAT_0041d4d4 * 8) = local_170;
                              DAT_0041d4d4 = DAT_0041d4d4 + 1;
                              pbVar36 = local_188;
                              if (*local_188 != 0x2c) goto LAB_00406d20;
                              do {
                                pbVar36 = pbVar36 + 1;
LAB_00406d20:
                              } while ((*pbVar36 != 0) && (((*ppuVar21)[*pbVar36] >> 0xd & 1) != 0))
                              ;
                              goto LAB_00406c54;
                            }
                          }
                          goto LAB_00405f64;
                        }
                        goto LAB_004061e8;
                      }
                      pcVar18 = "%s:%d tabooext may not appear inside of log file definition\n";
LAB_00406bb8:
                      FUN_004082cc(5,pcVar18,param_1,iVar11);
                      goto LAB_00406bc0;
                    }
                    *(undefined4 *)(plVar35 + 4) = 1;
                    plVar35[5] = 1;
                  }
                  goto LAB_00405f64;
                }
                uVar16 = *(uint *)(plVar35 + 0x16) & 0xffffdfff;
              }
            }
LAB_00405f60:
            *(uint *)(plVar35 + 0x16) = uVar16;
            pbVar23 = pbVar36;
LAB_00405f64:
            free(pbVar23);
            goto LAB_004075c0;
          }
          piVar17 = __errno_location();
          pcVar18 = strerror(*piVar17);
          pcVar31 = "Error mapping config file %s: %s\n";
          goto LAB_00405c64;
        }
        pcVar18 = "Ignoring %s because it\'s empty.\n";
      }
LAB_00405c8c:
      uVar19 = 2;
LAB_00405ce8:
      FUN_004082cc(uVar19,pcVar18,param_1);
      close(__fd);
      return 0;
    }
    pcVar18 = "Could not set flags on file %s\n";
  }
LAB_00405bd4:
  FUN_004082cc(5,pcVar18,param_1);
LAB_00405cb0:
  close(__fd);
  return 1;
code_r0x00405e18:
  if (local_1a8 == (byte *)0x0) {
    munmap(local_198,local_d0);
    close(__fd);
    return local_1bc;
  }
  FUN_004082cc(5,"%s:prerotate, postrotate or preremove without endscript\n",param_1);
LAB_0040664c:
  free(pbVar36);
  munmap(local_198,local_d0);
  goto LAB_00405cb0;
}

