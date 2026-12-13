// 功能：功能未能确认；可见对 __ctype_b_loc、strncmp 的调用。
// rea decompile_all
// name: FUN_00414fe4
// address: 0x414fe4
// body: available
// range: 0x414fe4-0x41a07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41612c to 0x403dc0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x416240 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

code * FUN_00414fe4(long param_1,long *param_2)

{
  code **ppcVar1;
  undefined **ppuVar2;
  code cVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  ushort **ppuVar19;
  FILE *pFVar20;
  size_t sVar21;
  void *__src;
  undefined8 uVar22;
  undefined8 uVar23;
  code *pcVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte *pbVar28;
  char *pcVar29;
  char *pcVar30;
  ulong uVar31;
  undefined2 *puVar32;
  uint uVar33;
  ushort *puVar34;
  code *pcVar35;
  ulong uVar36;
  code *pcVar37;
  undefined1 *puVar38;
  long lVar39;
  char *pcVar40;
  undefined4 *puVar41;
  undefined4 *puVar42;
  long lVar43;
  code *pcVar44;
  ulong uVar45;
  undefined **ppuVar46;
  size_t sVar47;
  code *pcVar48;
  int *piVar49;
  char *local_16e0;
  char *local_16a8;
  char *local_16a0 [2];
  undefined8 local_1690;
  undefined8 uStack_1688;
  char *local_1680;
  undefined8 local_1678;
  code *local_1660 [50];
  undefined8 local_14d0;
  FILE *local_14c8;
  undefined8 local_14c0;
  undefined8 local_14b8;
  undefined8 local_14b0;
  undefined8 local_14a8;
  undefined8 local_14a0;
  undefined4 local_1494;
  undefined4 local_1488;
  char *local_1478;
  undefined1 auStack_144a [5194];
  
  if (param_2[0x298] != 0) {
    FUN_004134a8(param_2,1,0);
  }
  uVar45 = 0;
  uVar36 = 1;
  while( true ) {
    lVar39 = (long)(int)uVar36;
    if (*(char *)(param_1 + lVar39) == '\0') break;
    if (uVar45 == 0x32) goto LAB_00415128;
    ppuVar19 = __ctype_b_loc();
    puVar34 = *ppuVar19;
    do {
      bVar8 = *(byte *)(param_1 + lVar39);
      iVar12 = (int)lVar39;
      pcVar35 = (code *)(param_1 + lVar39);
      lVar39 = lVar39 + 1;
    } while ((puVar34[bVar8] >> 0xd & 1) != 0);
    if (bVar8 == 0) break;
    if (bVar8 == 0x27 || bVar8 == 0x22) {
      uVar14 = iVar12 + 1;
      local_1660[uVar45] = (code *)(param_1 + (int)uVar14);
      while( true ) {
        puVar38 = (undefined1 *)(param_1 + (int)uVar14);
        bVar4 = *(byte *)(param_1 + (int)uVar14);
        uVar15 = uVar14;
        if (bVar4 == 0) break;
        uVar15 = uVar14 + 1;
        if (bVar8 == bVar4) {
          *puVar38 = 0;
          break;
        }
        if (((bVar4 == 0x5c) && (bVar8 == 0x22)) && (puVar38[1] != '\0')) {
          uVar14 = uVar15;
        }
        uVar14 = uVar14 + 1;
      }
      uVar36 = (ulong)uVar15;
      if (bVar8 == 0x22) goto LAB_004150bc;
    }
    else {
      uVar31 = (ulong)iVar12;
      local_1660[uVar45] = pcVar35;
      do {
        pbVar28 = (byte *)(param_1 + uVar31);
        uVar36 = uVar31 & 0xffffffff;
        puVar38 = (undefined1 *)(param_1 + uVar31);
        if (*pbVar28 == 0) goto LAB_004150bc;
        uVar36 = (ulong)((int)uVar31 + 1);
        uVar31 = uVar31 + 1;
      } while ((puVar34[*pbVar28] >> 0xd & 1) == 0);
      *puVar38 = 0;
LAB_004150bc:
      FUN_004070a0();
    }
    uVar45 = uVar45 + 1;
  }
  if ((int)uVar45 == 0) {
    return (code *)(uVar45 & 0xffffffff);
  }
  uVar45 = uVar45 & 0xffffffff;
LAB_00415128:
  pcVar35 = local_1660[0];
  iVar10 = FUN_0040602c(local_1660[0]);
  cVar3 = *pcVar35;
  sVar47 = (size_t)iVar10;
  FUN_0040f224(param_2);
  pcVar35 = local_1660[0];
  iVar12 = (int)uVar45;
  if (cVar3 == (code)0x61) {
    iVar11 = strncmp((char *)local_1660[0],"auth",(long)iVar10);
    if (iVar11 == 0) {
      if (iVar12 == 2) {
        FUN_00414204(param_2,0);
        iVar12 = FUN_0040ea74(local_1660[1]);
        if (iVar12 == 0) {
          sqlite3_set_authorizer(*param_2,0,0);
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x0;
          sqlite3_set_authorizer(*param_2,FUN_0040b970,param_2);
        }
      }
      else {
        pcVar37 = (code *)0x1;
        fputs("Usage: .auth ON|OFF\n",stderr);
      }
      goto LAB_0041518c;
    }
    iVar11 = strncmp((char *)pcVar35,"archive",(long)iVar10);
    if (iVar11 == 0) {
      FUN_00414204(param_2,0);
      uVar45 = FUN_004146f0(param_2,0,local_1660,uVar45 & 0xffffffff);
      pcVar37 = (code *)(uVar45 & 0xffffffff);
      goto LAB_0041518c;
    }
  }
  bVar7 = 2 < iVar10;
  bVar5 = cVar3 == (code)0x62;
  if ((bVar5 && bVar7) && (iVar11 = strncmp((char *)pcVar35,"backup",(long)iVar10), iVar11 == 0)) {
LAB_00415368:
    pcVar40 = (char *)0x0;
    pcVar35 = (code *)0x0;
    pcVar37 = (code *)0x0;
    for (lVar39 = 1; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
      pcVar24 = local_1660[lVar39];
      if (*pcVar24 == (code)0x2d) {
        pcVar48 = pcVar24;
        if (pcVar24[1] == (code)0x2d) {
          pcVar48 = pcVar24 + 1;
        }
        iVar10 = strcmp((char *)pcVar48,"-append");
        if (iVar10 != 0) {
          fprintf(stderr,"unknown option: %s\n",(char *)pcVar24);
          return (code *)0x1;
        }
        pcVar40 = "apndvfs";
        pcVar24 = pcVar37;
      }
      else if (pcVar37 != (code *)0x0) {
        if (pcVar35 != (code *)0x0) {
          pcVar40 = "Usage: .backup ?DB? ?--append? FILENAME\n";
          goto LAB_00415328;
        }
        pcVar35 = pcVar37;
      }
      pcVar37 = pcVar24;
    }
    if (pcVar37 == (code *)0x0) {
      pcVar40 = "missing FILENAME argument on .backup\n";
LAB_00415328:
      fputs(pcVar40,stderr);
      return (code *)0x1;
    }
    if (pcVar35 == (code *)0x0) {
      pcVar35 = (code *)&DAT_0041bd51;
    }
    iVar12 = sqlite3_open_v2(pcVar37,&local_14d0,6,pcVar40);
    if (iVar12 == 0) {
      FUN_00414204(param_2,0);
      lVar39 = sqlite3_backup_init(local_14d0,&DAT_0041bd51,*param_2,pcVar35);
      pFVar20 = stderr;
      if (lVar39 == 0) {
        pcVar37 = (code *)sqlite3_errmsg(local_14d0);
        pcVar40 = "Error: %s\n";
        goto LAB_00415418;
      }
      do {
        iVar12 = sqlite3_backup_step(lVar39,100);
      } while (iVar12 == 0);
      sqlite3_backup_finish(lVar39);
      pFVar20 = stderr;
      if (iVar12 != 0x65) {
        pcVar40 = (char *)sqlite3_errmsg(local_14d0);
        fprintf(pFVar20,"Error: %s\n",pcVar40);
      }
      pcVar37 = (code *)(ulong)(iVar12 != 0x65);
      FUN_0041468c(local_14d0);
      goto LAB_0041518c;
    }
LAB_004153b8:
    pcVar40 = "Error: cannot open \"%s\"\n";
    pFVar20 = stderr;
LAB_00415418:
    fprintf(pFVar20,pcVar40,pcVar37);
    FUN_0041468c(local_14d0);
    return (code *)0x1;
  }
  bVar6 = cVar3 != (code)0x73;
  if (!bVar7 || bVar6) {
    if (bVar5 && bVar7) {
      iVar11 = strncmp((char *)pcVar35,"bail",(long)iVar10);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          DAT_00433e00 = FUN_0040ea74(local_1660[1]);
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .bail on|off\n",stderr);
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"binary",(long)iVar10);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          FUN_0040ea74(local_1660[1]);
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .binary on|off\n",stderr);
        }
        goto LAB_0041518c;
      }
LAB_00415294:
      iVar11 = strncmp((char *)pcVar35,"breakpoint",(long)iVar10);
      if (iVar11 == 0) {
        DAT_00433e04 = DAT_00433e04 + 1;
        pcVar37 = (code *)0x0;
        goto LAB_0041518c;
      }
LAB_00415594:
      if (cVar3 == (code)0x63 && bVar7) {
        iVar11 = strncmp((char *)pcVar35,"changes",(long)iVar10);
        if (iVar11 == 0) {
          if (iVar12 == 2) {
            iVar12 = FUN_0040ea74(local_1660[1]);
            if (iVar12 == 0) {
              *(uint *)(param_2 + 10) = *(uint *)(param_2 + 10) & 0xffffffdf;
              pcVar37 = (code *)0x0;
            }
            else {
              pcVar37 = (code *)0x0;
              *(uint *)(param_2 + 10) = *(uint *)(param_2 + 10) | 0x20;
            }
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Usage: .changes on|off\n",stderr);
          }
          goto LAB_0041518c;
        }
        iVar11 = strncmp((char *)pcVar35,"check",(long)iVar10);
        if (iVar11 == 0) {
          FUN_0040cb58(param_2);
          if (iVar12 == 2) {
            pFVar20 = fopen64("testcase-out.txt","rb");
            if (pFVar20 != (FILE *)0x0) {
              fseek(pFVar20,0,2);
              sVar47 = ftell(pFVar20);
              rewind(pFVar20);
              pcVar40 = (char *)sqlite3_malloc64(sVar47 + 1);
              if (pcVar40 != (char *)0x0) {
                sVar21 = fread(pcVar40,sVar47,1,pFVar20);
                fclose(pFVar20);
                pcVar35 = local_1660[1];
                if (sVar21 == 1) {
                  pcVar40[sVar47] = '\0';
                  iVar12 = FUN_00408cbc(local_1660[1],pcVar40);
                  if (iVar12 == 0) {
                    pcVar37 = (code *)0x1;
                    fprintf(stderr,"testcase-%s FAILED\n Expected: [%s]\n      Got: [%s]\n",
                            (char *)(param_2 + 0xd),(char *)pcVar35,pcVar40);
                  }
                  else {
                    fprintf(stdout,"testcase-%s ok\n",(char *)(param_2 + 0xd));
                    *(int *)((long)param_2 + 0x4c) = *(int *)((long)param_2 + 0x4c) + 1;
                    pcVar37 = (code *)0x0;
                  }
                  goto LAB_00415658;
                }
                sqlite3_free(pcVar40);
              }
            }
            pcVar37 = (code *)0x2;
            pcVar40 = (char *)0x0;
            fputs("Error: cannot read \'testcase-out.txt\'\n",stderr);
          }
          else {
            pcVar40 = (char *)0x0;
            pcVar37 = (code *)0x2;
            fputs("Usage: .check GLOB-PATTERN\n",stderr);
          }
LAB_00415658:
          sqlite3_free(pcVar40);
          goto LAB_0041518c;
        }
      }
      else if (cVar3 != (code)0x63) goto LAB_00419f7c;
      iVar11 = strncmp((char *)pcVar35,"clone",(long)iVar10);
      pcVar37 = local_1660[1];
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          local_14d0 = (code *)0x0;
          iVar12 = access((char *)local_1660[1],0);
          if (iVar12 == 0) {
            fprintf(stderr,"File \"%s\" already exists.\n",(char *)pcVar37);
            pcVar37 = (code *)0x0;
          }
          else {
            iVar12 = sqlite3_open(pcVar37,&local_14d0);
            pFVar20 = stderr;
            if (iVar12 == 0) {
              sqlite3_exec(*param_2,"PRAGMA writable_schema=ON;",0,0,0);
              sqlite3_exec(local_14d0,"BEGIN EXCLUSIVE;",0,0,0);
              FUN_00404a28(param_2,local_14d0,"type=\'table\'",FUN_0040afcc);
              FUN_00404a28(param_2,local_14d0,"type!=\'table\'",0);
              sqlite3_exec(local_14d0,"COMMIT;",0,0,0);
              sqlite3_exec(*param_2,"PRAGMA writable_schema=OFF;",0,0,0);
            }
            else {
              pcVar40 = (char *)sqlite3_errmsg(local_14d0);
              fprintf(pFVar20,"Cannot create output database: %s\n",pcVar40);
            }
            pcVar37 = (code *)0x0;
            FUN_0041468c(local_14d0);
          }
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .clone FILENAME\n",stderr);
        }
        goto LAB_0041518c;
      }
      goto LAB_00419f7c;
    }
    if (cVar3 != (code)0x63) goto LAB_00419f7c;
    iVar11 = strcmp((char *)pcVar35,"cd");
    if (iVar11 != 0) goto LAB_00415594;
    if (iVar12 != 2) {
      pcVar37 = (code *)0x1;
      fputs("Usage: .cd DIRECTORY\n",stderr);
      goto LAB_0041518c;
    }
    iVar12 = chdir((char *)local_1660[1]);
    if (iVar12 != 0) {
      pcVar37 = (code *)0x1;
      fprintf(stderr,"Cannot change to directory \"%s\"\n",(char *)local_1660[1]);
      goto LAB_0041518c;
    }
  }
  else {
    iVar11 = strncmp((char *)pcVar35,"save",(long)iVar10);
    if (iVar11 == 0) goto LAB_00415368;
    if (bVar5 && bVar7) goto LAB_00415294;
LAB_00419f7c:
    if ((cVar3 == (code)0x64 && iVar10 >= 2) &&
       (iVar11 = strncmp((char *)pcVar35,"databases",(long)iVar10), iVar11 == 0)) {
      local_1680 = (char *)0x0;
      FUN_00414204(param_2,0);
      memcpy(&local_14d0,param_2,0x14d0);
      local_14a0 = CONCAT44(2,(undefined4)local_14a0);
      local_1494 = 2;
      local_1488 = 0;
      sqlite3_snprintf(0x14,auStack_144a,": ");
      local_14b8 = (ulong)local_14b8._4_4_ << 0x20;
      sqlite3_exec(*param_2,"SELECT name, file FROM pragma_database_list",FUN_00411af8,&local_14d0,
                   &local_1680);
      pcVar37 = (code *)0x0;
      if (local_1680 != (char *)0x0) {
        pcVar37 = (code *)0x1;
        fprintf(stderr,"Error: %s\n",local_1680);
        sqlite3_free(local_1680);
      }
      goto LAB_0041518c;
    }
    if (!bVar7 || cVar3 != (code)0x64) {
      if (cVar3 == (code)0x64) goto LAB_00415d5c;
      if (cVar3 != (code)0x65) goto LAB_004163b4;
      sVar21 = (size_t)iVar10;
      iVar11 = strncmp((char *)pcVar35,"echo",sVar21);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          iVar12 = FUN_0040ea74(local_1660[1]);
          if (iVar12 == 0) {
            *(uint *)(param_2 + 10) = *(uint *)(param_2 + 10) & 0xffffffbf;
            pcVar37 = (code *)0x0;
          }
          else {
            pcVar37 = (code *)0x0;
            *(uint *)(param_2 + 10) = *(uint *)(param_2 + 10) | 0x40;
          }
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .echo on|off\n",stderr);
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"eqp",sVar21);
      pcVar24 = local_1660[1];
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          *(undefined1 *)((long)param_2 + 10) = 0;
          iVar12 = strcmp((char *)local_1660[1],"full");
          if (iVar12 == 0) {
            *(undefined1 *)((long)param_2 + 9) = 3;
            pcVar37 = (code *)0x0;
          }
          else {
            iVar12 = strcmp((char *)pcVar24,"trigger");
            if (iVar12 == 0) {
              *(char *)((long)param_2 + 9) = (char)uVar45;
              pcVar37 = (code *)0x0;
            }
            else {
              iVar12 = strcmp((char *)pcVar24,"test");
              if (iVar12 == 0) {
                *(undefined2 *)((long)param_2 + 9) = 0x101;
                pcVar37 = (code *)0x0;
              }
              else {
                pcVar37 = (code *)0x0;
                uVar9 = FUN_0040ea74(pcVar24);
                *(undefined1 *)((long)param_2 + 9) = uVar9;
              }
            }
          }
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .eqp off|on|trigger|full\n",stderr);
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"exit",sVar21);
      if (iVar11 != 0) {
        iVar11 = strncmp((char *)pcVar35,"explain",sVar21);
        pcVar24 = local_1660[1];
        if (iVar11 == 0) {
          pcVar37 = (code *)0x0;
          if (iVar12 != 1) {
            iVar12 = strcmp((char *)local_1660[1],"auto");
            if (iVar12 != 0) {
              iVar12 = FUN_0040ea74(pcVar24);
              if (iVar12 == 1) goto LAB_00416154;
              if (iVar12 == 0) {
                if (*(int *)((long)param_2 + 0x34) == 9) {
                  *(int *)((long)param_2 + 0x34) = (int)param_2[8];
                }
                *(undefined1 *)(param_2 + 1) = 0;
                pcVar37 = (code *)0x0;
                goto LAB_0041518c;
              }
              if (iVar12 != 99) goto LAB_00415550;
            }
            if (*(int *)((long)param_2 + 0x34) == 9) {
              *(int *)((long)param_2 + 0x34) = (int)param_2[8];
            }
            *(undefined1 *)(param_2 + 1) = 1;
            goto LAB_0041518c;
          }
LAB_00416154:
          if (*(int *)((long)param_2 + 0x34) != 9) {
            *(undefined1 *)(param_2 + 1) = 0;
            *(int *)(param_2 + 8) = *(int *)((long)param_2 + 0x34);
            *(undefined4 *)((long)param_2 + 0x34) = 9;
            goto LAB_0041518c;
          }
          goto LAB_00415550;
        }
        iVar11 = strncmp((char *)pcVar35,"expert",sVar21);
        if (iVar11 == 0) {
          FUN_00414204(param_2,0);
          local_14d0 = (code *)0x0;
          if (param_2[0x298] != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("pState->expert.pExpert==0","shell.c",0x286e,"expertDotCommand");
          }
          uVar14 = 0;
          param_2[0x298] = 0;
          param_2[0x299] = 0;
          bVar7 = false;
          for (uVar45 = 1; iVar10 = (int)uVar45, (bool)((bVar7 ^ 1U) & iVar10 < iVar12);
              uVar45 = (ulong)((int)uVar45 + 1)) {
            uVar36 = -(uVar45 >> 0x1f) & 0xfffffff800000000 | uVar45 << 3;
            pcVar40 = *(char **)((long)local_1660 + uVar36);
            if ((*pcVar40 == '-') && (pcVar40[1] == '-')) {
              pcVar40 = pcVar40 + 1;
            }
            iVar11 = FUN_0040602c(pcVar40);
            if (iVar11 < 2) {
LAB_00416398:
              pcVar29 = "unknown option: %s\n";
LAB_00416358:
              bVar7 = true;
              fprintf(stderr,pcVar29,pcVar40);
            }
            else {
              iVar17 = strncmp(pcVar40,"-verbose",(long)iVar11);
              if (iVar17 != 0) {
                iVar11 = strncmp(pcVar40,"-sample",(long)iVar11);
                if (iVar11 != 0) goto LAB_00416398;
                if (iVar10 == iVar12 + -1) {
                  pcVar29 = "option requires an argument: %s\n";
                }
                else {
                  uVar45 = (ulong)(iVar10 + 1);
                  uVar14 = FUN_0040c05c(*(undefined8 *)((long)local_1660 + uVar36 + 8));
                  bVar7 = false;
                  if (uVar14 < 0x65) goto LAB_0041631c;
                  pcVar29 = "value out of range: %s\n";
                  pcVar40 = *(char **)((long)local_1660 + uVar36 + 8);
                }
                goto LAB_00416358;
              }
              *(undefined4 *)(param_2 + 0x299) = 1;
              bVar7 = false;
            }
LAB_0041631c:
          }
          pcVar37 = (code *)0x0;
          if (!bVar7) {
            lVar39 = FUN_00412f34(*param_2,&local_14d0);
            param_2[0x298] = lVar39;
            if (lVar39 == 0) {
              fprintf(stderr,"sqlite3_expert_new: %s\n",(char *)local_14d0);
            }
            else {
              FUN_0041210c(lVar39,1,uVar14);
            }
          }
          goto LAB_0041518c;
        }
        goto LAB_00416fc8;
      }
      if ((iVar12 != 1) && (iVar12 = FUN_0040c05c(local_1660[1]), iVar12 != 0)) {
                    /* WARNING: Subroutine does not return */
        exit(iVar12);
      }
LAB_00416118:
      pcVar37 = (code *)0x2;
      goto LAB_0041518c;
    }
    iVar11 = strncmp((char *)pcVar35,"dbconfig",(long)iVar10);
    if (iVar11 == 0) {
      puVar41 = &DAT_0041af50;
      iVar10 = 0;
      FUN_00414204(param_2,0);
      do {
        pcVar40 = *(char **)(puVar41 + -2);
        if (iVar12 == 1) {
LAB_004159b0:
          sqlite3_db_config(*param_2,*puVar41,0xffffffff,&local_14d0);
          pcVar29 = "off";
          if ((int)local_14d0 != 0) {
            pcVar29 = "on";
          }
          fprintf((FILE *)param_2[4],"%18s %s\n",pcVar40,pcVar29);
          if (iVar12 != 1) break;
        }
        else {
          iVar11 = strcmp((char *)local_1660[1],pcVar40);
          if (iVar11 == 0) {
            if (iVar12 != 2) {
              uVar16 = *puVar41;
              lVar39 = *param_2;
              uVar13 = FUN_0040ea74(local_1660[2]);
              sqlite3_db_config(lVar39,uVar16,uVar13,0);
            }
            goto LAB_004159b0;
          }
        }
        iVar10 = iVar10 + 1;
        puVar41 = puVar41 + 4;
      } while (iVar10 != 8);
      pcVar37 = (code *)0x0;
      if (1 < iVar12 && iVar10 == 8) {
        fprintf(stderr,"Error: unknown dbconfig \"%s\"\n",(char *)local_1660[1]);
        fputs("Enter \".dbconfig\" with no arguments for a list\n",stderr);
      }
      goto LAB_0041518c;
    }
    iVar11 = strncmp((char *)pcVar35,"dbinfo",(long)iVar10);
    if (iVar11 == 0) {
      pcVar35 = (code *)&DAT_0041bd51;
      if (iVar12 != 1) {
        pcVar35 = local_1660[1];
      }
      local_1690 = 0;
      FUN_00414204(param_2,0);
      if (*param_2 == 0) {
        pcVar37 = (code *)0x1;
      }
      else {
        sqlite3_prepare_v2(*param_2,"SELECT data FROM sqlite_dbpage(?1) WHERE pgno=1",0xffffffff,
                           &local_1690,0);
        sqlite3_bind_text(local_1690,1,pcVar35,0xffffffff,0);
        iVar12 = sqlite3_step(local_1690);
        if ((iVar12 == 100) && (iVar12 = sqlite3_column_bytes(local_1690,0), 100 < iVar12)) {
          __src = (void *)sqlite3_column_blob(local_1690,0);
          memcpy(&local_14d0,__src,100);
          sqlite3_finalize(local_1690);
          uVar14 = (uint)CONCAT11((undefined1)local_14c0,local_14c0._1_1_);
          if (uVar14 == 1) {
            uVar14 = 0x10000;
          }
          fprintf((FILE *)param_2[4],"%-20s %d\n","database page size:",uVar14);
          fprintf((FILE *)param_2[4],"%-20s %d\n","write format:",(uint)local_14c0._2_1_);
          fprintf((FILE *)param_2[4],"%-20s %d\n","read format:",(uint)local_14c0._3_1_);
          ppuVar46 = (undefined **)&DAT_0041afd0;
          fprintf((FILE *)param_2[4],"%-20s %d\n","reserved bytes:",(uint)local_14c0._4_1_);
          do {
            iVar12 = *(int *)ppuVar46;
            lVar39 = (long)iVar12;
            uVar14 = (uint)*(byte *)((long)local_1660 + lVar39 + 0x191) * 0x10000 +
                     (uint)*(byte *)((long)&local_14d0 + lVar39) * 0x1000000 +
                     (uint)*(byte *)((long)local_1660 + lVar39 + 0x192) * 0x100 +
                     (uint)*(byte *)((long)local_1660 + lVar39 + 0x193);
            fprintf((FILE *)param_2[4],"%-20s %u",ppuVar46[-1],uVar14);
            if (iVar12 == 0x38) {
              if (uVar14 == 1) {
                pcVar40 = " (utf8)";
              }
              else if (uVar14 == 2) {
                pcVar40 = " (utf16le)";
              }
              else {
                if (uVar14 != 3) goto LAB_00415bcc;
                pcVar40 = " (utf16be)";
              }
              fputs(pcVar40,(FILE *)param_2[4]);
            }
LAB_00415bcc:
            ppuVar46 = ppuVar46 + 2;
            fputc(10,(FILE *)param_2[4]);
          } while (ppuVar46 != &PTR_s_SELECT_count____FROM__s_WHERE_ty_0041b090);
          if (pcVar35 == (code *)0x0) {
            uVar22 = sqlite3_mprintf("main.sqlite_master");
          }
          else {
            iVar12 = strcmp((char *)pcVar35,"temp");
            if (iVar12 == 0) {
              pcVar24 = FUN_00420cb4;
              pcVar37 = (code *)"sqlite_temp_master";
            }
            else {
              pcVar24 = (code *)0x41bc04;
              pcVar37 = pcVar35;
            }
            uVar22 = sqlite3_mprintf(pcVar24,pcVar37);
          }
          ppuVar46 = &PTR_s_SELECT_count____FROM__s_WHERE_ty_0041b090;
          do {
            uVar23 = sqlite3_mprintf(*ppuVar46,uVar22);
            sqlite3_prepare_v2(*param_2,uVar23,0xffffffff,&local_1680,0);
            if ((local_1680 == (char *)0x0) || (iVar12 = sqlite3_step(), iVar12 != 100)) {
              iVar12 = 0;
            }
            else {
              iVar12 = sqlite3_column_int(local_1680,0);
            }
            ppuVar2 = ppuVar46 + 2;
            sqlite3_finalize(local_1680);
            sqlite3_free(uVar23);
            fprintf((FILE *)param_2[4],"%-20s %d\n",ppuVar46[-1],iVar12);
            ppuVar46 = ppuVar2;
          } while (ppuVar2 != (undefined **)0x41b0e0);
          sqlite3_free(uVar22);
          sqlite3_file_control(*param_2,pcVar35,0x23,&local_1680);
          fprintf((FILE *)param_2[4],"%-20s %u\n","data version",(uint)local_1680);
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("unable to read database header\n",stderr);
          sqlite3_finalize(local_1690);
        }
      }
      goto LAB_0041518c;
    }
LAB_00415d5c:
    iVar11 = strncmp((char *)pcVar35,"dump",(long)iVar10);
    if (iVar11 == 0) {
      lVar43 = param_2[9];
      uVar14 = *(uint *)(param_2 + 10);
      *(uint *)(param_2 + 10) = uVar14 & 0xffffffa7;
      pcVar35 = (code *)0x0;
      for (lVar39 = 1; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
        pcVar24 = local_1660[lVar39];
        if (*pcVar24 == (code)0x2d) {
          pcVar37 = pcVar24 + 2;
          if (pcVar24[1] != (code)0x2d) {
            pcVar37 = pcVar24 + 1;
          }
          iVar10 = strcmp((char *)pcVar37,"preserve-rowids");
          if (iVar10 == 0) {
            uVar15 = *(uint *)(param_2 + 10) | 8;
          }
          else {
            iVar10 = strcmp((char *)pcVar37,"newlines");
            if (iVar10 != 0) {
              pcVar37 = (code *)0x1;
              fprintf(stderr,"Unknown option \"%s\" on \".dump\"\n",(char *)pcVar24);
              goto LAB_0041518c;
            }
            uVar15 = *(uint *)(param_2 + 10) | 0x10;
          }
          *(uint *)(param_2 + 10) = uVar15;
          pcVar24 = pcVar35;
        }
        else if (pcVar35 != (code *)0x0) {
          pcVar37 = (code *)0x1;
          fputs("Usage: .dump ?--preserve-rowids? ?--newlines? ?LIKE-PATTERN?\n",stderr);
          goto LAB_0041518c;
        }
        pcVar35 = pcVar24;
      }
      FUN_00414204(param_2,0);
      fputs("PRAGMA foreign_keys=OFF;\n",(FILE *)param_2[4]);
      fputs("BEGIN TRANSACTION;\n",(FILE *)param_2[4]);
      *(undefined8 *)((long)param_2 + 0x44) = 0;
      sqlite3_exec(*param_2,"SAVEPOINT dump; PRAGMA writable_schema=ON",0,0,0);
      *(undefined4 *)(param_2 + 6) = 0;
      if (pcVar35 == (code *)0x0) {
        FUN_00404910(param_2,
                     "SELECT name, type, sql FROM sqlite_master WHERE sql NOT NULL AND type==\'table\' AND name!=\'sqlite_sequence\'"
                    );
        FUN_00404910(param_2,
                     "SELECT name, type, sql FROM sqlite_master WHERE name==\'sqlite_sequence\'");
        FUN_00404e54(param_2,
                     "SELECT sql FROM sqlite_master WHERE sql NOT NULL AND type IN (\'index\',\'trigger\',\'view\')"
                    );
      }
      else {
        uVar22 = sqlite3_mprintf("SELECT name, type, sql FROM sqlite_master WHERE tbl_name LIKE %Q AND type==\'table\'  AND sql NOT NULL"
                                 ,pcVar35);
        FUN_00404910(param_2,uVar22);
        sqlite3_free(uVar22);
        uVar22 = sqlite3_mprintf("SELECT sql FROM sqlite_master WHERE sql NOT NULL  AND type IN (\'index\',\'trigger\',\'view\')  AND tbl_name LIKE %Q"
                                 ,pcVar35);
        FUN_00404e54(param_2,uVar22);
        sqlite3_free(uVar22);
      }
      if (*(int *)((long)param_2 + 0x44) != 0) {
        fputs("PRAGMA writable_schema=OFF;\n",(FILE *)param_2[4]);
        *(undefined4 *)((long)param_2 + 0x44) = 0;
      }
      sqlite3_exec(*param_2,"PRAGMA writable_schema=OFF;",0,0,0);
      sqlite3_exec(*param_2,"RELEASE dump;",0,0,0);
      pcVar40 = "COMMIT;\n";
      if ((int)param_2[6] != 0) {
        pcVar40 = "ROLLBACK; -- due to errors\n";
      }
      fprintf((FILE *)param_2[4],pcVar40);
      *(uint *)(param_2 + 10) = uVar14;
      *(int *)(param_2 + 9) = (int)lVar43;
      pcVar37 = (code *)0x0;
      goto LAB_0041518c;
    }
LAB_004163b4:
    if (cVar3 == (code)0x66) {
      iVar11 = strncmp((char *)pcVar35,"fullschema",(long)iVar10);
      if (iVar11 == 0) {
        local_1690 = 0;
        memcpy(&local_14d0,param_2,0x14d0);
        local_1488 = 0;
        local_14a0 = CONCAT44(3,(undefined4)local_14a0);
        local_1494 = 3;
        if (iVar12 == 2) {
          iVar12 = FUN_00404cac(local_1660[1],"indent");
          if (iVar12 == 0) goto LAB_004164b0;
          local_14a0 = CONCAT44(0xb,(undefined4)local_14a0);
          local_1494 = 0xb;
        }
        else if (iVar12 != 1) {
LAB_004164b0:
          pcVar37 = (code *)0x1;
          fputs("Usage: .fullschema ?--indent?\n",stderr);
          goto LAB_0041518c;
        }
        FUN_00414204(param_2,0);
        uVar14 = sqlite3_exec(*param_2,
                              "SELECT sql FROM  (SELECT sql sql, type type, tbl_name tbl_name, name name, rowid x     FROM sqlite_master UNION ALL   SELECT sql, type, tbl_name, name, rowid FROM sqlite_temp_master) WHERE type!=\'meta\' AND sql NOTNULL AND name NOT LIKE \'sqlite_%\' ORDER BY rowid"
                              ,FUN_00411af8,&local_14d0,&local_1690);
        pcVar37 = (code *)(ulong)uVar14;
        if (uVar14 == 0) {
          uVar45 = sqlite3_prepare_v2(*param_2,
                                      "SELECT rowid FROM sqlite_master WHERE name GLOB \'sqlite_stat[134]\'"
                                      ,0xffffffff,&local_1680,0);
          pcVar37 = (code *)(uVar45 & 0xffffffff);
          iVar12 = sqlite3_step(local_1680);
          sqlite3_finalize(local_1680);
          if (iVar12 == 100) {
            fputs("ANALYZE sqlite_master;\n",(FILE *)param_2[4]);
            sqlite3_exec(*param_2,"SELECT \'ANALYZE sqlite_master\'",FUN_00411af8,&local_14d0,
                         &local_1690);
            local_14a0 = CONCAT44(5,(undefined4)local_14a0);
            local_1494 = 5;
            local_1478 = "sqlite_stat1";
            FUN_00413680(&local_14d0,"SELECT * FROM sqlite_stat1",&local_1690);
            local_1478 = "sqlite_stat3";
            FUN_00413680(&local_14d0,"SELECT * FROM sqlite_stat3",&local_1690);
            local_1478 = "sqlite_stat4";
            FUN_00413680(&local_14d0,"SELECT * FROM sqlite_stat4",&local_1690);
            fputs("ANALYZE sqlite_master;\n",(FILE *)param_2[4]);
            goto LAB_0041518c;
          }
        }
        fputs("/* No STAT tables available */\n",(FILE *)param_2[4]);
        goto LAB_0041518c;
      }
    }
    else if (cVar3 == (code)0x68) {
      iVar11 = strncmp((char *)pcVar35,"headers",(long)iVar10);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          uVar16 = FUN_0040ea74(local_1660[1]);
          *(undefined4 *)(param_2 + 9) = uVar16;
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .headers on|off\n",stderr);
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"help",(long)iVar10);
      if (iVar11 == 0) {
        fputs(s__archive_____Manage_SQL_archives_00432984,(FILE *)param_2[4]);
        pcVar37 = (code *)0x0;
        goto LAB_0041518c;
      }
    }
    else if (cVar3 == (code)0x69) {
      iVar11 = strncmp((char *)pcVar35,"import",(long)iVar10);
      pcVar37 = local_1660[1];
      if (iVar11 == 0) {
        local_1680 = (char *)0x0;
        if (iVar12 != 3) {
          fputs("Usage: .import FILE TABLE\n",stderr);
          pcVar37 = (code *)0x0;
          goto LAB_0041518c;
        }
        DAT_00433d38 = 0;
        local_14d0 = (code *)0x0;
        local_14c8 = (FILE *)0x0;
        local_14c0 = 0;
        local_14b8 = 0;
        local_14b0 = 0;
        local_14a8 = 0;
        local_14a0 = 0;
        FUN_00414204(param_2,0);
        iVar12 = FUN_0040602c((long)param_2 + 0x86);
        if (iVar12 == 0) {
          pcVar40 = "Error: non-null column separator required for import\n";
          goto LAB_0041669c;
        }
        if (1 < iVar12) {
          pcVar40 = "Error: multi-character column separators not allowed for import\n";
          goto LAB_0041669c;
        }
        pcVar40 = (char *)((long)param_2 + 0x9a);
        iVar12 = FUN_0040602c(pcVar40);
        if (iVar12 == 0) {
          pcVar40 = "Error: non-null row separator required for import\n";
          goto LAB_0041669c;
        }
        if (iVar12 == 2) {
          if ((*(int *)((long)param_2 + 0x34) == 8) &&
             (iVar12 = strcmp(pcVar40,"\r\n"), iVar12 == 0)) {
            sqlite3_snprintf(0x14,pcVar40,&DAT_0041db0e);
            iVar12 = FUN_0040602c(pcVar40);
            goto LAB_00416768;
          }
        }
        else {
LAB_00416768:
          if (iVar12 < 2) {
            local_14d0 = pcVar37;
            local_14b0 = CONCAT44(local_14b0._4_4_,1);
            if (*pcVar37 == (code)0x7c) {
              pcVar35 = pclose;
              local_14c8 = popen((char *)(pcVar37 + 1),"r");
              local_14d0 = (code *)0x41f02b;
            }
            else {
              pcVar35 = fclose;
              local_14c8 = fopen64((char *)pcVar37,"rb");
            }
            pcVar24 = FUN_0040ac8c;
            if (*(int *)((long)param_2 + 0x34) == 10) {
              pcVar24 = FUN_0040af14;
            }
            if (local_14c8 != (FILE *)0x0) {
              local_14a8 = (ulong)CONCAT14(*(undefined1 *)((long)param_2 + 0x86),(int)local_14a8);
              local_14a0 = CONCAT44(local_14a0._4_4_,(uint)*(byte *)((long)param_2 + 0x9a));
              pcVar44 = (code *)sqlite3_mprintf("SELECT * FROM %s",local_1660[2]);
              pcVar48 = local_1660[2];
              if (pcVar44 != (code *)0x0) goto LAB_00416844;
              goto LAB_00416838;
            }
            pcVar40 = "Error: cannot open \"%s\"\n";
LAB_004167e0:
            fprintf(stderr,pcVar40,pcVar37);
            return (code *)0x1;
          }
        }
        pcVar40 = "Error: multi-character row separators not allowed for import\n";
LAB_0041669c:
        fputs(pcVar40,stderr);
        return (code *)0x1;
      }
      iVar11 = strncmp((char *)pcVar35,"imposter",(long)iVar10);
      if (iVar11 == 0) {
        if ((iVar12 == 3) ||
           ((iVar12 == 2 && (iVar10 = sqlite3_stricmp(local_1660[1],&DAT_0041caf0), iVar10 == 0))))
        {
          FUN_00414204(param_2,0);
          if (iVar12 == 2) {
            sqlite3_test_control(0x19,*param_2,&DAT_0041bd51,0,1);
            pcVar37 = (code *)0x0;
          }
          else {
            uVar22 = sqlite3_mprintf("SELECT rootpage FROM sqlite_master WHERE name=\'%q\' AND type=\'index\'"
                                     ,local_1660[1]);
            sqlite3_prepare_v2(*param_2,uVar22,0xffffffff,&local_1680,0);
            sqlite3_free(uVar22);
            iVar12 = sqlite3_step(local_1680);
            if (iVar12 == 100) {
              iVar12 = sqlite3_column_int(local_1680,0);
            }
            else {
              iVar12 = 0;
            }
            sqlite3_finalize(local_1680);
            if (iVar12 == 0) {
              pcVar37 = (code *)0x1;
              fprintf(stderr,"no such index: \"%s\"\n",(char *)local_1660[1]);
            }
            else {
              uVar22 = sqlite3_mprintf("PRAGMA index_xinfo=\'%q\'",local_1660[1]);
              sqlite3_prepare_v2(*param_2,uVar22,0xffffffff,&local_1680,0);
              lVar39 = 0;
              sqlite3_free(uVar22);
              iVar10 = 0;
              while (iVar11 = sqlite3_step(local_1680), iVar11 == 100) {
                iVar10 = iVar10 + 1;
                pcVar40 = (char *)sqlite3_column_text(local_1680,2);
                if (pcVar40 == (char *)0x0) {
                  iVar11 = sqlite3_column_int(local_1680,1);
                  if (iVar11 == -1) {
                    pcVar40 = "_ROWID_";
                  }
                  else {
                    sqlite3_snprintf(0x14,&local_14d0,"expr%d",iVar10);
                    pcVar40 = (char *)&local_14d0;
                  }
                }
                if (lVar39 == 0) {
                  lVar39 = sqlite3_mprintf("\"%w\"",pcVar40);
                }
                else {
                  lVar39 = sqlite3_mprintf("%z,\"%w\"",lVar39,pcVar40);
                }
              }
              sqlite3_finalize(local_1680);
              pcVar40 = (char *)sqlite3_mprintf("CREATE TABLE \"%w\"(%s,PRIMARY KEY(%s))WITHOUT ROWID"
                                                ,local_1660[2],lVar39,lVar39);
              sqlite3_free(lVar39);
              iVar12 = sqlite3_test_control(0x19,*param_2,&DAT_0041bd51,1,iVar12);
              if (iVar12 == 0) {
                uVar14 = sqlite3_exec(*param_2,pcVar40,0,0,0);
                pcVar37 = (code *)(ulong)uVar14;
                sqlite3_test_control(0x19,*param_2,&DAT_0041bd51,0,0);
                pFVar20 = stderr;
                if (uVar14 == 0) {
                  fprintf(stdout,"%s;\n",pcVar40);
                  fputs("WARNING: writing to an imposter table will corrupt the index!\n",stdout);
                }
                else {
                  pcVar29 = (char *)sqlite3_errmsg(*param_2);
                  fprintf(pFVar20,"Error in [%s]: %s\n",pcVar40,pcVar29);
                }
              }
              else {
                pcVar37 = (code *)0x1;
                fprintf(stderr,"SQLITE_TESTCTRL_IMPOSTER returns %d\n",iVar12);
              }
              sqlite3_free(pcVar40);
            }
          }
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .imposter INDEX IMPOSTER\n       .imposter off\n",stderr);
        }
        goto LAB_0041518c;
      }
    }
LAB_00416fc8:
    if ((cVar3 == (code)0x6c && 4 < iVar10) &&
       (iVar11 = strncmp((char *)pcVar35,"limits",(long)iVar10), iVar11 == 0)) {
      FUN_00414204(param_2,0);
      if (iVar12 != 1) {
        if (iVar12 < 4) {
          lVar39 = 0;
          lVar43 = -1;
          uVar16 = FUN_0040602c(local_1660[1]);
          do {
            iVar10 = sqlite3_strnicmp((&PTR_s_length_004213cb_4_0041b0f0)[lVar39 * 2],local_1660[1],
                                      uVar16);
            if (iVar10 == 0) {
              if ((int)lVar43 != -1) {
                pcVar37 = (code *)0x1;
                fprintf(stderr,"ambiguous limit: \"%s\"\n",(char *)local_1660[1]);
                goto LAB_0041518c;
              }
              lVar43 = (long)(int)lVar39;
            }
            lVar39 = lVar39 + 1;
          } while (lVar39 != 0xc);
          if ((int)lVar43 == -1) {
            pcVar37 = (code *)0x1;
            fprintf(stderr,
                    "unknown limit: \"%s\"\nenter \".limits\" with no arguments for a list.\n",
                    (char *)local_1660[1]);
          }
          else {
            lVar39 = *param_2;
            uVar16 = (&DAT_0041b0f8)[lVar43 * 4];
            if (iVar12 == 3) {
              uVar13 = FUN_0040c05c(local_1660[2]);
              sqlite3_limit(lVar39,uVar16,uVar13);
            }
            pcVar40 = (&PTR_s_length_004213cb_4_0041b0f0)[lVar43 * 2];
            iVar12 = sqlite3_limit(*param_2,uVar16,0xffffffff);
            printf("%20s %d\n",pcVar40,iVar12);
            pcVar37 = (code *)0x0;
          }
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .limit NAME ?NEW-VALUE?\n",stderr);
        }
        goto LAB_0041518c;
      }
      puVar41 = &DAT_0041b0f8;
      do {
        pcVar40 = *(char **)(puVar41 + -2);
        puVar42 = puVar41 + 4;
        iVar12 = sqlite3_limit(*param_2,*puVar41,0xffffffff);
        printf("%20s %d\n",pcVar40,iVar12);
        puVar41 = puVar42;
      } while (puVar42 != (undefined4 *)&UNK_0041b1b8);
      goto LAB_00415550;
    }
    if (bVar7 && cVar3 == (code)0x6c) {
      iVar11 = strncmp((char *)pcVar35,"lint",(long)iVar10);
      if (iVar11 != 0) goto LAB_00417594;
      FUN_00414204(param_2,0);
      if (iVar12 != 1) {
        pcVar35 = local_1660[1];
        iVar10 = FUN_0040602c(local_1660[1]);
        if ((0 < iVar10) && (iVar10 = sqlite3_strnicmp(pcVar35,"fkey-indexes",iVar10), iVar10 == 0))
        {
          lVar43 = *param_2;
          puVar38 = &DAT_0041c011;
          pFVar20 = (FILE *)param_2[4];
          iVar10 = 0;
          bVar7 = false;
          local_1680 = (char *)0x0;
          for (lVar39 = 2; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
            pcVar35 = local_1660[lVar39];
            iVar11 = FUN_0040602c(pcVar35);
            if (iVar11 < 2) {
LAB_00417470:
              fprintf(stderr,"Usage: %s %s ?-verbose? ?-groupbyparent?\n",(char *)local_1660[0],
                      (char *)local_1660[1]);
              goto LAB_00417488;
            }
            iVar17 = sqlite3_strnicmp("-verbose",pcVar35,iVar11);
            if (iVar17 == 0) {
              bVar7 = true;
            }
            else {
              iVar10 = sqlite3_strnicmp("-groupbyparent",local_1660[lVar39],iVar11);
              if (iVar10 != 0) goto LAB_00417470;
              puVar38 = &UNK_0041e402;
              iVar10 = 1;
            }
          }
          iVar12 = sqlite3_create_function(lVar43,"fkey_collate_clause",4,1,0,FUN_00409d74,0,0);
          if ((iVar12 == 0) &&
             (iVar12 = sqlite3_prepare_v2(lVar43,
                                          "SELECT      \'EXPLAIN QUERY PLAN SELECT 1 FROM \' || quote(s.name) || \' WHERE \'  || group_concat(quote(s.name) || \'.\' || quote(f.[from]) || \'=?\'   || fkey_collate_clause(       f.[table], COALESCE(f.[to], p.[name]), s.name, f.[from]),\' AND \'),      \'SEARCH TABLE \' || s.name || \' USING COVERING INDEX*(\'  || group_concat(\'*=?\', \' AND \') || \')\',      s.name  || \'(\' || group_concat(f.[from],  \', \') || \')\',      f.[table] || \'(\' || group_concat(COALESCE(f.[to], p.[name])) || \')\',      \'CREATE INDEX \' || quote(s.name ||\'_\'|| group_concat(f.[from], \'_\'))  || \' ON \' || quote(s.name) || \'(\'  || group_concat(quote(f.[from]) ||        fkey_collate_clause(          f.[table], COALESCE(f.[to], p.[name]), s.name, f.[from]), \', \')  || \');\',      f.[table] FROM sqlite_master AS s, pragma_foreign_key_list(s.name) AS f LEFT JOIN pragma_table_info AS p ON (pk-1=seq AND p.arg=f.[table]) GROUP BY s.name, f.id ORDER BY (CASE WHEN ? THEN f.[table] ELSE s.name END)"
                                          ,0xffffffff,&local_1680,0), iVar12 == 0)) {
            lVar39 = 0;
            sqlite3_bind_int(local_1680,1,iVar10);
            local_16e0 = "%s%s --> %s\n";
            while( true ) {
              iVar11 = sqlite3_step(local_1680);
              iVar12 = 0;
              if (iVar11 != 100) break;
              local_14d0 = (code *)0x0;
              uVar23 = sqlite3_column_text(local_1680,0);
              uVar25 = sqlite3_column_text(local_1680,1);
              uVar22 = sqlite3_column_text(local_1680,2);
              uVar26 = sqlite3_column_text(local_1680,3);
              uVar27 = sqlite3_column_text(local_1680,4);
              pcVar40 = (char *)sqlite3_column_text(local_1680,5);
              iVar12 = sqlite3_prepare_v2(lVar43,uVar23,0xffffffff,&local_14d0,0);
              if (iVar12 != 0) break;
              iVar12 = sqlite3_step(local_14d0);
              if (iVar12 == 100) {
                uVar23 = sqlite3_column_text(local_14d0,3);
                iVar12 = sqlite3_strglob(uVar25,uVar23);
                if (iVar12 == 0) {
                  uVar14 = 1;
                }
                else {
                  iVar12 = sqlite3_strglob("SEARCH TABLE * USING INTEGER PRIMARY KEY (rowid=?)",
                                           uVar23);
                  uVar14 = (uint)(iVar12 == 0);
                }
              }
              else {
                uVar14 = 0xffffffff;
              }
              iVar12 = sqlite3_finalize(local_14d0);
              if (iVar12 != 0) break;
              if (uVar14 == 0xffffffff) {
                fputs("Error: internal error",stderr);
                break;
              }
              if (iVar10 == 0) {
LAB_00417500:
                if (uVar14 == 0) goto LAB_00417504;
                if (bVar7) {
                  pcVar40 = "%s/* no extra indexes required for %s -> %s */\n";
LAB_00417514:
                  fprintf(pFVar20,pcVar40,puVar38,uVar22,uVar26);
                }
              }
              else {
                if (uVar14 != 1 || bVar7) {
                  if ((lVar39 == 0) || (iVar12 = sqlite3_stricmp(pcVar40,lVar39), iVar12 != 0)) {
                    fprintf(pFVar20,"-- Parent table %s\n",pcVar40);
                    sqlite3_free(lVar39);
                    lVar39 = sqlite3_mprintf(FUN_00420cb4,pcVar40);
                  }
                  goto LAB_00417500;
                }
                if (uVar14 == 0) {
LAB_00417504:
                  pcVar40 = local_16e0;
                  uVar22 = uVar27;
                  goto LAB_00417514;
                }
              }
            }
            sqlite3_free(lVar39);
            pFVar20 = stderr;
            if (iVar12 != 0) {
              pcVar40 = (char *)sqlite3_errmsg(lVar43);
              fprintf(pFVar20,"%s\n",pcVar40);
            }
            iVar10 = sqlite3_finalize(local_1680);
            if (iVar12 == 0 && iVar10 != 0) goto LAB_004173f8;
          }
          else {
LAB_004173f8:
            pFVar20 = stderr;
            pcVar40 = (char *)sqlite3_errmsg(lVar43);
            fprintf(pFVar20,"%s\n",pcVar40);
          }
LAB_00417488:
          pcVar37 = (code *)0x0;
          goto LAB_0041518c;
        }
      }
      fprintf(stderr,"Usage %s sub-command ?switches...?\n",(char *)local_1660[0]);
      fputs("Where sub-commands are:\n",stderr);
      fputs("    fkey-indexes\n",stderr);
      pcVar37 = (code *)0x0;
      goto LAB_0041518c;
    }
    if (cVar3 == (code)0x6c) {
LAB_00417594:
      iVar11 = strncmp((char *)pcVar35,"load",(long)iVar10);
      pcVar37 = local_1660[1];
      if (iVar11 == 0) {
        local_14d0 = (code *)0x0;
        if (iVar12 == 1) {
          pcVar37 = (code *)(uVar45 & 0xffffffff);
          fputs("Usage: .load FILE ?ENTRYPOINT?\n",stderr);
        }
        else {
          pcVar35 = local_1660[2];
          if (iVar12 == 2) {
            pcVar35 = (code *)0x0;
          }
          FUN_00414204(param_2,0);
          uVar14 = sqlite3_load_extension(*param_2,pcVar37,pcVar35,&local_14d0);
          pcVar37 = (code *)(ulong)uVar14;
          if (uVar14 != 0) {
            pcVar37 = (code *)0x1;
            fprintf(stderr,"Error: %s\n",(char *)local_14d0);
            sqlite3_free(local_14d0);
          }
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"log",(long)iVar10);
      pcVar37 = local_1660[1];
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          FUN_0040cb2c(param_2[0x286]);
          lVar39 = FUN_00404cf0(pcVar37,0);
          param_2[0x286] = lVar39;
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .log FILENAME\n",stderr);
        }
        goto LAB_0041518c;
      }
LAB_004179f8:
      if (cVar3 == (code)0x6e) {
        iVar11 = strncmp((char *)pcVar35,"nullvalue",(long)iVar10);
        if (iVar11 == 0) {
          if (iVar12 == 2) {
            sqlite3_snprintf(0x14,param_2 + 0x7f,&DAT_0041bc91,0x13,local_1660[1]);
            pcVar37 = (code *)0x0;
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Usage: .nullvalue STRING\n",stderr);
          }
          goto LAB_0041518c;
        }
        goto LAB_00417c44;
      }
      if (cVar3 != (code)0x6f) goto LAB_00417c44;
      sVar21 = (size_t)iVar10;
      iVar11 = strncmp((char *)pcVar35,"open",sVar21);
      if ((iVar11 == 0) && (1 < iVar10)) {
        bVar7 = false;
        FUN_0041468c(*param_2);
        *param_2 = 0;
        param_2[0x282] = 0;
        sqlite3_free(param_2[0x283]);
        *(undefined1 *)((long)param_2 + 0xd) = 0;
        param_2[0x283] = 0;
        for (lVar39 = 1; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
          pcVar35 = local_1660[lVar39];
          if (*pcVar35 != (code)0x2d) {
            pcVar40 = (char *)sqlite3_mprintf(FUN_00420cb4,local_1660[(int)lVar39]);
            if (pcVar40 != (char *)0x0) {
              if (bVar7) {
                unlink(pcVar40);
              }
              param_2[0x282] = (long)pcVar40;
              FUN_00414204(param_2,1);
              if (*param_2 == 0) {
                fprintf(stderr,"Error: cannot open \'%s\'\n",pcVar40);
                sqlite3_free(pcVar40);
              }
              else {
                param_2[0x283] = (long)pcVar40;
              }
            }
            break;
          }
          iVar10 = FUN_00404cac(pcVar35,&DAT_0041f937);
          if (iVar10 == 0) {
            iVar10 = FUN_00404cac(pcVar35,&DAT_00420af0);
            if (iVar10 == 0) {
              iVar10 = FUN_00404cac(pcVar35,"append");
              if (iVar10 == 0) {
                iVar10 = FUN_00404cac(pcVar35,"readonly");
                if (iVar10 == 0) {
                  pcVar37 = (code *)0x1;
                  fprintf(stderr,"unknown option: %s\n",(char *)pcVar35);
                  goto LAB_0041518c;
                }
                *(undefined1 *)((long)param_2 + 0xd) = 4;
              }
              else {
                *(undefined1 *)((long)param_2 + 0xd) = 2;
              }
            }
            else {
              *(undefined1 *)((long)param_2 + 0xd) = 3;
            }
          }
          else {
            bVar7 = true;
          }
        }
        if (*param_2 == 0) {
          param_2[0x282] = 0;
          FUN_00414204(param_2,0);
          pcVar37 = (code *)0x0;
          goto LAB_0041518c;
        }
        goto LAB_00415550;
      }
      iVar11 = strncmp((char *)pcVar35,"output",sVar21);
      if ((iVar11 != 0) && (iVar11 = strncmp((char *)pcVar35,"once",sVar21), iVar11 != 0))
      goto LAB_00417c44;
LAB_00417c64:
      pcVar24 = (code *)"stdout";
      if (iVar12 != 1) {
        pcVar24 = local_1660[1];
      }
      if (*pcVar35 == (code)0x65) {
        pcVar24 = (code *)&DAT_0041e407;
        iVar10 = 4;
        iVar12 = 2;
        local_1660[0] = (code *)&DAT_0041f95b;
        local_1660[1] = (code *)&DAT_0041e407;
LAB_00417ca0:
        iVar10 = strncmp((char *)local_1660[0],"once",(long)iVar10);
        if (iVar10 != 0) goto LAB_00417d0c;
        if (iVar12 == 1) {
          pcVar37 = (code *)0x1;
          fputs("Usage: .once (-e|-x|FILE)\n",stderr);
          goto LAB_0041518c;
        }
        *(undefined4 *)((long)param_2 + 0x14) = 2;
      }
      else {
        if (2 < iVar12) {
          pcVar37 = (code *)0x1;
          fprintf(stderr,"Usage: .%s [-e|-x|FILE]\n",(char *)pcVar35);
          goto LAB_0041518c;
        }
        if (1 < iVar10) goto LAB_00417ca0;
LAB_00417d0c:
        *(undefined4 *)((long)param_2 + 0x14) = 0;
      }
      FUN_0040cb58(param_2);
      if ((*pcVar24 == (code)0x2d) && (pcVar24[1] == (code)0x2d)) {
        pcVar24 = pcVar24 + 1;
      }
      iVar12 = strcmp((char *)pcVar24,"-e");
      if ((iVar12 == 0) || (iVar12 = strcmp((char *)pcVar24,"-x"), iVar12 == 0)) {
        *(undefined1 *)((long)param_2 + 0xe) = 1;
        *(undefined4 *)(param_2 + 7) = *(undefined4 *)((long)param_2 + 0x34);
        *(undefined8 *)((long)param_2 + 0xae) = *(undefined8 *)((long)param_2 + 0x86);
        *(undefined8 *)((long)param_2 + 0xb6) = *(undefined8 *)((long)param_2 + 0x8e);
        *(undefined4 *)((long)param_2 + 0xbe) = *(undefined4 *)((long)param_2 + 0x96);
        *(undefined8 *)((long)param_2 + 0xc2) = *(undefined8 *)((long)param_2 + 0x9a);
        *(undefined8 *)((long)param_2 + 0xca) = *(undefined8 *)((long)param_2 + 0xa2);
        *(undefined4 *)((long)param_2 + 0xd2) = *(undefined4 *)((long)param_2 + 0xaa);
        bVar7 = pcVar24[1] != (code)0x78;
        if (bVar7) {
          FUN_00404dac(param_2,"txt");
        }
        else {
          FUN_00404dac(param_2,&DAT_00420ba2);
          *(undefined4 *)((long)param_2 + 0x34) = 8;
          sqlite3_snprintf(0x14,(undefined8 *)((long)param_2 + 0x86),",");
          sqlite3_snprintf(0x14,(undefined8 *)((long)param_2 + 0x9a),&DAT_0041c134);
        }
        pcVar24 = (code *)param_2[0xc];
      }
      else {
        bVar7 = false;
      }
      if (*pcVar24 == (code)0x7c) {
        pFVar20 = popen((char *)(pcVar24 + 1),"w");
        param_2[4] = (long)pFVar20;
        if (pFVar20 == (FILE *)0x0) {
          pcVar37 = (code *)0x1;
          fprintf(stderr,"Error: cannot open pipe \"%s\"\n",(char *)(pcVar24 + 1));
          param_2[4] = (long)stdout;
        }
        else {
          pcVar37 = (code *)0x0;
          sqlite3_snprintf(0x1000,(long)param_2 + 0x40c,FUN_00420cb4,pcVar24);
        }
      }
      else {
        lVar39 = FUN_00404cf0(pcVar24,bVar7);
        param_2[4] = lVar39;
        if (lVar39 == 0) {
          iVar12 = strcmp((char *)pcVar24,"off");
          if (iVar12 != 0) {
            fprintf(stderr,"Error: cannot write to \"%s\"\n",(char *)pcVar24);
          }
          pcVar37 = (code *)0x1;
          param_2[4] = (long)stdout;
        }
        else {
          pcVar37 = (code *)0x0;
          sqlite3_snprintf(0x1000,(long)param_2 + 0x40c,FUN_00420cb4,pcVar24);
        }
      }
      goto LAB_0041518c;
    }
    if (cVar3 != (code)0x6d) goto LAB_004179f8;
    iVar11 = strncmp((char *)pcVar35,"mode",(long)iVar10);
    pcVar37 = local_1660[1];
    if (iVar11 == 0) {
      pcVar35 = (code *)&DAT_0041c011;
      if (iVar12 != 1) {
        pcVar35 = local_1660[1];
      }
      iVar10 = FUN_0040602c(pcVar35);
      cVar3 = *pcVar35;
      sVar47 = (size_t)iVar10;
      if (cVar3 == (code)0x6c && 2 < iVar10) {
        iVar11 = strncmp((char *)pcVar37,"lines",(long)iVar10);
        if (iVar11 == 0) {
          *(undefined4 *)((long)param_2 + 0x34) = 0;
        }
        else {
          iVar11 = strncmp((char *)pcVar37,"list",(long)iVar10);
          if (iVar11 != 0) {
LAB_00417930:
            if (cVar3 == (code)0x71) {
              iVar10 = strncmp((char *)local_1660[1],"quote",(long)iVar10);
              if (iVar10 == 0) {
                uVar16 = 6;
                goto LAB_004177bc;
              }
            }
            else if ((cVar3 == (code)0x61) &&
                    (iVar10 = strncmp((char *)local_1660[1],"ascii",(long)iVar10), iVar10 == 0)) {
              *(undefined4 *)((long)param_2 + 0x34) = 10;
              sqlite3_snprintf(0x14,(long)param_2 + 0x86,&DAT_0041f8ab);
              puVar32 = (undefined2 *)&DAT_0041f8ad;
              goto LAB_00417710;
            }
            goto LAB_004179a8;
          }
          puVar32 = &DAT_0041bdd9;
          *(undefined4 *)((long)param_2 + 0x34) = 2;
LAB_00417784:
          sqlite3_snprintf(0x14,(long)param_2 + 0x86,puVar32);
        }
LAB_00417708:
        puVar32 = &DAT_0041db0e;
LAB_00417710:
        lVar39 = (long)param_2 + 0x9a;
LAB_00417714:
        pcVar37 = (code *)0x0;
        sqlite3_snprintf(0x14,lVar39,puVar32);
      }
      else {
        if (cVar3 == (code)0x63) {
          iVar10 = strncmp((char *)pcVar37,"columns",sVar47);
          if (iVar10 == 0) {
            *(undefined4 *)((long)param_2 + 0x34) = 1;
            goto LAB_00417708;
          }
          iVar10 = strncmp((char *)pcVar37,"csv",sVar47);
          if (iVar10 != 0) goto LAB_004179a8;
          *(undefined4 *)((long)param_2 + 0x34) = 8;
          sqlite3_snprintf(0x14,(long)param_2 + 0x86,",");
          puVar32 = (undefined2 *)&DAT_0041c134;
          goto LAB_00417710;
        }
        if (cVar3 != (code)0x68) {
          if (cVar3 != (code)0x74) {
            if (cVar3 != (code)0x69) goto LAB_00417930;
            iVar10 = strncmp((char *)pcVar37,"insert",(long)iVar10);
            if (iVar10 != 0) goto LAB_004179a8;
            *(undefined4 *)((long)param_2 + 0x34) = 5;
            pcVar35 = (code *)"table";
            if (2 < iVar12) {
              pcVar35 = local_1660[2];
            }
            if ((void *)param_2[0xb] != (void *)0x0) {
              free((void *)param_2[0xb]);
              param_2[0xb] = 0;
            }
            pcVar37 = (code *)0x0;
            if (pcVar35 != (code *)0x0) {
              bVar8 = FUN_0040b3ec(pcVar35);
              uVar14 = (uint)bVar8;
              pcVar44 = (code *)(ulong)uVar14;
              iVar12 = FUN_0040602c(pcVar35);
              if (uVar14 != 0) {
                iVar12 = iVar12 * 2 + 2;
              }
              pbVar28 = malloc((long)(iVar12 + 1));
              param_2[0xb] = (long)pbVar28;
              pcVar48 = (code *)0x69;
              pcVar24 = pcVar44;
              if (pbVar28 == (byte *)0x0) goto LAB_00416840;
              if (uVar14 != 0) {
                *pbVar28 = bVar8;
              }
              uVar15 = (uint)(uVar14 != 0);
              while( true ) {
                lVar39 = (long)(int)uVar15;
                if (*pcVar35 == (code)0x0) break;
                pbVar28[(int)uVar15] = (byte)*pcVar35;
                uVar33 = uVar15 + 1;
                lVar39 = (long)(int)uVar33;
                if ((byte)*pcVar35 == uVar14) {
                  uVar33 = uVar15 + 2;
                  pbVar28[lVar39] = bVar8;
                }
                pcVar35 = pcVar35 + 1;
                uVar15 = uVar33;
              }
              if (uVar14 != 0) {
                uVar15 = uVar15 + 1;
                pbVar28[lVar39] = bVar8;
              }
              pbVar28[(int)uVar15] = 0;
            }
            goto LAB_0041771c;
          }
          iVar10 = strncmp((char *)pcVar37,"tcl",sVar47);
          if (iVar10 == 0) {
            puVar32 = (undefined2 *)&DAT_0041d3b2;
            *(undefined4 *)((long)param_2 + 0x34) = 7;
            goto LAB_00417784;
          }
          iVar10 = strncmp((char *)pcVar37,"tabs",sVar47);
          if (iVar10 != 0) goto LAB_004179a8;
          puVar32 = (undefined2 *)&DAT_0041f8a2;
          lVar39 = (long)param_2 + 0x86;
          *(undefined4 *)((long)param_2 + 0x34) = 2;
          goto LAB_00417714;
        }
        iVar10 = strncmp((char *)pcVar37,"html",(long)iVar10);
        if (iVar10 == 0) {
          uVar16 = 4;
LAB_004177bc:
          pcVar37 = (code *)0x0;
          *(undefined4 *)((long)param_2 + 0x34) = uVar16;
        }
        else {
LAB_004179a8:
          if (iVar12 == 1) {
            pcVar37 = (code *)0x0;
            fprintf((FILE *)param_2[4],"current output mode: %s\n",
                    *(char **)(&DAT_0041b1b0 + (long)*(int *)((long)param_2 + 0x34) * 8));
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Error: mode should be one of: ascii column csv html insert line list quote tabs tcl\n"
                  ,stderr);
          }
        }
      }
LAB_0041771c:
      *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)((long)param_2 + 0x34);
      goto LAB_0041518c;
    }
LAB_00417c44:
    if ((cVar3 == (code)0x65 && iVar10 == 5) &&
       (iVar11 = strcmp((char *)pcVar35,"excel"), iVar11 == 0)) goto LAB_00417c64;
    if (cVar3 == (code)0x70 && bVar7) {
      iVar11 = strncmp((char *)pcVar35,"print",(long)iVar10);
      if (iVar11 == 0) {
        lVar39 = 1;
        while( true ) {
          if (iVar12 <= (int)lVar39) break;
          if ((int)lVar39 != 1) {
            fputc(0x20,(FILE *)param_2[4]);
          }
          ppcVar1 = local_1660 + lVar39;
          lVar39 = lVar39 + 1;
          fputs((char *)*ppcVar1,(FILE *)param_2[4]);
        }
        fputc(10,(FILE *)param_2[4]);
        pcVar37 = (code *)0x0;
        goto LAB_0041518c;
      }
LAB_00417f28:
      iVar11 = strncmp((char *)pcVar35,"prompt",(long)iVar10);
      if (iVar11 == 0) {
        if ((iVar12 != 1) && (strncpy(&DAT_00433e08,(char *)local_1660[1],0x13), iVar12 != 2)) {
          strncpy(&DAT_00433e1c,(char *)local_1660[2],0x13);
          pcVar37 = (code *)0x0;
          goto LAB_0041518c;
        }
        goto LAB_00415550;
      }
    }
    else {
      if (cVar3 == (code)0x70) goto LAB_00417f28;
      if ((cVar3 == (code)0x71) &&
         (iVar11 = strncmp((char *)pcVar35,"quit",(long)iVar10), iVar11 == 0)) goto LAB_00416118;
    }
    if (cVar3 == (code)0x72 && bVar7) {
      iVar11 = strncmp((char *)pcVar35,"read",(long)iVar10);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          pFVar20 = fopen64((char *)local_1660[1],"rb");
          if (pFVar20 == (FILE *)0x0) {
            pcVar37 = (code *)0x1;
            fprintf(stderr,"Error: cannot open \"%s\"\n",(char *)local_1660[1]);
          }
          else {
            uVar45 = FUN_0041a080(param_2,pFVar20);
            pcVar37 = (code *)(uVar45 & 0xffffffff);
            fclose(pFVar20);
          }
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .read FILE\n",stderr);
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"restore",(long)iVar10);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          pcVar35 = (code *)&DAT_0041bd51;
          pcVar37 = local_1660[1];
        }
        else {
          if (iVar12 != 3) {
            pcVar37 = (code *)0x1;
            fputs("Usage: .restore ?DB? FILE\n",stderr);
            goto LAB_0041518c;
          }
          pcVar35 = local_1660[1];
          pcVar37 = local_1660[2];
        }
        iVar12 = sqlite3_open(pcVar37,&local_14d0);
        if (iVar12 == 0) {
          FUN_00414204(param_2,0);
          lVar39 = sqlite3_backup_init(*param_2,pcVar35,local_14d0,&DAT_0041bd51);
          pFVar20 = stderr;
          if (lVar39 != 0) {
            iVar12 = 4;
            while( true ) {
              do {
                iVar10 = sqlite3_backup_step(lVar39,100);
              } while (iVar10 == 0);
              if ((iVar10 != 5) || (iVar12 = iVar12 + -1, iVar12 == 0)) break;
              sqlite3_sleep(100);
            }
            sqlite3_backup_finish(lVar39);
            pFVar20 = stderr;
            pcVar37 = (code *)0x0;
            if (iVar10 != 0x65) {
              if (iVar10 - 5U < 2) {
                fputs("Error: source database is busy\n",stderr);
              }
              else {
                pcVar40 = (char *)sqlite3_errmsg(*param_2);
                fprintf(pFVar20,"Error: %s\n",pcVar40);
              }
              pcVar37 = (code *)0x1;
            }
            FUN_0041468c(local_14d0);
            goto LAB_0041518c;
          }
          pcVar37 = (code *)sqlite3_errmsg(*param_2);
          pcVar40 = "Error: %s\n";
          goto LAB_00415418;
        }
        goto LAB_004153b8;
      }
    }
    else if (cVar3 == (code)0x73) {
      iVar11 = strncmp((char *)pcVar35,"scanstats",(long)iVar10);
      if (iVar11 == 0) {
        if (iVar12 == 2) {
          uVar9 = FUN_0040ea74(local_1660[1]);
          *(undefined1 *)((long)param_2 + 0xc) = uVar9;
          fputs("Warning: .scanstats not available in this build.\n",stderr);
          pcVar37 = (code *)0x0;
        }
        else {
          pcVar37 = (code *)0x1;
          fputs("Usage: .scanstats on|off\n",stderr);
        }
        goto LAB_0041518c;
      }
      iVar11 = strncmp((char *)pcVar35,"schema",(long)iVar10);
      if (iVar11 == 0) {
        local_16a8 = (char *)0x0;
        FUN_00414204(param_2,0);
        memcpy(&local_14d0,param_2,0x14d0);
        local_14a0 = CONCAT44(3,(undefined4)local_14a0);
        local_1494 = 3;
        pcVar35 = (code *)0x0;
        local_1488 = 0;
        FUN_00407714(local_16a0);
        bVar7 = false;
        for (lVar39 = 1; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
          pcVar37 = local_1660[lVar39];
          iVar10 = FUN_00404cac(pcVar37,"indent");
          if (iVar10 == 0) {
            iVar10 = FUN_00404cac(pcVar37,"debug");
            if (iVar10 == 0) {
              if (pcVar35 != (code *)0x0) {
                fputs("Usage: .schema ?--indent? ?LIKE-PATTERN?\n",stderr);
                goto LAB_004183f0;
              }
              pcVar35 = pcVar37;
            }
            else {
              bVar7 = true;
            }
          }
          else {
            local_14a0 = CONCAT44(0xb,(undefined4)local_14a0);
            local_1494 = 0xb;
          }
        }
        if (pcVar35 != (code *)0x0) {
          pcVar40 = "sqlite_master";
          iVar12 = sqlite3_strlike(pcVar35,"sqlite_master",0x5c);
          if (iVar12 != 0) {
            pcVar40 = "sqlite_temp_master";
            iVar12 = sqlite3_strlike(pcVar35,"sqlite_temp_master",0x5c);
            if (iVar12 != 0) goto LAB_0041834c;
          }
          local_1690 = sqlite3_mprintf("CREATE TABLE %s (\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
                                       ,pcVar40);
          uStack_1688 = 0;
          local_1680 = "sql";
          local_1678 = 0;
          FUN_00411af8(&local_14d0,1,&local_1690,&local_1680);
          sqlite3_free(local_1690);
        }
LAB_0041834c:
        local_1690 = 0;
        iVar12 = sqlite3_prepare_v2(*param_2,"SELECT name FROM pragma_database_list",0xffffffff,
                                    &local_1690,0);
        pFVar20 = stderr;
        if (iVar12 == 0) {
          pcVar40 = "(";
          iVar12 = 0;
          FUN_0040a334(local_16a0,"SELECT sql FROM",0);
          while (iVar10 = sqlite3_step(local_1690), iVar10 == 100) {
            iVar12 = iVar12 + 1;
            pcVar29 = (char *)sqlite3_column_text(local_1690,0);
            sqlite3_snprintf(0x1e,&local_1680,"%d",iVar12);
            FUN_0040a334(local_16a0,pcVar40,0);
            FUN_0040a334(local_16a0,"SELECT shell_add_schema(sql,",0);
            iVar10 = sqlite3_stricmp(pcVar29,&DAT_0041bd51);
            if (iVar10 == 0) {
              pcVar40 = "NULL";
              uVar22 = 0;
            }
            else {
              uVar22 = 0x22;
              pcVar40 = pcVar29;
            }
            FUN_0040a334(local_16a0,pcVar40,uVar22);
            FUN_0040a334(local_16a0,",name) AS sql, type, tbl_name, name, rowid,",0);
            pcVar40 = " UNION ALL ";
            FUN_0040a334(local_16a0,&local_1680,0);
            FUN_0040a334(local_16a0," AS snum, ",0);
            FUN_0040a334(local_16a0,pcVar29,0x27);
            FUN_0040a334(local_16a0," AS sname FROM ",0);
            FUN_0040a334(local_16a0,pcVar29,0x22);
            FUN_0040a334(local_16a0,".sqlite_master",0);
          }
          sqlite3_finalize(local_1690);
          FUN_0040a334(local_16a0,") WHERE ",0);
          if (pcVar35 != (code *)0x0) {
            uVar22 = sqlite3_mprintf("%Q",pcVar35);
            pcVar40 = strchr((char *)pcVar35,0x2a);
            if ((pcVar40 == (char *)0x0) &&
               (pcVar40 = strchr((char *)pcVar35,0x3f), pcVar40 == (char *)0x0)) {
              pcVar40 = strchr((char *)pcVar35,0x5b);
              bVar5 = pcVar40 != (char *)0x0;
            }
            else {
              bVar5 = true;
            }
            pcVar40 = strchr((char *)pcVar35,0x2e);
            if (pcVar40 == (char *)0x0) {
              pcVar40 = "lower(tbl_name)";
            }
            else {
              pcVar40 = "lower(printf(\'%s.%s\',sname,tbl_name))";
            }
            FUN_0040a334(local_16a0,pcVar40,0);
            pcVar40 = " LIKE ";
            if (bVar5) {
              pcVar40 = " GLOB ";
            }
            FUN_0040a334(local_16a0,pcVar40,0);
            FUN_0040a334(local_16a0,uVar22,0);
            if (!bVar5) {
              FUN_0040a334(local_16a0," ESCAPE \'\\\' ",0);
            }
            FUN_0040a334(local_16a0," AND ",0);
            sqlite3_free(uVar22);
          }
          FUN_0040a334(local_16a0,"type!=\'meta\' AND sql IS NOT NULL ORDER BY snum, rowid",0);
          if (bVar7) {
            fprintf((FILE *)param_2[4],"SQL: %s;\n",local_16a0[0]);
            uVar14 = 0;
          }
          else {
            uVar14 = sqlite3_exec(*param_2,local_16a0[0],FUN_00411af8,&local_14d0,&local_16a8);
          }
          pcVar37 = (code *)(ulong)uVar14;
          FUN_0040a840(local_16a0);
          if (local_16a8 == (char *)0x0) {
            if (uVar14 != 0) {
              pcVar37 = (code *)0x1;
              fputs("Error: querying schema information\n",stderr);
            }
          }
          else {
            pcVar37 = (code *)0x1;
            fprintf(stderr,"Error: %s\n",local_16a8);
            sqlite3_free(local_16a8);
          }
        }
        else {
          pcVar40 = (char *)sqlite3_errmsg(*param_2);
          fprintf(pFVar20,"Error: %s\n",pcVar40);
          sqlite3_finalize(local_1690);
LAB_004183f0:
          pcVar37 = (code *)0x1;
        }
        goto LAB_0041518c;
      }
    }
    if (!bVar6 && iVar10 >= 4) {
      iVar11 = strncmp((char *)pcVar35,"selftest",(long)iVar10);
      if (iVar11 == 0) {
        iVar10 = 0;
        bVar7 = false;
        local_1690 = 0;
        FUN_00414204(param_2,0);
        for (lVar39 = 1; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
          pcVar37 = local_1660[lVar39];
          pcVar35 = pcVar37;
          if (*pcVar37 == (code)0x2d) {
            if (pcVar37[1] == (code)0x2d) {
              pcVar35 = pcVar37 + 1;
            }
          }
          iVar11 = strcmp((char *)pcVar35,"-init");
          if (iVar11 == 0) {
            bVar7 = true;
          }
          else {
            iVar11 = strcmp((char *)pcVar35,"-v");
            if (iVar11 != 0) {
              fprintf(stderr,"Unknown option \"%s\" on \"%s\"\n",(char *)pcVar37,
                      (char *)local_1660[0]);
              fputs("Should be one of: --init -v\n",stderr);
              goto LAB_004188f4;
            }
            iVar10 = iVar10 + 1;
          }
        }
        iVar12 = sqlite3_table_column_metadata(*param_2,&DAT_0041bd51,"selftest",0,0,0,0,0,0);
        bVar5 = iVar12 == 0;
        if (bVar7) {
          local_14d0 = (code *)0x0;
          sqlite3_exec(*param_2,
                       "SAVEPOINT selftest_init;\nCREATE TABLE IF NOT EXISTS selftest(\n  tno INTEGER PRIMARY KEY,\n  op TEXT,\n  cmd TEXT,\n  ans TEXT\n);CREATE TEMP TABLE [_shell$self](op,cmd,ans);\nINSERT INTO [_shell$self](rowid,op,cmd)\n  VALUES(coalesce((SELECT (max(tno)+100)/10 FROM selftest),10),\n         \'memo\',\'Tests generated by --init\');\nINSERT INTO [_shell$self]\n  SELECT \'run\',\n    \'SELECT hex(sha3_query(\'\'SELECT type,name,tbl_name,sql FROM sqlite_master ORDER BY 2\'\',224))\',\n    hex(sha3_query(\'SELECT type,name,tbl_name,sql FROM sqlite_master ORDER BY 2\',224));\nINSERT INTO [_shell$self]\n  SELECT \'run\',    \'SELECT hex(sha3_query(\'\'SELECT * FROM \"\' ||        printf(\'%w\',name) || \'\" NOT INDEXED\'\',224))\',\n    hex(sha3_query(printf(\'SELECT * FROM \"%w\" NOT INDEXED\',name),224))\n  FROM (\n    SELECT name FROM sqlite_master\n     WHERE type=\'table\'\n       AND name<>\'selftest\'\n       AND coalesce(rootpage,0)>0\n  )\n ORDER BY name;\nINSERT INTO [_shell$self]\n  VALUES(\'run\',\'PRAGMA integrity_check\',\'ok\');\nINSERT INTO selftest(tno,op,cmd,ans)  SELECT rowid*10,op,cmd,ans FROM [_shell$self];\nDROP TABLE [_shell$self];"
                       ,0,0,&local_14d0);
          if (local_14d0 != (code *)0x0) {
            fprintf(stderr,"SELFTEST initialization failure: %s\n",(char *)local_14d0);
            sqlite3_free(local_14d0);
          }
          sqlite3_exec(*param_2,"RELEASE selftest_init",0,0,0);
          bVar5 = true;
        }
        FUN_00407714(&local_14d0);
        FUN_0040a334(&local_14d0,&DAT_0041e408,0);
        iVar11 = 0;
        iVar12 = 0;
        do {
          if (bVar5) {
            pcVar40 = "SELECT tno,op,cmd,ans FROM selftest ORDER BY tno";
          }
          else {
            pcVar40 = 
            "VALUES(0,\'memo\',\'Missing SELFTEST table - default checks only\',\'\'),      (1,\'run\',\'PRAGMA integrity_check\',\'ok\')"
            ;
          }
          iVar17 = sqlite3_prepare_v2(*param_2,pcVar40,0xffffffff,&local_1690,0);
          if (iVar17 != 0) {
            fputs("Error querying the selftest table\n",stderr);
            sqlite3_finalize(local_1690);
LAB_004188f4:
            pcVar37 = (code *)0x1;
            goto LAB_0041518c;
          }
          pcVar37 = (code *)0x0;
          while( true ) {
            iVar17 = sqlite3_step(local_1690);
            bVar7 = bVar5;
            if (iVar17 != 100) break;
            iVar17 = sqlite3_column_int(local_1690,0);
            pcVar40 = (char *)sqlite3_column_text(local_1690,1);
            pcVar29 = (char *)sqlite3_column_text(local_1690,2);
            pcVar30 = (char *)sqlite3_column_text(local_1690,3);
            if (iVar10 != 0) {
              uVar22 = sqlite3_mprintf(&DAT_00420206,pcVar29);
              printf("%d: %s %s\n",iVar17,pcVar40,pcVar29);
              sqlite3_free(uVar22);
            }
            iVar18 = strcmp(pcVar40,"memo");
            if (iVar18 == 0) {
              fprintf((FILE *)param_2[4],"%s\n",pcVar29);
            }
            else {
              iVar18 = strcmp(pcVar40,"run");
              if (iVar18 != 0) {
                pcVar37 = (code *)0x1;
                fprintf(stderr,"Unknown operation \"%s\" on selftest line %d\n",pcVar40,iVar17);
                bVar7 = false;
                break;
              }
              local_1680 = (char *)0x0;
              local_14c8 = (FILE *)((ulong)local_14c8 & 0xffffffff00000000);
              *local_14d0 = (code)0x0;
              iVar12 = iVar12 + 1;
              iVar18 = sqlite3_exec(*param_2,pcVar29,FUN_0040a45c,&local_14d0,&local_1680);
              if (iVar10 != 0) {
                fprintf((FILE *)param_2[4],"Result: %s\n",(char *)local_14d0);
              }
              if ((iVar18 == 0) && (local_1680 == (char *)0x0)) {
                uVar14 = strcmp(pcVar30,(char *)local_14d0);
                pcVar37 = (code *)(ulong)uVar14;
                if (uVar14 == 0) goto LAB_004189b0;
                fprintf((FILE *)param_2[4],"%d: Expected: [%s]\n",iVar17,pcVar30);
                fprintf((FILE *)param_2[4],"%d:      Got: [%s]\n",iVar17,(char *)local_14d0);
              }
              else {
                fprintf((FILE *)param_2[4],"%d: error-code-%d: %s\n",iVar17,1,local_1680);
                sqlite3_free(local_1680);
              }
              iVar11 = iVar11 + 1;
              pcVar37 = (code *)0x1;
            }
LAB_004189b0:
            bVar5 = false;
          }
          bVar5 = false;
          sqlite3_finalize(local_1690);
        } while (bVar7);
        FUN_0040a840(&local_14d0);
        fprintf((FILE *)param_2[4],"%d errors out of %d tests\n",iVar11,iVar12);
        goto LAB_0041518c;
      }
LAB_00418b20:
      sVar21 = (size_t)iVar10;
      iVar11 = strncmp((char *)pcVar35,"separator",sVar21);
      if (iVar11 != 0) {
        if (bVar6 || iVar10 < 4) {
          if (cVar3 != (code)0x73) goto LAB_004193dc;
        }
        else {
          iVar11 = strncmp((char *)pcVar35,"sha3sum",sVar21);
          if (iVar11 == 0) {
            FUN_00414204(param_2,0);
            bVar5 = false;
            bVar7 = false;
            iVar10 = 0xe0;
            bVar6 = false;
            pcVar35 = (code *)0x0;
            for (lVar39 = 1; (int)lVar39 < iVar12; lVar39 = lVar39 + 1) {
              pcVar37 = local_1660[lVar39];
              if (*pcVar37 == (code)0x2d) {
                pcVar24 = pcVar37 + 1;
                if (pcVar37[1] == (code)0x2d) {
                  pcVar24 = pcVar37 + 2;
                }
                iVar11 = strcmp((char *)pcVar24,"schema");
                if (iVar11 == 0) {
                  bVar7 = true;
                  pcVar37 = pcVar35;
                }
                else {
                  iVar11 = strcmp((char *)pcVar24,"sha3-224");
                  if ((((iVar11 == 0) || (iVar11 = strcmp((char *)pcVar24,"sha3-256"), iVar11 == 0))
                      || (iVar11 = strcmp((char *)pcVar24,"sha3-384"), iVar11 == 0)) ||
                     (iVar11 = strcmp((char *)pcVar24,"sha3-512"), iVar11 == 0)) {
                    iVar10 = atoi((char *)(pcVar24 + 5));
                    pcVar37 = pcVar35;
                  }
                  else {
                    iVar11 = strcmp((char *)pcVar24,"debug");
                    if (iVar11 != 0) {
                      fprintf(stderr,"Unknown option \"%s\" on \"%s\"\n",(char *)pcVar37,
                              (char *)local_1660[0]);
                      pcVar40 = 
                      "Should be one of: --schema --sha3-224 --sha3-256 --sha3-384 --sha3-512\n";
                      goto LAB_00418dc0;
                    }
                    bVar6 = true;
                    pcVar37 = pcVar35;
                  }
                }
              }
              else {
                if (pcVar35 != (code *)0x0) {
                  pcVar40 = "Usage: .sha3sum ?OPTIONS? ?LIKE-PATTERN?\n";
LAB_00418dc0:
                  fputs(pcVar40,stderr);
                  pcVar37 = (code *)0x1;
                  goto LAB_0041518c;
                }
                bVar5 = true;
                iVar11 = sqlite3_strlike("sqlite\\_%",pcVar37,0x5c);
                if (iVar11 == 0) {
                  bVar7 = true;
                }
              }
              pcVar35 = pcVar37;
            }
            pcVar40 = 
            "SELECT lower(name) FROM sqlite_master WHERE type=\'table\' AND coalesce(rootpage,0)>1 AND name NOT LIKE \'sqlite_%\' ORDER BY 1 collate nocase"
            ;
            if (bVar7) {
              pcVar40 = 
              "SELECT lower(name) FROM sqlite_master WHERE type=\'table\' AND coalesce(rootpage,0)>1 UNION ALL SELECT \'sqlite_master\' ORDER BY 1 collate nocase"
              ;
            }
            pcVar29 = "VALUES(";
            sqlite3_prepare_v2(*param_2,pcVar40,0xffffffff,&local_1690,0);
            FUN_00407714(&local_14d0);
            FUN_00407714(&local_1680);
            FUN_0040a334(&local_1680,"WITH [sha3sum$query](a,b) AS(",0);
            while (iVar12 = sqlite3_step(local_1690), iVar12 == 100) {
              pcVar40 = (char *)sqlite3_column_text(local_1690,0);
              if ((pcVar35 == (code *)0x0) ||
                 (iVar12 = sqlite3_strlike(pcVar35,pcVar40,0), iVar12 == 0)) {
                iVar12 = strncmp(pcVar40,"sqlite_",7);
                if (iVar12 == 0) {
                  iVar12 = strcmp(pcVar40,"sqlite_master");
                  if (iVar12 == 0) {
                    pcVar30 = "SELECT type,name,tbl_name,sql FROM sqlite_master ORDER BY name;";
                    goto LAB_00418e74;
                  }
                  iVar12 = strcmp(pcVar40,"sqlite_sequence");
                  if (iVar12 == 0) {
                    pcVar30 = "SELECT name,seq FROM sqlite_sequence ORDER BY name;";
                    goto LAB_00418e74;
                  }
                  iVar12 = strcmp(pcVar40,"sqlite_stat1");
                  if (iVar12 == 0) {
                    pcVar30 = "SELECT tbl,idx,stat FROM sqlite_stat1 ORDER BY tbl,idx;";
                    goto LAB_00418e74;
                  }
                  iVar12 = strcmp(pcVar40,"sqlite_stat3");
                  if ((iVar12 == 0) || (iVar12 = strcmp(pcVar40,"sqlite_stat4"), iVar12 == 0)) {
                    FUN_0040a334(&local_14d0,"SELECT * FROM ",0);
                    FUN_0040a334(&local_14d0,pcVar40,0);
                    pcVar30 = " ORDER BY tbl, idx, rowid;\n";
                    goto LAB_00418e74;
                  }
                }
                else {
                  FUN_0040a334(&local_14d0,"SELECT * FROM ",0);
                  FUN_0040a334(&local_14d0,pcVar40,0x22);
                  pcVar30 = " NOT INDEXED;";
LAB_00418e74:
                  FUN_0040a334(&local_14d0,pcVar30,0);
                }
                FUN_0040a334(&local_1680,pcVar29,0);
                pcVar29 = "),(";
                FUN_0040a334(&local_1680,local_14d0,0x27);
                local_14c8 = (FILE *)((ulong)local_14c8 & 0xffffffff00000000);
                FUN_0040a334(&local_1680,",",0);
                FUN_0040a334(&local_1680,pcVar40,0x27);
              }
            }
            sqlite3_finalize(local_1690);
            if (bVar5) {
              pcVar40 = 
              "%s)) SELECT lower(hex(sha3_query(a,%d))) AS hash, b AS label   FROM [sha3sum$query]";
            }
            else {
              pcVar40 = 
              "%s)) SELECT lower(hex(sha3_query(group_concat(a,\'\'),%d))) AS hash   FROM [sha3sum$query]"
              ;
            }
            pcVar40 = (char *)sqlite3_mprintf(pcVar40,local_1680,iVar10);
            FUN_0040a840(&local_14d0);
            FUN_0040a840(&local_1680);
            if (bVar6) {
              fprintf((FILE *)param_2[4],"%s\n",pcVar40);
            }
            else {
              FUN_00413680(param_2,pcVar40,0);
            }
            sqlite3_free(pcVar40);
            pcVar37 = (code *)0x0;
            goto LAB_0041518c;
          }
        }
        iVar11 = strncmp((char *)pcVar35,"shell",sVar21);
        if ((iVar11 == 0) || (iVar11 = strncmp((char *)pcVar35,"system",sVar21), iVar11 == 0)) {
          pcVar35 = local_1660[1];
          if (iVar12 == 1) {
            pcVar37 = (code *)(uVar45 & 0xffffffff);
            fputs("Usage: .system COMMAND\n",stderr);
            goto LAB_0041518c;
          }
          pcVar40 = strchr((char *)local_1660[1],0x20);
          pcVar37 = (code *)0x41d2fb;
          if (pcVar40 == (char *)0x0) {
            pcVar37 = FUN_00420cb4;
          }
          pcVar40 = (char *)sqlite3_mprintf(pcVar37,pcVar35);
          lVar39 = 2;
          while ((int)lVar39 < iVar12) {
            pcVar35 = local_1660[lVar39];
            lVar39 = lVar39 + 1;
            pcVar30 = strchr((char *)pcVar35,0x20);
            pcVar29 = "%z \"%s\"";
            if (pcVar30 == (char *)0x0) {
              pcVar29 = "%z %s";
            }
            pcVar40 = (char *)sqlite3_mprintf(pcVar29,pcVar40,pcVar35);
          }
          iVar12 = system(pcVar40);
          sqlite3_free(pcVar40);
          if (iVar12 != 0) {
            pcVar37 = (code *)0x0;
            fprintf(stderr,"System command returns %d\n",iVar12);
            goto LAB_0041518c;
          }
          goto LAB_00415550;
        }
        iVar11 = strncmp((char *)pcVar35,"show",sVar21);
        if (iVar11 == 0) {
          if (iVar12 == 1) {
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","echo",
                    (&PTR_DAT_0041b218)[(ulong)(*(uint *)(param_2 + 10) >> 6) & 1]);
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","eqp",
                    (&PTR_DAT_0041b218)[(ulong)*(byte *)((long)param_2 + 9) & 3]);
            if (*(int *)((long)param_2 + 0x34) == 9) {
              pcVar40 = "on";
            }
            else {
              pcVar40 = "off";
              if ((char)param_2[1] != '\0') {
                pcVar40 = "auto";
              }
            }
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","explain",pcVar40);
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","headers",
                    (&PTR_DAT_0041b218)[(int)param_2[9] != 0]);
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","mode",
                    *(char **)(&DAT_0041b1b0 + (long)*(int *)((long)param_2 + 0x34) * 8));
            fprintf((FILE *)param_2[4],"%12.12s: ","nullvalue");
            FUN_0040b870(param_2[4],param_2 + 0x7f);
            fputc(10,(FILE *)param_2[4]);
            pFVar20 = (FILE *)param_2[4];
            pcVar40 = (char *)((long)param_2 + 0x40c);
            iVar12 = FUN_0040602c(pcVar40);
            if (iVar12 == 0) {
              pcVar40 = "stdout";
            }
            fprintf(pFVar20,"%12.12s: %s\n","output",pcVar40);
            fprintf((FILE *)param_2[4],"%12.12s: ","colseparator");
            FUN_0040b870(param_2[4],(long)param_2 + 0x86);
            fputc(10,(FILE *)param_2[4]);
            fprintf((FILE *)param_2[4],"%12.12s: ","rowseparator");
            FUN_0040b870(param_2[4],(long)param_2 + 0x9a);
            fputc(10,(FILE *)param_2[4]);
            lVar39 = 0;
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","stats",
                    (&PTR_DAT_0041b218)[*(char *)((long)param_2 + 0xb) != '\0']);
            fprintf((FILE *)param_2[4],"%12.12s: ","width");
            do {
              if (*(int *)((long)param_2 + lVar39 + 0xd8) == 0) break;
              lVar39 = lVar39 + 4;
              fprintf((FILE *)param_2[4],"%d ");
            } while (lVar39 != 400);
            fputc(10,(FILE *)param_2[4]);
            pcVar40 = (char *)param_2[0x282];
            if (pcVar40 == (char *)0x0) {
              pcVar40 = "";
            }
            fprintf((FILE *)param_2[4],"%12.12s: %s\n","filename",pcVar40);
            pcVar37 = (code *)0x0;
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Usage: .show\n",stderr);
          }
          goto LAB_0041518c;
        }
        iVar11 = strncmp((char *)pcVar35,"stats",sVar21);
        if (iVar11 == 0) {
          pcVar37 = (code *)0x0;
          if (iVar12 == 2) {
            uVar9 = FUN_0040ea74(local_1660[1]);
            *(undefined1 *)((long)param_2 + 0xb) = uVar9;
          }
          else if (iVar12 == 1) {
            FUN_0040f328(*param_2,param_2);
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Usage: .stats ?on|off?\n",stderr);
          }
          goto LAB_0041518c;
        }
        goto LAB_004193dc;
      }
      pcVar37 = (code *)0x0;
      if (iVar12 - 2U < 2) {
LAB_00418b74:
        sqlite3_snprintf(0x14,(long)param_2 + 0x86,&DAT_0041bc91,0x13,local_1660[1]);
        if (2 < iVar12) {
          sqlite3_snprintf(0x14,(long)param_2 + 0x9a,&DAT_0041bc91,0x13,local_1660[2]);
        }
        goto LAB_0041518c;
      }
      fputs("Usage: .separator COL ?ROW?\n",stderr);
      if (iVar12 != 1) {
        pcVar37 = (code *)0x1;
        goto LAB_00418b74;
      }
LAB_00418b68:
      pcVar37 = (code *)0x1;
      goto LAB_0041518c;
    }
    if (cVar3 == (code)0x73) goto LAB_00418b20;
LAB_004193dc:
    bVar7 = cVar3 != (code)0x74;
    if (iVar10 < 2 || bVar7) {
      if (cVar3 == (code)0x69) {
        iVar11 = strncmp((char *)pcVar35,"indices",(long)iVar10);
        if ((iVar11 == 0) || (iVar11 = strncmp((char *)pcVar35,"indexes",(long)iVar10), iVar11 == 0)
           ) goto LAB_004194b4;
      }
      else if (cVar3 == (code)0x74) goto LAB_00419408;
    }
    else {
      iVar11 = strncmp((char *)pcVar35,"tables",(long)iVar10);
      if (iVar11 == 0) {
LAB_004194b4:
        FUN_00407714(&local_14d0);
        FUN_00414204(param_2,0);
        iVar10 = sqlite3_prepare_v2(*param_2,"PRAGMA database_list",0xffffffff,&local_1680,0);
        if (iVar10 != 0) {
          sqlite3_finalize(local_1680);
LAB_004194f0:
          uVar45 = FUN_004048e0(*param_2);
          return (code *)(uVar45 & 0xffffffff);
        }
        if (cVar3 != (code)0x69 || iVar12 < 3) {
          while (iVar10 = sqlite3_step(local_1680), iVar10 == 100) {
            lVar39 = sqlite3_column_text(local_1680,1);
            if (lVar39 != 0) {
              if ((local_14d0 != (code *)0x0) && (*local_14d0 != (code)0x0)) {
                FUN_0040a334(&local_14d0," UNION ALL ",0);
              }
              iVar10 = sqlite3_stricmp(lVar39,&DAT_0041bd51);
              if (iVar10 == 0) {
                pcVar40 = "SELECT name FROM ";
              }
              else {
                FUN_0040a334(&local_14d0,"SELECT ",0);
                FUN_0040a334(&local_14d0,lVar39,0x27);
                pcVar40 = "||\'.\'||name FROM ";
              }
              FUN_0040a334(&local_14d0,pcVar40,0);
              FUN_0040a334(&local_14d0,lVar39,0x22);
              FUN_0040a334(&local_14d0,".sqlite_master ",0);
              if (cVar3 == (code)0x74) {
                pcVar40 = 
                " WHERE type IN (\'table\',\'view\')   AND name NOT LIKE \'sqlite_%\'   AND name LIKE ?1"
                ;
              }
              else {
                pcVar40 = " WHERE type=\'index\'   AND tbl_name LIKE ?1";
              }
              FUN_0040a334(&local_14d0,pcVar40,0);
            }
          }
          sqlite3_finalize(local_1680);
          FUN_0040a334(&local_14d0," ORDER BY 1",0);
          iVar10 = sqlite3_prepare_v2(*param_2,local_14d0,0xffffffff,&local_1680,0);
          FUN_0040a840(&local_14d0);
          if (iVar10 == 0) {
            if (iVar12 == 1) {
              pcVar37 = (code *)0x41d3ae;
              uVar22 = 0;
            }
            else {
              uVar22 = 0xffffffffffffffff;
              pcVar37 = local_1660[1];
            }
            pcVar35 = FUN_00420cb4;
            uVar36 = 0;
            uVar45 = 0;
            pcVar44 = (code *)0x0;
            sqlite3_bind_text(local_1680,1,pcVar37,0xffffffff,uVar22);
            do {
              pcVar48 = (code *)(uVar45 & 0xffffffff);
              iVar12 = sqlite3_step(local_1680);
              iVar10 = (int)uVar45;
              if (iVar12 != 100) {
                iVar12 = sqlite3_finalize(local_1680);
                uVar14 = 0;
                if (iVar12 != 0) {
                  uVar14 = FUN_004048e0(*param_2);
                }
                pcVar37 = (code *)(ulong)uVar14;
                if (uVar14 == 0 && 0 < iVar10) {
                  lVar39 = 0;
                  iVar12 = 0;
                  do {
                    iVar11 = FUN_0040602c(*(undefined8 *)(pcVar44 + lVar39 * 8));
                    lVar39 = lVar39 + 1;
                    if (iVar12 < iVar11) {
                      iVar12 = iVar11;
                    }
                  } while ((int)lVar39 < iVar10);
                  uVar14 = 0;
                  if (iVar12 + 2U != 0) {
                    uVar14 = 0x50 / (iVar12 + 2U);
                  }
                  lVar39 = 0;
                  if (uVar14 == 0) {
                    uVar14 = 1;
                  }
                  uVar15 = 0;
                  if (uVar14 != 0) {
                    uVar15 = ((uVar14 + iVar10) - 1) / uVar14;
                  }
                  for (; (int)lVar39 < (int)uVar15; lVar39 = lVar39 + 1) {
                    for (lVar43 = lVar39; (int)lVar43 < iVar10; lVar43 = lVar43 + (int)uVar15) {
                      pcVar29 = *(char **)(pcVar44 + lVar43 * 8);
                      pcVar40 = "";
                      if ((int)uVar15 <= (int)lVar43) {
                        pcVar40 = "  ";
                      }
                      if (pcVar29 == (char *)0x0) {
                        pcVar29 = "";
                      }
                      fprintf((FILE *)param_2[4],"%s%-*s",pcVar40,iVar12,pcVar29);
                    }
                    fputc(10,(FILE *)param_2[4]);
                  }
                }
                for (lVar39 = 0; (int)lVar39 < iVar10; lVar39 = lVar39 + 1) {
                  sqlite3_free(*(undefined8 *)(pcVar44 + lVar39 * 8));
                }
                sqlite3_free(pcVar44);
                goto LAB_0041518c;
              }
              pcVar24 = (code *)0x0;
              if ((int)uVar36 <= iVar10) {
                uVar14 = (int)uVar36 + 5;
                uVar36 = (ulong)(uVar14 * 2);
                pcVar44 = (code *)sqlite3_realloc64(pcVar44,-(ulong)((uVar14 & 0x7fffffff) >> 0x1e)
                                                            & 0xfffffff800000000 | uVar36 << 3);
                if (pcVar44 == (code *)0x0) break;
              }
              pcVar48 = (code *)(uVar45 * 8);
              uVar45 = uVar45 + 1;
              uVar22 = sqlite3_column_text(local_1680,0);
              lVar39 = sqlite3_mprintf(FUN_00420cb4,uVar22);
              *(long *)(pcVar44 + (long)pcVar48) = lVar39;
            } while (lVar39 != 0);
LAB_00416840:
            do {
              FUN_0040a310();
LAB_00416844:
              iVar12 = FUN_0040602c();
              iVar10 = sqlite3_prepare_v2(*param_2,pcVar44,0xffffffff,&local_1680,0);
              FUN_0040ac20(&local_14d0,0);
              if (iVar10 != 0) {
                uVar22 = sqlite3_errmsg(*param_2);
                iVar11 = sqlite3_strglob("no such table: *",uVar22);
                if (iVar11 == 0) {
                  uVar22 = sqlite3_mprintf("CREATE TABLE %s",pcVar48);
                  iVar10 = 0x28;
                  do {
                    lVar39 = (*pcVar24)(&local_14d0);
                    if (lVar39 == 0) {
                      if (iVar10 == 0x28) {
                        sqlite3_free(uVar22);
                        sqlite3_free(local_14c0);
                        (*pcVar35)(local_14c8);
                        pcVar40 = "%s: empty file\n";
                        pcVar37 = local_14d0;
                        goto LAB_004167e0;
                      }
                      break;
                    }
                    uVar22 = sqlite3_mprintf("%z%c\n  \"%w\" TEXT",uVar22,iVar10,local_14c0);
                    iVar10 = 0x2c;
                  } while ((int)local_14a8 == local_14a8._4_4_);
                  uVar22 = sqlite3_mprintf(&DAT_0041f085,uVar22);
                  iVar10 = sqlite3_exec(*param_2,uVar22,0,0,0);
                  sqlite3_free(uVar22);
                  pFVar20 = stderr;
                  if (iVar10 != 0) {
                    pcVar40 = (char *)sqlite3_errmsg(*param_2);
                    fprintf(pFVar20,"CREATE TABLE %s(...) failed: %s\n",(char *)pcVar48,pcVar40);
                    sqlite3_free(local_14c0);
                    goto LAB_00416988;
                  }
                  iVar10 = sqlite3_prepare_v2(*param_2,pcVar44,0xffffffff,&local_1680,0);
                }
              }
              sqlite3_free(pcVar44);
              if (iVar10 != 0) {
                if (local_1680 != (char *)0x0) {
                  sqlite3_finalize();
                }
                pFVar20 = stderr;
                pcVar40 = (char *)sqlite3_errmsg(*param_2);
                fprintf(pFVar20,"Error: %s\n",pcVar40);
                goto LAB_00416988;
              }
              uVar14 = sqlite3_column_count();
              pcVar44 = (code *)(ulong)uVar14;
              sqlite3_finalize(local_1680);
              local_1680 = (char *)0x0;
              if (uVar14 == 0) {
                return (code *)0;
              }
              lVar39 = sqlite3_malloc64((long)(int)((iVar12 + 10 + uVar14) * 2));
              if (lVar39 != 0) goto code_r0x00416a24;
LAB_00416838:
              (*pcVar35)(local_14c8);
            } while( true );
          }
          goto LAB_004194f0;
        }
        pcVar37 = (code *)0x1;
        fputs("Usage: .indexes ?LIKE-PATTERN?\n",stderr);
        sqlite3_finalize(local_1680);
        goto LAB_0041518c;
      }
LAB_00419408:
      iVar11 = strcmp((char *)pcVar35,"testcase");
      if (iVar11 == 0) {
        FUN_0040cb58(param_2);
        lVar39 = FUN_00404cf0("testcase-out.txt",0);
        param_2[4] = lVar39;
        if (lVar39 == 0) {
          fputs("Error: cannot open \'testcase-out.txt\'\n",stderr);
        }
        pcVar37 = (code *)0x0;
        if (iVar12 == 1) {
          sqlite3_snprintf(0x1e,param_2 + 0xd,"?");
        }
        else {
          sqlite3_snprintf(0x1e,param_2 + 0xd,FUN_00420cb4,local_1660[1]);
        }
        goto LAB_0041518c;
      }
    }
    if ((bVar7 || iVar10 < 8) ||
       (iVar11 = strncmp((char *)pcVar35,"testctrl",(long)iVar10), iVar11 != 0)) {
      if (4 >= iVar10 || bVar7) {
        if (cVar3 == (code)0x74) goto LAB_00419bf4;
        if (cVar3 != (code)0x76) goto LAB_00419f00;
        iVar10 = strncmp((char *)pcVar35,"version",sVar47);
        if (iVar10 == 0) {
          pFVar20 = (FILE *)param_2[4];
          pcVar40 = (char *)sqlite3_libversion();
          pcVar29 = (char *)sqlite3_sourceid();
          iVar12 = fprintf(pFVar20,"SQLite %s %s\n",pcVar40,pcVar29);
          pFVar20 = (FILE *)param_2[4];
          pcVar40 = (char *)zlibVersion(iVar12);
          fprintf(pFVar20,"zlib version %s\n",pcVar40);
          fputs("gcc-7.4.1 20181213 [linaro-7.4-2019.02 revision 56ec6f6b99cc167ff0c2f8e1a2eed33b1edc85d4]\n"
                ,(FILE *)param_2[4]);
          pcVar37 = (code *)0x0;
          goto LAB_0041518c;
        }
        iVar10 = strncmp((char *)pcVar35,"vfsinfo",sVar47);
        if (iVar10 == 0) {
          pcVar35 = (code *)&DAT_0041bd51;
          if (iVar12 == 2) {
            pcVar35 = local_1660[1];
          }
          local_14d0 = (code *)0x0;
          pcVar37 = (code *)0x0;
          if ((*param_2 != 0) &&
             (sqlite3_file_control(*param_2,pcVar35,0x1b,&local_14d0), local_14d0 != (code *)0x0)) {
            fprintf((FILE *)param_2[4],"vfs.zName      = \"%s\"\n",*(char **)(local_14d0 + 0x18));
            fprintf((FILE *)param_2[4],"vfs.iVersion   = %d\n",*(int *)local_14d0);
            fprintf((FILE *)param_2[4],"vfs.szOsFile   = %d\n",*(int *)(local_14d0 + 4));
            fprintf((FILE *)param_2[4],"vfs.mxPathname = %d\n",*(int *)(local_14d0 + 8));
          }
          goto LAB_0041518c;
        }
        iVar10 = strncmp((char *)pcVar35,"vfslist",sVar47);
        if (iVar10 == 0) {
          local_14d0 = (code *)0x0;
          if (*param_2 != 0) {
            sqlite3_file_control(*param_2,&DAT_0041bd51,0x1b,&local_14d0);
          }
          for (pcVar35 = (code *)sqlite3_vfs_find(0); pcVar37 = (code *)0x0, pcVar35 != (code *)0x0;
              pcVar35 = *(code **)(pcVar35 + 0x10)) {
            pcVar40 = "";
            if (local_14d0 == pcVar35) {
              pcVar40 = "  <--- CURRENT";
            }
            fprintf((FILE *)param_2[4],"vfs.zName      = \"%s\"%s\n",*(char **)(pcVar35 + 0x18),
                    pcVar40);
            fprintf((FILE *)param_2[4],"vfs.iVersion   = %d\n",*(int *)pcVar35);
            fprintf((FILE *)param_2[4],"vfs.szOsFile   = %d\n",*(int *)(pcVar35 + 4));
            fprintf((FILE *)param_2[4],"vfs.mxPathname = %d\n",*(int *)(pcVar35 + 8));
            if (*(long *)(pcVar35 + 0x10) != 0) {
              fputs("-----------------------------------\n",(FILE *)param_2[4]);
            }
          }
          goto LAB_0041518c;
        }
        iVar10 = strncmp((char *)pcVar35,"vfsname",sVar47);
        if (iVar10 == 0) {
          pcVar35 = (code *)&DAT_0041bd51;
          if (iVar12 == 2) {
            pcVar35 = local_1660[1];
          }
          local_14d0 = (code *)0x0;
          pcVar37 = (code *)0x0;
          if ((*param_2 != 0) &&
             (sqlite3_file_control(*param_2,pcVar35,0xc,&local_14d0), local_14d0 != (code *)0x0)) {
            fprintf((FILE *)param_2[4],"%s\n",(char *)local_14d0);
            sqlite3_free(local_14d0);
          }
          goto LAB_0041518c;
        }
      }
      else {
        iVar11 = strncmp((char *)pcVar35,"timeout",(long)iVar10);
        if (iVar11 == 0) {
          FUN_00414204(param_2,0);
          lVar39 = *param_2;
          if (iVar12 == 1) {
            uVar16 = 0;
          }
          else {
            uVar16 = FUN_0040c05c(local_1660[1]);
          }
          sqlite3_busy_timeout(lVar39,uVar16);
          pcVar37 = (code *)0x0;
          goto LAB_0041518c;
        }
        iVar11 = strncmp((char *)pcVar35,"timer",(long)iVar10);
        if (iVar11 == 0) {
          if (iVar12 == 2) {
            DAT_00433d60 = FUN_0040ea74(local_1660[1]);
            pcVar37 = (code *)0x0;
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Usage: .timer on|off\n",stderr);
          }
          goto LAB_0041518c;
        }
LAB_00419bf4:
        iVar11 = strncmp((char *)pcVar35,"trace",(long)iVar10);
        if (iVar11 == 0) {
          FUN_00414204(param_2,0);
          if (iVar12 == 2) {
            FUN_0040cb2c(param_2[5]);
            lVar39 = FUN_00404cf0(local_1660[1],0);
            param_2[5] = lVar39;
            pcVar37 = (code *)0x0;
            if (lVar39 == 0) {
              sqlite3_trace_v2(*param_2,0,0,0);
            }
            else {
              sqlite3_trace_v2(*param_2,1,&LAB_0040ea14,lVar39);
            }
          }
          else {
            pcVar37 = (code *)0x1;
            fputs("Usage: .trace FILE|off\n",stderr);
          }
          goto LAB_0041518c;
        }
LAB_00419f00:
        if ((cVar3 == (code)0x77) &&
           (iVar10 = strncmp((char *)pcVar35,"width",(long)iVar10), iVar10 == 0)) {
          lVar39 = 0;
          while (lVar43 = lVar39 + 1, (int)lVar43 < iVar12) {
            uVar16 = FUN_0040c05c(local_1660[lVar39 + 1]);
            *(undefined4 *)((long)param_2 + lVar43 * 4 + 0xd4) = uVar16;
            lVar39 = lVar43;
          }
          goto LAB_00415550;
        }
      }
      pcVar37 = (code *)0x1;
      fprintf(stderr,
              "Error: unknown command or invalid arguments:  \"%s\". Enter \".help\" for help\n",
              (char *)pcVar35);
      goto LAB_0041518c;
    }
    FUN_00414204(param_2,0);
    pcVar35 = (code *)&DAT_00420c0d;
    if (iVar12 != 1) {
      pcVar35 = local_1660[1];
    }
    pcVar24 = pcVar35;
    if (((*pcVar35 == (code)0x2d) && (pcVar35[1] != (code)0x0)) &&
       (pcVar24 = pcVar35 + 1, pcVar35[1] == (code)0x2d)) {
      pcVar37 = pcVar35 + 2;
      if (pcVar35[2] == (code)0x0) {
        pcVar37 = pcVar24;
      }
      pcVar24 = pcVar37;
    }
    iVar10 = strcmp((char *)pcVar24,"help");
    if (iVar10 == 0) {
      ppuVar46 = &PTR_s_BOOLEAN_0041b248;
      fputs("Available test-controls:\n",(FILE *)param_2[4]);
      do {
        ppuVar2 = ppuVar46 + -2;
        pcVar40 = *ppuVar46;
        ppuVar46 = ppuVar46 + 3;
        fprintf((FILE *)param_2[4],"  .testctrl %s %s\n",*ppuVar2,pcVar40);
      } while (ppuVar46 != (undefined **)&UNK_0041b368);
      goto LAB_00418b68;
    }
    lVar39 = -1;
    iVar17 = FUN_0040602c(pcVar24);
    piVar49 = &DAT_0041b240;
    iVar11 = -1;
    iVar10 = 0;
    do {
      iVar18 = strncmp((char *)pcVar24,*(char **)(piVar49 + -2),(long)iVar17);
      if (iVar18 == 0) {
        if (-1 < iVar11) {
          pcVar37 = (code *)0x1;
          fprintf(stderr,
                  "Error: ambiguous test-control: \"%s\"\nUse \".testctrl --help\" for help\n",
                  (char *)pcVar24);
          goto LAB_0041518c;
        }
        iVar11 = *piVar49;
        lVar39 = (long)iVar10;
      }
      iVar10 = iVar10 + 1;
      piVar49 = piVar49 + 6;
    } while (iVar10 != 0xc);
    if (iVar11 < 0) {
      fprintf(stderr,"Error: unknown test-control: %s\nUse \".testctrl --help\" for help\n",
              (char *)pcVar24);
      goto switchD_004199cc_caseD_8;
    }
    switch(iVar11) {
    case 5:
    case 6:
    case 7:
    case 0x16:
      if (iVar12 != 2) break;
      uVar14 = sqlite3_test_control(iVar11);
      iVar12 = 3;
      if (iVar11 == 0x16) {
        iVar12 = 1;
      }
      goto LAB_004199f8;
    case 0xb:
      if (iVar12 == 3) {
        uVar16 = FUN_0040c05c(local_1660[2]);
        iVar11 = 0xb;
LAB_00419a68:
        uVar14 = sqlite3_test_control(iVar11,uVar16);
        goto LAB_004199f8;
      }
      break;
    case 0xc:
    case 0xd:
      if (iVar12 == 3) {
        iVar12 = 1;
        uVar16 = FUN_0040ea74(local_1660[2]);
        uVar14 = sqlite3_test_control(iVar11,uVar16);
        goto LAB_004199f8;
      }
      break;
    case 0xe:
    case 0xf:
      if (iVar12 == 3) {
        uVar45 = strtol((char *)local_1660[2],(char **)0x0,0);
        uVar14 = sqlite3_test_control(iVar11,*param_2,uVar45 & 0xffffffff);
        goto LAB_004199f8;
      }
      break;
    case 0x12:
    case 0x14:
      if (iVar12 == 3) {
        uVar16 = FUN_0040ea74(local_1660[2]);
        goto LAB_00419a68;
      }
      break;
    case 0x19:
      if (iVar12 == 5) {
        lVar43 = *param_2;
        uVar22 = FUN_0040c05c(local_1660[3]);
        uVar23 = FUN_0040c05c(local_1660[4]);
        iVar12 = 3;
        uVar14 = sqlite3_test_control(0x19,lVar43,local_1660[2],uVar22,uVar23);
        goto LAB_004199f8;
      }
    }
switchD_004199cc_caseD_8:
    iVar12 = 0;
    uVar14 = 0;
LAB_004199f8:
    if ((iVar12 == 0 && (int)lVar39 < 0) == (iVar12 != 0)) {
      pcVar37 = (code *)0x1;
      fprintf((FILE *)param_2[4],"Usage: .testctrl %s %s\n",(char *)pcVar24,
              (&PTR_s_BOOLEAN_0041b248)[lVar39 * 3]);
      goto LAB_0041518c;
    }
    pcVar37 = (code *)0x0;
    if (iVar12 == 1) {
      fprintf((FILE *)param_2[4],"%d\n",uVar14);
      goto LAB_0041518c;
    }
    if (iVar12 == 2) {
      fprintf((FILE *)param_2[4],"0x%08x\n",uVar14);
      goto LAB_0041518c;
    }
  }
LAB_00415550:
  pcVar37 = (code *)0x0;
LAB_0041518c:
  if ((*(int *)((long)param_2 + 0x14) != 0) &&
     (iVar12 = *(int *)((long)param_2 + 0x14) + -1, *(int *)((long)param_2 + 0x14) = iVar12,
     iVar12 == 0)) {
    FUN_0040cb58(param_2);
  }
  return pcVar37;
code_r0x00416a24:
  sqlite3_snprintf(iVar12 + 0x14,lVar39,"INSERT INTO \"%w\" VALUES(?",pcVar48);
  iVar12 = FUN_0040602c(lVar39);
  puVar38 = (undefined1 *)(lVar39 + iVar12);
  for (iVar12 = 1; iVar12 < (int)uVar14; iVar12 = iVar12 + 1) {
    *puVar38 = 0x2c;
    puVar38[1] = 0x3f;
    puVar38 = puVar38 + 2;
  }
  *puVar38 = 0x29;
  puVar38[1] = 0;
  iVar12 = sqlite3_prepare_v2(*param_2,lVar39,0xffffffff,&local_1680,0);
  sqlite3_free(lVar39);
  pFVar20 = stderr;
  if (iVar12 != 0) {
    pcVar40 = (char *)sqlite3_errmsg(*param_2);
    fprintf(pFVar20,"Error: %s\n",pcVar40);
    if (local_1680 != (char *)0x0) {
      sqlite3_finalize();
    }
LAB_00416988:
    (*pcVar35)(local_14c8);
    return (code *)0x1;
  }
  iVar12 = sqlite3_get_autocommit(*param_2);
  if (iVar12 != 0) {
    sqlite3_exec(*param_2,"BEGIN",0,0,0);
  }
  pcVar37 = (code *)0x0;
  do {
    iVar11 = (int)local_14b0;
    for (iVar10 = 0; iVar10 < (int)uVar14; iVar10 = iVar10 + 1) {
      pcVar40 = (char *)(*pcVar24)(&local_14d0);
      if (pcVar40 == (char *)0x0 && iVar10 == 0) {
        iVar10 = 0;
        break;
      }
      if ((((*(int *)((long)param_2 + 0x34) == 10) && (pcVar40 != (char *)0x0)) &&
          (*pcVar40 == '\0')) && (iVar10 == 0)) break;
      sqlite3_bind_text(local_1680,iVar10 + 1,pcVar40,0xffffffff);
      if (iVar10 < (int)(uVar14 - 1)) {
        if ((int)local_14a8 != local_14a8._4_4_) {
          fprintf(stderr,"%s:%d: expected %d columns but found %d - filling the rest with NULL\n",
                  (char *)local_14d0,iVar11,uVar14,iVar10 + 1);
          for (iVar10 = iVar10 + 2; iVar10 <= (int)uVar14; iVar10 = iVar10 + 1) {
            sqlite3_bind_null(local_1680,iVar10);
          }
          iVar10 = uVar14 + 1;
        }
      }
    }
    if ((int)local_14a8 == local_14a8._4_4_) {
      do {
        (*pcVar24)(&local_14d0);
        iVar10 = iVar10 + 1;
      } while ((int)local_14a8 == local_14a8._4_4_);
      fprintf(stderr,"%s:%d: expected %d columns but found %d - extras ignored\n",(char *)local_14d0
              ,iVar11,uVar14,iVar10);
    }
    if ((int)uVar14 <= iVar10) {
      sqlite3_step(local_1680);
      uVar15 = sqlite3_reset(local_1680);
      pcVar48 = local_14d0;
      pFVar20 = stderr;
      pcVar37 = (code *)(ulong)uVar15;
      if (uVar15 != 0) {
        pcVar40 = (char *)sqlite3_errmsg(*param_2);
        fprintf(pFVar20,"%s:%d: INSERT failed: %s\n",(char *)pcVar48,iVar11,pcVar40);
      }
    }
  } while ((int)local_14a8 != -1);
  (*pcVar35)(local_14c8);
  sqlite3_free(local_14c0);
  sqlite3_finalize(local_1680);
  if (iVar12 != 0) {
    sqlite3_exec(*param_2,"COMMIT",0,0,0);
  }
  goto LAB_0041518c;
}

