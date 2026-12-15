// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401e78
// address: 0x401e78
// body: available
// range: 0x401e78-0x402ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40213c to 0x4018f0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00401e78(void)

{
  byte bVar1;
  ulong uVar2;
  FILE *pFVar3;
  size_t __nmemb;
  byte *__ptr;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  __ssize_t _Var15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  undefined8 *__ptr_00;
  long *plVar21;
  void *pvVar22;
  short sVar23;
  int iVar24;
  int local_3c;
  byte *local_28;
  size_t local_20 [2];
  undefined1 local_c;
  undefined8 local_8;
  
  iVar5 = FUN_0040351c();
  if (iVar5 != 0) {
    return iVar5;
  }
  if (DAT_0041e28c == 0) {
    DAT_0041e268 = open64(DAT_0041e270,0x242,0x1b4);
    if (DAT_0041e268 == -1) {
      piVar9 = __errno_location();
      pcVar16 = "Error: cannot create output file \'%s\'\n";
      iVar5 = *piVar9;
      goto LAB_00401ee4;
    }
  }
  else {
    DAT_0041e268 = open64(DAT_0041e270,0x82);
    if (DAT_0041e268 == -1) {
      piVar9 = __errno_location();
      iVar5 = *piVar9;
      pcVar16 = "Error: cannot open the UBI volume \'%s\'\n";
LAB_00401ee4:
      fprintf(stderr,pcVar16,DAT_0041e270);
      pFVar3 = stderr;
      pcVar16 = strerror(iVar5);
      fprintf(pFVar3,"       %s (error %d)\n",pcVar16,iVar5);
      return -1;
    }
    iVar5 = FUN_0040a1ec(DAT_0041e268,1);
    if (iVar5 != 0) {
      piVar9 = __errno_location();
      iVar5 = *piVar9;
      fputs("Error: ubi_set_property failed\n",stderr);
      pFVar3 = stderr;
      pcVar16 = strerror(iVar5);
      fprintf(pFVar3,"       %s (error %d)\n",pcVar16,iVar5);
      return -1;
    }
    if (DAT_0041e384 == 0) {
      for (iVar5 = 0; iVar5 < DAT_0041e4f0; iVar5 = iVar5 + 1) {
        iVar6 = FUN_0040a238(DAT_0041e268,iVar5);
        if ((iVar6 < 0) || (iVar6 == 1)) {
          local_28 = (byte *)0x0;
          goto LAB_00402c0c;
        }
      }
    }
  }
  goto LAB_00401fa8;
LAB_00402c0c:
  printf("%s: %s (%c/%c) ","mkfs.ubifs","UBI volume is not empty.  Format anyways?",'y','N');
  fflush(stdout);
  _Var15 = getline((char **)&local_28,local_20,stdin);
  if (_Var15 == -1) {
    printf("failed to read prompt; assuming \'%s\'\n","no");
  }
  __ptr = local_28;
  iVar5 = strcmp("\n",(char *)local_28);
  if (iVar5 == 0) goto LAB_00402198;
  bVar1 = *__ptr;
  if (bVar1 == 0x59) {
LAB_00402170:
    bVar4 = true;
    goto LAB_00402174;
  }
  if (bVar1 < 0x5a) {
    if (bVar1 == 0x4e) goto LAB_00402198;
  }
  else {
    if (bVar1 == 0x6e) goto LAB_00402198;
    if (bVar1 == 0x79) goto LAB_00402170;
  }
  puts("unknown response; please try again");
  goto LAB_00402c0c;
LAB_00402ac8:
  if (DAT_0041e3d0 <= iVar6) goto code_r0x00402ad8;
  iVar5 = FUN_004055ac(iVar6 + 3);
  if (iVar5 != 0) goto LAB_00402b40;
  iVar6 = iVar6 + 1;
  goto LAB_00402ac8;
code_r0x00402ad8:
  iVar24 = DAT_0041e3d0 + 3 + DAT_0041e3d4;
  for (iVar6 = 0; iVar6 < DAT_0041e3e0; iVar6 = iVar6 + 1) {
    iVar5 = FUN_004055ac(iVar6 + iVar24);
    if (iVar5 != 0) goto LAB_00402b40;
  }
  iVar5 = 0;
  goto LAB_00402b40;
LAB_00402198:
  bVar4 = false;
LAB_00402174:
  free(__ptr);
  if (!bVar4) {
    fputs("Error: UBI volume is not empty\n",stderr);
    return -1;
  }
LAB_00401fa8:
  local_20[0]._0_4_ = 0;
  DAT_0041e388 = 0x40;
  DAT_0041e398 = 1;
  local_28 = (byte *)CONCAT44(local_28._4_4_,(DAT_0041e420 + -3) - (DAT_0041e3d0 + DAT_0041e3e0));
  iVar5 = FUN_00405b14(&DAT_0041e388,&local_28,local_20);
  if (iVar5 != 0) goto LAB_00402b40;
  DAT_0041e3d8 = DAT_0041e3d0 + 3;
  DAT_0041e2a0 = DAT_0041e3d8 + DAT_0041e3d4 + DAT_0041e3e0;
  DAT_0041e3dc = DAT_0041e3d8 + DAT_0041e3d4 + -1;
  DAT_0041e290 = 0;
  DAT_0041e3e8 = DAT_0041e2a0;
  DAT_0041e5f0 = (void *)FUN_004031b8((long)DAT_0041e3e4 * 0xc);
  piVar9 = (int *)FUN_004031b8((long)DAT_0041e3d4 * 0xc);
  iVar24 = DAT_0041e418;
  iVar6 = DAT_0041e3d4;
  DAT_0041e5f8 = piVar9;
  for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
    *piVar9 = iVar24;
    piVar9[1] = 0;
    piVar9 = piVar9 + 2;
  }
  DAT_0041e468 = DAT_0041e414 + 0x37U & -DAT_0041e414;
  DAT_0041e46c = DAT_0041e414 + 0x109fU & -DAT_0041e414;
  if (0 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: dead_wm %d  dark_wm %d\n","init",DAT_0041e468,DAT_0041e46c);
  }
  DAT_0041e298 = (void *)FUN_004031b8((long)DAT_0041e418);
  DAT_0041e2c0 = (void *)FUN_004031b8(0x4030);
  DAT_0041e2d8 = (void *)FUN_004031b8(0x1000);
  pvVar10 = calloc(1,0x13b98);
  if (pvVar10 == (void *)0x0) {
    piVar9 = __errno_location();
    iVar5 = *piVar9;
    fprintf(stderr,"%s: error!: out of memory\n","mkfs.ubifs");
    pFVar3 = stderr;
    pcVar16 = strerror(iVar5);
    fprintf(pFVar3,"%*serror %d (%s)\n",0xc,"",iVar5,pcVar16);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  DAT_0041e2d0 = pvVar10;
  iVar5 = FUN_004069a0();
  pcVar16 = DAT_0041e280;
  if (iVar5 != 0) goto LAB_00402b40;
  if (DAT_0041e280 == (char *)0x0) {
    DAT_0041e328 = time((time_t *)0x0);
    DAT_0041e2f0 = 0x41ed;
    DAT_0041e338 = DAT_0041e328;
    DAT_0041e348 = DAT_0041e328;
LAB_0040226c:
    lVar11 = FUN_004071c0(&DAT_0040d059);
    if (((lVar11 == 0) || (lVar18 = FUN_004071dc(lVar11,""), lVar18 == 0)) ||
       (iVar5 = FUN_004071f8(&DAT_0041e2e0,lVar11,lVar18), iVar5 == 0)) {
      DAT_0041e2a4 = 0;
      iVar5 = FUN_00404f40(DAT_0041e280,1,&DAT_0041e2e0,DAT_0041e280 != (char *)0x0);
      if (iVar5 != 0) goto LAB_00402b40;
      lVar11 = 0;
      do {
        local_20[0]._0_4_ = (uint)local_20[0] & 0xffffff00;
        for (plVar21 = *(long **)((long)DAT_0041e2d0 + lVar11); plVar21 != (long *)0x0;
            plVar21 = (long *)*plVar21) {
          if (1 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: %s\n","add_multi_linked_files",(char *)plVar21[6]);
          }
          iVar5 = FUN_00404884(plVar21[6],plVar21 + 4,*(undefined4 *)(plVar21 + 5),local_20,
                               plVar21 + 7);
          if (iVar5 != 0) goto LAB_00402b40;
        }
        bVar4 = lVar11 != 0x13b90;
        lVar11 = lVar11 + 8;
      } while (bVar4);
      iVar5 = FUN_004043c0(0);
      if (iVar5 != 0) goto LAB_00402b40;
      DAT_0041e580 = DAT_0041e2a0;
      DAT_0041e2a0 = DAT_0041e2a0 + 1;
      iVar5 = FUN_004055ac();
      if (iVar5 != 0) goto LAB_00402b40;
      FUN_00403050(DAT_0041e580,0,0);
      DAT_0041e430 = DAT_0041e430 + 1;
      if (0 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: leaf node count: %zd\n","write_index",DAT_0041e2b8);
      }
      DAT_0041e2a4 = 0x20;
      iVar5 = (DAT_0041e40c + 0xc) * DAT_0041e410 + 0x1c;
      pvVar10 = (void *)FUN_004031b8();
      __nmemb = DAT_0041e2b8;
      if ((DAT_0041e2b8 & 0xe000000000000000) == 0) {
        plVar21 = (long *)FUN_004031b8(DAT_0041e2b8 << 3);
        *plVar21 = DAT_0041e2b0;
        for (uVar12 = 1; uVar12 < __nmemb; uVar12 = uVar12 + 1) {
          plVar21[uVar12] = *(long *)plVar21[uVar12 - 1];
        }
        qsort(plVar21,__nmemb,8,(__compar_fn_t)&LAB_00402fac);
        iVar6 = DAT_0041e290;
        uVar13 = (ulong)DAT_0041e410;
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = DAT_0041e2b8 / uVar13;
        }
        if (DAT_0041e2b8 != uVar12 * uVar13) {
          uVar12 = uVar12 + 1;
        }
        iVar24 = 0;
        local_3c = DAT_0041e2a0;
        plVar19 = plVar21;
        for (uVar13 = 0; uVar12 != uVar13; uVar13 = uVar13 + 1) {
          iVar24 = DAT_0041e410;
          if (uVar12 - 1 == uVar13) {
            iVar7 = 0;
            if ((long)DAT_0041e410 != 0) {
              iVar7 = (int)(DAT_0041e2b8 / (ulong)(long)DAT_0041e410);
            }
            iVar7 = (int)DAT_0041e2b8 - iVar7 * DAT_0041e410;
            if (iVar7 != 0) {
              iVar24 = iVar7;
            }
          }
          memset(pvVar10,0,(long)iVar5);
          *(short *)((long)pvVar10 + 0x18) = (short)iVar24;
          *(undefined1 *)((long)pvVar10 + 0x14) = 9;
          *(undefined2 *)((long)pvVar10 + 0x1a) = 0;
          for (lVar11 = 0; (int)lVar11 < iVar24; lVar11 = lVar11 + 1) {
            lVar18 = ((long)DAT_0041e40c + 0xc) * lVar11;
            *(undefined8 *)((long)pvVar10 + lVar18 + 0x28) = *(undefined8 *)(plVar19[lVar11] + 0x10)
            ;
            lVar17 = plVar19[lVar11];
            *(undefined4 *)((long)pvVar10 + lVar18 + 0x1c) = *(undefined4 *)(lVar17 + 0x20);
            *(undefined4 *)((long)pvVar10 + lVar18 + 0x20) = *(undefined4 *)(lVar17 + 0x24);
            *(undefined4 *)((long)pvVar10 + lVar18 + 0x24) = *(undefined4 *)(lVar17 + 0x28);
          }
          iVar7 = iVar24;
          if (iVar24 < 0) {
            iVar7 = 0;
          }
          plVar19 = plVar19 + iVar7;
          FUN_004054a4(pvVar10,iVar24);
        }
        sVar23 = 0;
        lVar11 = 1;
        while (1 < uVar13) {
          sVar23 = sVar23 + 1;
          uVar12 = 0;
          iVar7 = (DAT_0041e40c + 0xc) * iVar24;
          uVar14 = (ulong)DAT_0041e410;
          lVar11 = lVar11 * uVar14;
          uVar2 = 0;
          if (uVar14 != 0) {
            uVar2 = ((uVar14 - 1) + uVar13) / uVar14;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
          plVar19 = plVar21;
          do {
            iVar24 = DAT_0041e410;
            if (uVar2 - 1 == uVar12) {
              iVar8 = 0;
              if ((long)DAT_0041e410 != 0) {
                iVar8 = (int)(uVar13 / (ulong)(long)DAT_0041e410);
              }
              iVar8 = (int)uVar13 - iVar8 * DAT_0041e410;
              if (iVar8 != 0) {
                iVar24 = iVar8;
              }
            }
            memset(pvVar10,0,(long)iVar5);
            *(short *)((long)pvVar10 + 0x18) = (short)iVar24;
            *(undefined1 *)((long)pvVar10 + 0x14) = 9;
            *(short *)((long)pvVar10 + 0x1a) = sVar23;
            plVar20 = plVar19;
            for (lVar18 = 0; (int)lVar18 < iVar24; lVar18 = lVar18 + 1) {
              iVar8 = iVar7 + 0x1c;
              if (lVar18 + (long)DAT_0041e410 * uVar12 != uVar13 - 1) {
                iVar8 = iVar5;
              }
              if (DAT_0041e418 < iVar6 + iVar8) {
                iVar6 = 0;
                local_3c = local_3c + 1;
              }
              lVar17 = ((long)DAT_0041e40c + 0xc) * lVar18;
              *(undefined8 *)((long)pvVar10 + lVar17 + 0x28) = *(undefined8 *)(*plVar20 + 0x10);
              *(int *)((long)pvVar10 + lVar17 + 0x1c) = local_3c;
              *(int *)((long)pvVar10 + lVar17 + 0x20) = iVar6;
              *(int *)((long)pvVar10 + lVar17 + 0x24) = iVar8;
              iVar6 = iVar6 + (iVar8 + 7U & 0xfffffff8);
              plVar20 = plVar20 + lVar11;
            }
            iVar8 = iVar24;
            if (iVar24 < 0) {
              iVar8 = 0;
            }
            plVar19 = (long *)((long)plVar19 + (long)iVar8 * lVar11 * 8);
            FUN_004054a4(pvVar10,iVar24);
            uVar12 = uVar12 + 1;
          } while (uVar2 != uVar12);
          uVar13 = uVar2;
        }
        for (uVar12 = 0; uVar12 < DAT_0041e2b8; uVar12 = uVar12 + 1) {
          free((void *)plVar21[uVar12]);
        }
        free(plVar21);
        free(pvVar10);
        if (0 < DAT_0041e380) {
          printf("mkfs.ubifs: %s: zroot is at %d:%d len %d\n","write_index",DAT_0041e3b8,
                 DAT_0041e3bc,DAT_0041e3c0);
        }
        DAT_0041e3cc = DAT_0041e414 + -1 + DAT_0041e290 & -DAT_0041e414;
        DAT_0041e3c8 = DAT_0041e2a0;
        iVar5 = DAT_0041e380;
        if (0 < DAT_0041e380) {
          iVar5 = printf("mkfs.ubifs: %s: ihead is at %d:%d\n","write_index",DAT_0041e2a0,
                         DAT_0041e3cc);
        }
        iVar5 = FUN_004043c0(iVar5);
        if (iVar5 != 0) goto LAB_00402b40;
        DAT_0041e41c = DAT_0041e2a0;
        if (DAT_0041e2a0 <= DAT_0041e420) {
          DAT_0041e3e4 = DAT_0041e2a0 - DAT_0041e3e8;
          if (DAT_0041e620 != 0) {
            printf("\tsuper lebs:   %d\n",1);
            printf("\tmaster lebs:  %d\n",2);
            printf("\tlog_lebs:     %d\n",DAT_0041e3d0);
            printf("\tlpt_lebs:     %d\n",DAT_0041e3d4);
            printf("\torph_lebs:    %d\n",DAT_0041e3e0);
            printf("\tmain_lebs:    %d\n",DAT_0041e3e4);
            printf("\tgc lebs:      %d\n",1);
            printf("\tindex lebs:   %d\n",DAT_0041e438);
            printf("\tleb_cnt:      %d\n",DAT_0041e41c);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: total_free:  %llu\n","finalize_leb_cnt",DAT_0041e440);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: total_dirty: %llu\n","finalize_leb_cnt",DAT_0041e448);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: total_used:  %llu\n","finalize_leb_cnt",DAT_0041e450);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: total_dead:  %llu\n","finalize_leb_cnt",DAT_0041e458);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: total_dark:  %llu\n","finalize_leb_cnt",DAT_0041e460);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: index size:  %llu\n","finalize_leb_cnt",DAT_0041e428);
          }
          if (0 < DAT_0041e380) {
            printf("mkfs.ubifs: %s: empty_lebs:  %d\n","finalize_leb_cnt",DAT_0041e430);
          }
          iVar5 = FUN_00405c18(&DAT_0041e388);
          if (iVar5 == 0) {
            iVar6 = DAT_0041e5cc;
            do {
              iVar6 = iVar6 + 1;
              if (DAT_0041e3dc < iVar6) {
                iVar5 = FUN_0040561c();
                if ((iVar5 == 0) && (iVar5 = FUN_00401d48(), iVar5 == 0)) {
                  local_c = 10;
                  local_8 = 0;
                  iVar5 = FUN_004055bc(local_20,0x20,3);
                  if (iVar5 == 0) {
                    iVar6 = 1;
                    goto LAB_00402ac8;
                  }
                }
                break;
              }
              iVar5 = FUN_004055ac();
            } while (iVar5 == 0);
          }
          goto LAB_00402b40;
        }
        fprintf(stderr,"Error: max_leb_cnt too low (%d needed)\n",DAT_0041e2a0);
      }
      else {
        free(pvVar10);
        fprintf(stderr,"Error: index is too big (%zu entries)\n",__nmemb);
      }
    }
  }
  else {
    iVar5 = FUN_0040a2e8(DAT_0041e280,&DAT_0041e2e0);
    if (iVar5 == 0) {
      if (DAT_0041e288 != 0) {
        DAT_0041e2f8 = 0;
      }
      goto LAB_0040226c;
    }
    piVar9 = __errno_location();
    iVar5 = *piVar9;
    fprintf(stderr,"Error: bad root file-system directory \'%s\'\n",pcVar16);
    pFVar3 = stderr;
    pcVar16 = strerror(iVar5);
    fprintf(pFVar3,"       %s (error %d)\n",pcVar16,iVar5);
  }
  iVar5 = -1;
LAB_00402b40:
  free(DAT_0041e5f0);
  free(DAT_0041e5f8);
  free(DAT_0041e298);
  free(DAT_0041e2c0);
  free(DAT_0041e2d8);
  lVar11 = 0;
  do {
    pvVar10 = DAT_0041e2d0;
    __ptr_00 = *(void **)((long)DAT_0041e2d0 + lVar11);
    while (__ptr_00 != (void *)0x0) {
      pvVar22 = (void *)*__ptr_00;
      free((void *)__ptr_00[6]);
      free(__ptr_00);
      __ptr_00 = pvVar22;
    }
    bVar4 = lVar11 != 0x13b90;
    lVar11 = lVar11 + 8;
  } while (bVar4);
  free(pvVar10);
  FUN_004069f8();
  FUN_004073fc();
  if (iVar5 != 0) {
    FUN_004032d4();
    return iVar5;
  }
  iVar5 = FUN_004032d4();
  if (iVar5 != 0) {
    return iVar5;
  }
  if (DAT_0041e620 == 0) {
    return 0;
  }
  puts("Success!");
  return 0;
}

