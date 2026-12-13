// 功能：功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。
// rea decompile_all
// name: FUN_001440e4
// address: 0x1440e4
// body: available
// range: 0x1440e4-0x145043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001440e4(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  ushort **ppuVar9;
  void *__dest;
  long lVar10;
  size_t sVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  long *local_50;
  long *local_48;
  char local_40 [64];
  
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  pbVar13 = (byte *)*param_1;
  uVar6 = cstrConstruct(&local_50);
  uVar15 = uVar6 & 0xffffffff;
  if ((int)uVar6 != 0) goto LAB_00144704;
  lVar7 = FUN_00143d50(param_2);
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 8) = 2;
    while ((0x3a < *pbVar13 || ((0x400002000000001U >> ((ulong)*pbVar13 & 0x3f) & 1) == 0))) {
      cstrAppendChar();
      pbVar13 = pbVar13 + 1;
    }
    if (local_50[2] != 0) {
      *(undefined1 *)(*local_50 + local_50[2]) = 0;
    }
    uVar8 = cstrGetSzStrNoNULL(local_50);
    uVar6 = msgPropDescrFill(lVar7 + 0x20,uVar8,(int)local_50[2]);
    uVar15 = uVar6 & 0xffffffff;
    if ((int)uVar6 != 0) goto LAB_00144704;
    if (*pbVar13 == 0x3a) {
      *(undefined1 *)(lVar7 + 0x1c) = 1;
      if (pbVar13[1] == 0x52) {
        if (pbVar13[2] == 0x2c) {
          pbVar14 = pbVar13 + 3;
          if (pbVar13[3] == 0x42) {
            if (((pbVar13[4] == 0x52) && (pbVar13[5] == 0x45)) &&
               (pbVar13[6] == 0x2c || pbVar13[6] == 0x3a)) {
              *(undefined4 *)(lVar7 + 0x90) = 0;
              goto LAB_001442a0;
            }
          }
          else if (((pbVar13[3] == 0x45) && (pbVar13[4] == 0x52)) &&
                  ((pbVar13[5] == 0x45 && (pbVar13[6] == 0x2c || pbVar13[6] == 0x3a)))) {
            *(undefined4 *)(lVar7 + 0x90) = 1;
LAB_001442a0:
            pbVar14 = pbVar13 + 6;
            goto LAB_001441cc;
          }
          (*DAT_0016d678)(0,0xffffffff,"error: invalid regular expression type, rest of line %s",
                          pbVar14);
        }
        else {
          pbVar14 = pbVar13 + 2;
        }
LAB_001441cc:
        *(undefined2 *)(lVar7 + 0x8c) = 0;
        if (*pbVar14 == 0x2c) {
          ppuVar9 = __ctype_b_loc();
          pbVar13 = pbVar14 + 1;
          if (((*ppuVar9)[*pbVar13] >> 0xb & 1) == 0) {
            pbVar14 = pbVar14 + 1;
          }
          else {
            pbVar14 = pbVar14 + 2;
            *(ushort *)(lVar7 + 0x8c) = *pbVar13 - 0x30;
          }
        }
        pbVar13 = pbVar14;
        if (*pbVar14 == 0x2c) {
          bVar2 = pbVar14[1];
          pbVar13 = pbVar14 + 1;
          if (bVar2 == 0x44) {
            if (((pbVar14[2] == 0x46) && (pbVar14[3] == 0x4c)) &&
               ((pbVar14[4] == 0x54 && (!(pbVar14[5] != 0x2c && pbVar14[5] != 0x3a))))) {
              *(undefined4 *)(lVar7 + 0x94) = 0;
LAB_00144250:
              pbVar13 = pbVar14 + 5;
              goto LAB_00144370;
            }
          }
          else if (bVar2 == 0x42) {
            if ((((pbVar14[2] == 0x4c) && (pbVar14[3] == 0x41)) && (pbVar14[4] == 0x4e)) &&
               ((pbVar14[5] == 0x4b && (pbVar14[6] == 0x2c || pbVar14[6] == 0x3a)))) {
              uVar3 = 1;
LAB_00144368:
              pbVar13 = pbVar14 + 6;
              *(undefined4 *)(lVar7 + 0x94) = uVar3;
              goto LAB_00144370;
            }
          }
          else if (bVar2 == 0x46) {
            if (((pbVar14[2] == 0x49) && (pbVar14[3] == 0x45)) &&
               ((pbVar14[4] == 0x4c &&
                ((pbVar14[5] == 0x44 && (pbVar14[6] == 0x2c || pbVar14[6] == 0x3a)))))) {
              uVar3 = 2;
              goto LAB_00144368;
            }
          }
          else if (bVar2 == 0x5a) {
            if ((((pbVar14[2] == 0x45) && (pbVar14[3] == 0x52)) && (pbVar14[4] == 0x4f)) &&
               (pbVar14[5] == 0x2c || pbVar14[5] == 0x3a)) {
              *(undefined4 *)(lVar7 + 0x94) = 3;
              goto LAB_00144250;
            }
          }
          else if (bVar2 == 0x2c) {
            *(undefined4 *)(lVar7 + 0x94) = 0;
            goto LAB_00144370;
          }
          (*DAT_0016d678)(0,0xffffffff,
                          "template %s error: invalid regular expression type, rest of line %s",
                          *(undefined8 *)(param_2 + 8),pbVar13);
        }
LAB_00144370:
        *(undefined2 *)(lVar7 + 0x8a) = 0;
        if (*pbVar13 == 0x2c) {
          ppuVar9 = __ctype_b_loc();
          pbVar14 = pbVar13 + 1;
          if (((*ppuVar9)[*pbVar14] >> 0xb & 1) == 0) {
            pbVar13 = pbVar13 + 1;
          }
          else {
            pbVar13 = pbVar13 + 2;
            *(ushort *)(lVar7 + 0x8a) = *pbVar14 - 0x30;
          }
        }
        if (*pbVar13 == 0x3a) {
          *(undefined2 *)(lVar7 + 0x88) = 1;
          dbgprintf("we have a regexp and use match #%d, submatch #%d\n",
                    (long)*(short *)(lVar7 + 0x8a),(long)*(short *)(lVar7 + 0x8c));
        }
        else {
          uVar8 = *param_1;
          uVar6 = 0;
          pcVar12 = "error: invalid character in frompos after \"R\", property: \'%%%s\'";
LAB_001443c4:
          (*DAT_0016d678)(uVar6,0xffffffff,pcVar12,uVar8);
        }
      }
      else if (pbVar13[1] == 0x46) {
        if (pbVar13[2] == 0x3a) {
          *(undefined4 *)(lVar7 + 0x98) = 1;
          pbVar13 = pbVar13 + 2;
        }
        else {
          if (pbVar13[2] != 0x2c) {
            pcVar12 = "error: invalid character in frompos after \"F\", property: \'%%%s\'";
            uVar8 = *param_1;
            pbVar13 = pbVar13 + 2;
            goto LAB_001443c4;
          }
          *(undefined4 *)(lVar7 + 0x98) = 1;
          ppuVar9 = __ctype_b_loc();
          if (((*ppuVar9)[pbVar13[3]] >> 0xb & 1) == 0) {
            (*DAT_0016d678)(0,0xffffffff,
                            "error: invalid character in frompos after \"F,\", property: \'%%%s\' - using 9 (HT) as field delimiter"
                            ,*param_1);
            pbVar13 = pbVar13 + 3;
          }
          else {
            uVar5 = 0;
            pbVar13 = pbVar13 + 3;
            while (bVar2 = *pbVar13, ((*ppuVar9)[bVar2] >> 0xb & 1) != 0) {
              pbVar13 = pbVar13 + 1;
              uVar5 = ((uint)bVar2 + uVar5 * 10) - 0x30;
            }
            if (uVar5 < 0x100) {
              *(char *)(lVar7 + 0x9c) = (char)uVar5;
              bVar2 = *pbVar13;
              if (bVar2 == 0x2c) {
                iVar4 = 0;
                while( true ) {
                  pbVar13 = pbVar13 + 1;
                  if (((*ppuVar9)[*pbVar13] >> 0xb & 1) == 0) break;
                  iVar4 = (uint)*pbVar13 + iVar4 * 10 + -0x30;
                }
                *(int *)(lVar7 + 0x38) = iVar4;
              }
              else if (bVar2 != 0x3a) {
                uVar15 = 0xfffff7fd;
                parser_errmsg("error: invalid character \'%c\' in frompos after \"F,\", property: \'%s\' be sure to use DECIMAL character codes!"
                              ,bVar2,*param_1);
                goto LAB_00144704;
              }
              goto LAB_001444d4;
            }
            (*DAT_0016d678)(0,0xffffffff,
                            "error: non-USASCII delimiter character value %d in template - using 9 (HT) as substitute"
                           );
          }
        }
        *(undefined1 *)(lVar7 + 0x9c) = 9;
      }
      else {
        ppuVar9 = __ctype_b_loc();
        iVar4 = 0;
        while( true ) {
          pbVar13 = pbVar13 + 1;
          if (((*ppuVar9)[*pbVar13] >> 0xb & 1) == 0) break;
          iVar4 = (uint)*pbVar13 + iVar4 * 10 + -0x30;
        }
        *(int *)(lVar7 + 0x38) = iVar4;
        while ((0x3a < *pbVar13 || ((0x400002000000001U >> ((ulong)*pbVar13 & 0x3f) & 1) == 0))) {
          dbgprintf("error: extra character in frompos: \'%s\'\n",pbVar13);
          pbVar13 = pbVar13 + 1;
        }
      }
    }
LAB_001444d4:
    pbVar14 = pbVar13;
    if (*pbVar13 == 0x3a) {
      pbVar14 = pbVar13 + 1;
      if (*(short *)(lVar7 + 0x88) == 0) {
        if (pbVar13[1] == 0x24) {
          pbVar14 = pbVar13 + 2;
          *(undefined4 *)(lVar7 + 0x3c) = 9999999;
          goto LAB_00144528;
        }
        ppuVar9 = __ctype_b_loc();
        if (*(int *)(lVar7 + 0x98) == 1) {
          iVar4 = 0;
          while (bVar2 = *pbVar14, ((*ppuVar9)[bVar2] >> 0xb & 1) != 0) {
            pbVar14 = pbVar14 + 1;
            iVar4 = (uint)bVar2 + iVar4 * 10 + -0x30;
          }
          *(int *)(lVar7 + 0x40) = iVar4;
          if (*pbVar14 == 0x2c) {
            iVar4 = 0;
            while( true ) {
              pbVar14 = pbVar14 + 1;
              if (((*ppuVar9)[*pbVar14] >> 0xb & 1) == 0) break;
              iVar4 = (uint)*pbVar14 + iVar4 * 10 + -0x30;
            }
            goto LAB_0014491c;
          }
        }
        else {
          iVar4 = 0;
          while (bVar2 = *pbVar14, ((*ppuVar9)[bVar2] >> 0xb & 1) != 0) {
            pbVar14 = pbVar14 + 1;
            iVar4 = (uint)bVar2 + iVar4 * 10 + -0x30;
          }
LAB_0014491c:
          *(int *)(lVar7 + 0x3c) = iVar4;
        }
        while ((0x3a < *pbVar14 || ((0x400002000000001U >> ((ulong)*pbVar14 & 0x3f) & 1) == 0))) {
          dbgprintf("error: extra character in frompos: \'%s\'\n",pbVar14);
          pbVar14 = pbVar14 + 1;
        }
      }
      else {
        dbgprintf("debug: has regex \n");
        pcVar12 = strstr((char *)pbVar14,"--end");
        if (pcVar12 == (char *)0x0) {
          dbgprintf("error: can not find regex end in: \'%s\'\n",pbVar14);
          *(undefined2 *)(lVar7 + 0x88) = 0;
          goto LAB_00144528;
        }
        iVar4 = (int)pcVar12 - (int)pbVar14;
        __dest = malloc((long)(iVar4 + 1));
        if (__dest == (void *)0x0) {
          dbgprintf("Could not allocate memory for template parameter!\n");
          *(undefined2 *)(lVar7 + 0x88) = 0;
          goto LAB_00144134;
        }
        memcpy(__dest,pbVar14,(long)iVar4);
        *(undefined1 *)((long)__dest + (long)iVar4) = 0;
        dbgprintf("debug: regex detected: \'%s\'\n",__dest);
        iVar4 = (*DAT_0016d6b8)("../template.c","regexp","lmregexp",&DAT_0016d688);
        if (iVar4 == 0) {
          iVar4 = (*DAT_0016d690)(lVar7 + 0x48,__dest,*(int *)(lVar7 + 0x90) == 1);
          if (iVar4 != 0) {
            dbgprintf("error: can not compile regex: \'%s\'\n",__dest);
            goto LAB_00144820;
          }
        }
        else {
          dbgprintf("error %d trying to load regexp library - this may be desired and thus OK",iVar4
                   );
          if (DAT_0016d730 != 0) {
            DAT_0016d730 = 0;
            (*DAT_0016d678)(0,0xffffffff,
                            "regexp library could not be loaded (error %d), regexp ignored",iVar4);
          }
LAB_00144820:
          *(undefined2 *)(lVar7 + 0x88) = 2;
        }
        pbVar14 = (byte *)(pcVar12 + 5);
        free(__dest);
      }
    }
LAB_00144528:
    if (*pbVar14 == 0x3a) {
      pbVar14 = pbVar14 + 1;
LAB_00144550:
      if ((0x3a < *pbVar14) || ((0x400002000000001U >> ((ulong)*pbVar14 & 0x3f) & 1) == 0)) {
        lVar10 = 0;
        do {
          bVar2 = *pbVar14;
          if ((bVar2 < 0x3b) && ((0x400102000000001U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) break;
          iVar4 = tolower((uint)bVar2);
          local_40[lVar10] = (char)iVar4;
          lVar10 = lVar10 + 1;
          pbVar14 = pbVar14 + 1;
        } while (lVar10 != 0x3f);
        local_40[lVar10] = '\0';
        for (; bVar2 = *pbVar14, bVar2 != 0x25 && bVar2 != 0; pbVar14 = pbVar14 + 1) {
          if (bVar2 == 0x3a) goto LAB_001449e0;
          if (bVar2 == 0x2c) goto LAB_001449c8;
        }
        if (bVar2 == 0x2c) {
LAB_001449c8:
          pbVar14 = pbVar14 + 1;
        }
LAB_001449e0:
        iVar4 = strcmp(local_40,"date-mysql");
        if (iVar4 == 0) {
          uVar3 = 1;
        }
        else {
          iVar4 = strcmp(local_40,"date-pgsql");
          if (iVar4 == 0) {
            uVar3 = 4;
          }
          else {
            iVar4 = strcmp(local_40,"date-rfc3164");
            if (iVar4 == 0) {
              uVar3 = 2;
            }
            else {
              iVar4 = strcmp(local_40,"date-rfc3164-buggyday");
              if (iVar4 == 0) {
                uVar3 = 6;
              }
              else {
                iVar4 = strcmp(local_40,"date-rfc3339");
                if (iVar4 == 0) {
                  uVar3 = 3;
                }
                else {
                  iVar4 = strcmp(local_40,"date-unixtimestamp");
                  if (iVar4 == 0) {
                    uVar3 = 7;
                  }
                  else {
                    iVar4 = strcmp(local_40,"date-subseconds");
                    if (iVar4 == 0) {
                      uVar3 = 5;
                    }
                    else {
                      iVar4 = strcmp(local_40,"date-wdayname");
                      if (iVar4 == 0) {
                        uVar3 = 8;
                      }
                      else {
                        iVar4 = strcmp(local_40,"date-wday");
                        if (iVar4 == 0) {
                          uVar3 = 0x12;
                        }
                        else {
                          iVar4 = strcmp(local_40,"date-year");
                          if (iVar4 == 0) {
                            uVar3 = 9;
                          }
                          else {
                            iVar4 = strcmp(local_40,"date-month");
                            if (iVar4 == 0) {
                              uVar3 = 10;
                            }
                            else {
                              iVar4 = strcmp(local_40,"date-day");
                              if (iVar4 == 0) {
                                uVar3 = 0xb;
                              }
                              else {
                                iVar4 = strcmp(local_40,"date-hour");
                                if (iVar4 == 0) {
                                  uVar3 = 0xc;
                                }
                                else {
                                  iVar4 = strcmp(local_40,"date-minute");
                                  if (iVar4 == 0) {
                                    uVar3 = 0xd;
                                  }
                                  else {
                                    iVar4 = strcmp(local_40,"date-second");
                                    if (iVar4 == 0) {
                                      uVar3 = 0xe;
                                    }
                                    else {
                                      iVar4 = strcmp(local_40,"date-tzoffshour");
                                      if (iVar4 == 0) {
                                        uVar3 = 0xf;
                                      }
                                      else {
                                        iVar4 = strcmp(local_40,"date-tzoffsmin");
                                        if (iVar4 == 0) {
                                          uVar3 = 0x10;
                                        }
                                        else {
                                          iVar4 = strcmp(local_40,"date-tzoffsdirection");
                                          if (iVar4 == 0) {
                                            uVar3 = 0x11;
                                          }
                                          else {
                                            iVar4 = strcmp(local_40,"date-ordinal");
                                            if (iVar4 == 0) {
                                              uVar3 = 0x13;
                                            }
                                            else {
                                              iVar4 = strcmp(local_40,"date-week");
                                              if (iVar4 != 0) {
                                                iVar4 = strcmp(local_40,"date-utc");
                                                if (iVar4 == 0) {
                                                  *(byte *)(lVar7 + 0xaa) =
                                                       *(byte *)(lVar7 + 0xaa) | 1;
                                                }
                                                else {
                                                  iVar4 = strcmp(local_40,"lowercase");
                                                  if (iVar4 == 0) {
                                                    uVar3 = 2;
                                                  }
                                                  else {
                                                    iVar4 = strcmp(local_40,"uppercase");
                                                    if (iVar4 != 0) {
                                                      iVar4 = strcmp(local_40,"sp-if-no-1st-sp");
                                                      if (iVar4 == 0) {
                                                        bVar2 = *(byte *)(lVar7 + 0xa8) | 0x80;
                                                      }
                                                      else {
                                                        iVar4 = strcmp(local_40,"compressspace");
                                                        if (iVar4 == 0) {
                                                          bVar2 = *(byte *)(lVar7 + 0xa8) | 8;
                                                        }
                                                        else {
                                                          iVar4 = strcmp(local_40,"escape-cc");
                                                          if (iVar4 == 0) {
                                                            bVar2 = *(byte *)(lVar7 + 0xa8) | 4;
                                                          }
                                                          else {
                                                            iVar4 = strcmp(local_40,"drop-cc");
                                                            if (iVar4 == 0) {
                                                              bVar2 = *(byte *)(lVar7 + 0xa8) | 1;
                                                            }
                                                            else {
                                                              iVar4 = strcmp(local_40,"space-cc");
                                                              if (iVar4 == 0) {
                                                                bVar2 = *(byte *)(lVar7 + 0xa8) | 2;
                                                              }
                                                              else {
                                                                iVar4 = strcmp(local_40,
                                                  "drop-last-lf");
                                                  if (iVar4 == 0) {
                                                    bVar2 = *(byte *)(lVar7 + 0xa8) | 0x10;
                                                  }
                                                  else {
                                                    iVar4 = strcmp(local_40,"secpath-drop");
                                                    if (iVar4 == 0) {
                                                      bVar2 = *(byte *)(lVar7 + 0xa8) | 0x20;
                                                    }
                                                    else {
                                                      iVar4 = strcmp(local_40,"secpath-replace");
                                                      if (iVar4 != 0) {
                                                        iVar4 = strcmp(local_40,"pos-end-relative");
                                                        if (iVar4 == 0) {
                                                          bVar2 = *(byte *)(lVar7 + 0xa9) | 0x40;
                                                        }
                                                        else {
                                                          iVar4 = strcmp(local_40,"fixed-width");
                                                          if (iVar4 != 0) {
                                                            iVar4 = strcmp(local_40,"csv");
                                                            if (iVar4 == 0) {
                                                              if ((*(byte *)(lVar7 + 0xa9) & 0xf) ==
                                                                  0) {
                                                                bVar2 = *(byte *)(lVar7 + 0xa9) | 1;
LAB_00144df8:
                                                                *(byte *)(lVar7 + 0xa9) = bVar2;
                                                                goto LAB_00144550;
                                                              }
                                                              pcVar12 = 
                                                  "error: can only specify one option out of (json, jsonf, jsonr, jsonfr, csv) - csv ignored"
                                                  ;
                                                  }
                                                  else {
                                                    iVar4 = strcmp(local_40,"json");
                                                    if (iVar4 == 0) {
                                                      if ((*(byte *)(lVar7 + 0xa9) & 0xf) == 0) {
                                                        bVar2 = *(byte *)(lVar7 + 0xa9) | 2;
                                                        goto LAB_00144df8;
                                                      }
                                                      pcVar12 = 
                                                  "error: can only specify one option out of (json, jsonf, jsonr, jsonfr, csv) - json ignored"
                                                  ;
                                                  }
                                                  else {
                                                    iVar4 = strcmp(local_40,"jsonf");
                                                    if (iVar4 == 0) {
                                                      if ((*(byte *)(lVar7 + 0xa9) & 0xf) == 0) {
                                                        bVar2 = *(byte *)(lVar7 + 0xa9) | 4;
                                                        goto LAB_00144df8;
                                                      }
                                                      pcVar12 = 
                                                  "error: can only specify one option out of (json, jsonf, jsonr, jsonfr, csv) - jsonf ignored"
                                                  ;
                                                  }
                                                  else {
                                                    iVar4 = strcmp(local_40,"jsonr");
                                                    if (iVar4 == 0) {
                                                      if ((*(byte *)(lVar7 + 0xa9) & 0xf) == 0) {
                                                        bVar2 = *(byte *)(lVar7 + 0xa9) | 8;
                                                        goto LAB_00144df8;
                                                      }
                                                      pcVar12 = 
                                                  "error: can only specify one option out of (json, jsonf, jsonr, jsonfr, csv) - jsonr ignored"
                                                  ;
                                                  }
                                                  else {
                                                    iVar4 = strcmp(local_40,"jsonfr");
                                                    if (iVar4 != 0) {
                                                      iVar4 = strcmp(local_40,"mandatory-field");
                                                      if (iVar4 == 0) {
                                                        bVar2 = *(byte *)(lVar7 + 0xa9) | 0x20;
                                                        goto LAB_00144d90;
                                                      }
                                                      (*DAT_0016d678)(0,0xffffffff,
                                                                                                                                            
                                                  "template error: invalid field option \'%s\' specified - ignored"
                                                  ,local_40);
                                                  goto LAB_00144550;
                                                  }
                                                  if ((*(byte *)(lVar7 + 0xa9) & 0xf) == 0) {
                                                    bVar2 = *(byte *)(lVar7 + 0xa9) | 0x10;
                                                    goto LAB_00144df8;
                                                  }
                                                  pcVar12 = 
                                                  "error: can only specify one option out of (json, jsonf, jsonr, jsonfr, csv) - jsonfr ignored"
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  (*DAT_0016d678)(0,0xffffffff,pcVar12);
                                                  goto LAB_00144550;
                                                  }
                                                  bVar2 = *(byte *)(lVar7 + 0xa9) | 0x80;
                                                  }
LAB_00144d90:
                                                  *(byte *)(lVar7 + 0xa9) = bVar2;
                                                  goto LAB_00144550;
                                                  }
                                                  bVar2 = *(byte *)(lVar7 + 0xa8) | 0x40;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  *(byte *)(lVar7 + 0xa8) = bVar2;
                                                  goto LAB_00144550;
                                                  }
                                                  uVar3 = 1;
                                                  }
                                                  *(undefined4 *)(lVar7 + 0xa4) = uVar3;
                                                }
                                                goto LAB_00144550;
                                              }
                                              uVar3 = 0x14;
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
        *(undefined4 *)(lVar7 + 0xa0) = uVar3;
        goto LAB_00144550;
      }
    }
    uVar5 = *(uint *)(lVar7 + 0x38);
    uVar1 = *(uint *)(lVar7 + 0x3c);
    if ((*(byte *)(lVar7 + 0xa9) >> 6 & 1) == 0) {
      if (uVar1 < uVar5) goto LAB_00144578;
    }
    else if (uVar5 < uVar1) {
LAB_00144578:
      *(uint *)(lVar7 + 0x38) = uVar1;
      *(uint *)(lVar7 + 0x3c) = uVar5;
    }
    if (*pbVar14 == 0x3a) {
      uVar5 = cstrConstruct(&local_48);
      if (uVar5 != 0) {
        uVar15 = (ulong)uVar5;
        goto LAB_00144704;
      }
      while( true ) {
        pbVar14 = pbVar14 + 1;
        if ((*pbVar14 < 0x3b) && ((0x400002000000001U >> ((ulong)*pbVar14 & 0x3f) & 1) != 0)) break;
        cstrAppendChar();
      }
      if (local_48[2] != 0) {
        *(undefined1 *)(*local_48 + local_48[2]) = 0;
      }
    }
    if (local_48 == (long *)0x0) {
      if ((*(byte *)(lVar7 + 0x20) & 0xfd) == 200) {
        lVar10 = cstrGetSzStrNoNULL(local_50);
        pcVar12 = strdup((char *)(lVar10 + 2));
        *(char **)(lVar7 + 0x10) = pcVar12;
        iVar4 = (int)local_50[2] + -2;
      }
      else {
        pcVar12 = (char *)cstrGetSzStrNoNULL(local_50);
        pcVar12 = strdup(pcVar12);
        *(char **)(lVar7 + 0x10) = pcVar12;
        iVar4 = (int)local_50[2];
      }
      *(int *)(lVar7 + 0x18) = iVar4;
    }
    else {
      pcVar12 = (char *)cstrGetSzStrNoNULL();
      pcVar12 = strdup(pcVar12);
      *(char **)(lVar7 + 0x10) = pcVar12;
      sVar11 = strlen(pcVar12);
      *(int *)(lVar7 + 0x18) = (int)sVar11;
      rsCStrDestruct(&local_48);
    }
    if (*(long *)(lVar7 + 0x10) != 0) {
      if (*pbVar14 != 0) {
        pbVar14 = pbVar14 + 1;
      }
      *param_1 = pbVar14;
      goto LAB_00144704;
    }
    if (Debug != 0) {
      dbgprintf("template/do_Parameter: fieldName is NULL!\n");
    }
  }
LAB_00144134:
  uVar15 = 0xfffffffa;
LAB_00144704:
  if (local_50 != (long *)0x0) {
    rsCStrDestruct(&local_50);
  }
  return uVar15;
}

