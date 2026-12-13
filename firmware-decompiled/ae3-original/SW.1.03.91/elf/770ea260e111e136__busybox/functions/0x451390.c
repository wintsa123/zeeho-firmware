// 功能：功能未能确认；可见对 getopt、strlen 的调用。
// rea decompile_all
// name: FUN_00451390
// address: 0x451390
// body: available
// range: 0x451390-0x451d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45155c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451660 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451700 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451830 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451a60 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x451a84 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00451390(int param_1,char **param_2)

{
  char *pcVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint __fd;
  __off64_t _Var10;
  long *plVar11;
  size_t sVar12;
  undefined8 uVar13;
  long lVar14;
  void *__ptr;
  ulong uVar15;
  ulong uVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  ulong param2;
  ushort uVar21;
  int iVar22;
  ulong param3;
  uint local_f8;
  char acStack_e0 [5];
  undefined1 local_db;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  ushort local_bc;
  ushort local_ba;
  ushort local_b8;
  uint local_b6;
  uint local_b2;
  uint local_ae;
  ushort local_aa;
  undefined2 local_a8;
  byte local_a0 [80];
  undefined4 local_50;
  uint local_44;
  uint local_40;
  uint local_3c;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_2c;
  int local_2a;
  ulong local_20;
  ulong local_18;
  uint local_10;
  
  pcVar17 = (char *)0x0;
  bVar4 = false;
  bVar5 = false;
  bVar2 = false;
  iVar22 = 0;
  __fd = 0xffffffff;
  iVar19 = 0;
  iVar20 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  pcVar18 = (char *)0x0;
LAB_004513e4:
  do {
    iVar7 = getopt(param_1,param_2,"-d:lnopqxjv");
    if (iVar7 == -1) break;
    if (iVar7 != 0x6e) {
      if (iVar7 < 0x6f) {
        if (iVar7 == 100) {
          pcVar18 = optarg;
        }
        else if (iVar7 < 0x65) {
          if (iVar7 != 1) goto LAB_0045155c;
          if (pcVar17 == (char *)0x0) {
            sVar12 = strlen(optarg);
            pcVar17 = (char *)FUN_00408b4c(sVar12 + 5);
            strcpy(pcVar17,optarg);
          }
          else {
            if (bVar2) {
              plVar11 = &local_d0;
            }
            else {
              plVar11 = &local_d8;
            }
            FUN_004809a0(plVar11);
          }
        }
        else if (iVar7 == 0x6a) {
          bVar4 = true;
        }
        else {
          if (iVar7 != 0x6c) goto LAB_0045155c;
LAB_00451570:
          bVar5 = true;
        }
        goto LAB_004513e4;
      }
      if (iVar7 != 0x71) {
        if (0x71 < iVar7) {
          if (iVar7 == 0x76) {
            iVar22 = iVar22 + 1;
            goto LAB_00451570;
          }
          if (iVar7 != 0x78) goto LAB_0045155c;
          bVar2 = true;
          goto LAB_004513e4;
        }
        if (iVar7 == 0x6f) {
          iVar19 = 2;
          goto LAB_004513e4;
        }
        if (iVar7 != 0x70) goto LAB_0045155c;
        __fd = 1;
      }
      iVar20 = iVar20 + 1;
      goto LAB_004513e4;
    }
    iVar19 = 1;
  } while( true );
  if (pcVar17 == (char *)0x0) {
LAB_0045155c:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  if ((*pcVar17 == '-') && (pcVar17[1] == '\0')) {
    FUN_00408d74(0,3);
    if (iVar19 == 0) {
      iVar19 = 1;
    }
  }
  else {
    sVar12 = strlen(pcVar17);
    lVar14 = 0;
    while (iVar7 = open64(pcVar17,0), iVar7 < 0) {
      if (lVar14 == 2) {
        pcVar18 = "can\'t open %s[.zip]";
        pcVar17[sVar12] = '\0';
        goto LAB_00451660;
      }
      lVar3 = lVar14 * 5;
      lVar14 = lVar14 + 1;
      strcpy(pcVar17 + sVar12,&DAT_004a7ce0 + lVar3);
    }
    FUN_00408d9c(iVar7,3);
  }
  if (pcVar18 != (char *)0x0) {
    FUN_00409138(pcVar18);
  }
  if (iVar20 < 2) {
    if (iVar20 == 0) {
      printf("Archive:  %s\n",pcVar17);
    }
    if (bVar5) {
      pcVar18 = "  Length      Date    Time    Name\n---------  ---------- -----   ----";
      if (iVar22 != 0) {
        pcVar18 = 
        " Length   Method    Size  Cmpr    Date    Time   CRC-32   Name\n--------  ------  ------- ---- ---------- ----- --------  ----"
        ;
      }
      puts(pcVar18);
    }
  }
  _Var10 = lseek64(3,0,2);
  if (_Var10 == -1) {
    uVar8 = 0xffffffff;
  }
  else {
    lVar14 = _Var10 + -0x10000;
    if (lVar14 < 0) {
      lVar14 = 0;
    }
    uVar8 = 0xffffffff;
    FUN_00408e50(3,lVar14,0);
    pcVar17 = (char *)FUN_00408b94(0x10000);
    FUN_00409a04(3,pcVar17,0x10000);
    pcVar18 = pcVar17;
    while (pcVar18 <= pcVar17 + 0xffec) {
      pcVar1 = pcVar18 + 1;
      if (((*pcVar18 == 'P') && (pcVar18[1] == 'K')) && (pcVar1 = pcVar18 + 2, pcVar18[2] == '\x05')
         ) {
        pcVar1 = pcVar18 + 3;
        if (pcVar18[3] == '\x06') {
          if ((long)(ulong)*(uint *)(pcVar18 + 0x10) < (long)(pcVar1 + (lVar14 - (long)pcVar17))) {
            uVar8 = *(uint *)(pcVar18 + 0x10);
          }
        }
      }
      pcVar18 = pcVar1;
    }
    free(pcVar17);
  }
  pcVar18 = (char *)0x0;
  param3 = 0;
  param2 = 0;
  local_f8 = 0;
LAB_004514f4:
  if (uVar8 == 0xffffffff) {
    while( true ) {
      FUN_00484290(3,&local_50,4);
      if (local_50 == 0x2014b50) goto LAB_00451cec;
      if (local_50 != 0x8074b50) break;
      FUN_00451314(0xc);
    }
    if (local_50 != 0x4034b50) {
      pcVar18 = "invalid zip magic %08X";
      goto LAB_00451700;
    }
    FUN_00484290(3,&local_c0,0x1a);
    if ((local_c0._2_2_ >> 3 & 1) != 0) {
      pcVar17 = "8 (streaming)";
      goto LAB_00451724;
    }
LAB_00451808:
    uVar6 = 0x1ff;
    uVar21 = 0x1b6;
  }
  else {
    FUN_00408e50(3,uVar8,0);
    FUN_00484290(3,&local_c0,4);
    if (local_c0 == 0x6054b50) {
LAB_00451cec:
      FUN_004585b0(local_c8);
      if ((bVar5) && (iVar20 < 2)) {
        if (iVar22 == 0) {
          printf(" --------%21s-------\n%9lu%21s%u files\n","",param2,"",local_f8);
        }
        else {
          lVar14 = param2 - param3;
          if (lVar14 < 0) {
            lVar14 = 0;
          }
          uVar15 = lVar14 * 100;
          if ((param2 != 0) && (uVar15 = 0, param2 != 0)) {
            uVar15 = (ulong)(lVar14 * 100) / param2;
          }
          printf("--------          ------- ----%28s----\n%8lu%17lu%4u%%%28s%u files\n","",param2,
                 param3,(uint)uVar15,"",local_f8);
        }
      }
      return 0;
    }
    FUN_00484290(3,&local_50,0x2a);
    uVar8 = uVar8 + local_38 + 0x2e + (uint)local_36 + (uint)local_34;
    if (uVar8 == 0) goto LAB_00451cec;
    FUN_00408e50(3,local_2a + 4,0);
    FUN_00484290(3,&local_c0,0x1a);
    if ((local_c0._2_2_ >> 3 & 1) != 0) {
      local_b6 = local_44;
      local_b2 = local_40;
      local_ae = local_3c;
    }
    if (local_50._1_1_ != '\x03') goto LAB_00451808;
    uVar6 = local_2c;
    uVar21 = local_2c;
  }
  if ((local_c0 & 0x10000) != 0) {
    pcVar17 = "1 (encryption)";
LAB_00451724:
    pcVar18 = "zip flag %s is not supported";
LAB_00451660:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar18,pcVar17);
  }
  free(pcVar18);
  if (0xfff < local_aa) goto LAB_00451828;
  pcVar18 = (char *)FUN_00408b94(local_aa + 1);
  FUN_00484290(3,pcVar18,local_aa);
  FUN_00451314(local_a8);
  uVar13 = FUN_00458454(pcVar18);
  FUN_00484bcc(pcVar18,uVar13);
  lVar14 = FUN_00456878(local_d0,pcVar18);
  if ((lVar14 == 0) && ((local_d8 == 0 || (lVar14 = FUN_00456878(local_d8,pcVar18), lVar14 != 0))))
  {
    if (bVar5) {
      sprintf((char *)&local_50,"%02u-%02u-%04u %02u:%02u",local_b8 >> 5 & 0xf,local_b8 & 0x1f,
              (local_b8 >> 9) + 0x7bc,(uint)(local_ba >> 0xb),local_ba >> 5 & 0x3f);
      if (iVar22 == 0) {
        printf("%9u  %s   %s\n",local_ae,(char *)&local_50,pcVar18);
      }
      else {
        sprintf(acStack_e0,"%6u",(ulong)local_bc);
        if (local_bc == 0) {
          strcpy(acStack_e0,"Stored");
        }
        else if (local_bc == 8) {
          strcpy(acStack_e0,"Defl:N");
          local_db = (&DAT_004a7fff)[(ulong)(local_c0._2_2_ >> 1) & 3];
        }
        uVar15 = (ulong)(local_ae - local_b2);
        if ((int)(local_ae - local_b2) < 0) {
          uVar15 = 0;
        }
        uVar16 = uVar15 * 100;
        if (local_ae != 0) {
          uVar16 = 0;
          if ((ulong)local_ae != 0) {
            uVar16 = (uVar15 * 100) / (ulong)local_ae;
          }
        }
        printf("%8u  %s%9u%4u%% %s %08x  %s\n",local_ae,acStack_e0,local_b2,(uint)uVar16,
               (char *)&local_50,local_b6,pcVar18);
        param3 = param3 + local_b2;
      }
      param2 = param2 + local_ae;
      goto LAB_0045190c;
    }
    if (__fd != 1) {
      if (bVar4) {
        uVar13 = FUN_00407f38(pcVar18);
        FUN_00484bcc(pcVar18,uVar13);
      }
      if (*pcVar18 != '\0') {
        lVar14 = FUN_00407fcc(pcVar18,0x2f);
        if (lVar14 == 0) {
LAB_004518d0:
          do {
            uVar9 = FUN_0045129c(pcVar18);
            if (uVar9 == 0xffffffff) goto LAB_00451af4;
            if (iVar19 == 1) goto LAB_0045190c;
            if ((uVar9 & 0xf000) != 0x8000) {
LAB_004518f4:
              pcVar17 = "regular file";
              goto LAB_00451a78;
            }
            if (iVar19 == 2) goto LAB_00451af4;
            printf("replace %s? [y]es, [n]o, [A]ll, [N]one, [r]ename: ",pcVar18);
            FUN_00451358(local_a0);
            uVar9 = FUN_0045129c(pcVar18);
            if ((uVar9 & 0xf000) != 0x8000) goto LAB_004518f4;
            if (local_a0[0] == 0x6e) goto LAB_0045190c;
            if (local_a0[0] < 0x6f) {
              if (local_a0[0] == 0x41) {
                iVar19 = 2;
                goto LAB_00451af4;
              }
              if (local_a0[0] == 0x4e) {
                iVar19 = 1;
                goto LAB_0045190c;
              }
            }
            else {
              if (local_a0[0] == 0x72) {
                printf("new name: ");
                FUN_00451358(local_a0);
                free(pcVar18);
                pcVar18 = (char *)FUN_00408bb4(local_a0);
                FUN_00479c90();
                goto LAB_004518d0;
              }
              if (local_a0[0] == 0x79) goto LAB_00451af4;
            }
            printf("error: invalid response [%c]\n",local_a0[0]);
          } while( true );
        }
        uVar9 = FUN_0045129c(pcVar18);
        if (uVar9 == 0xffffffff) {
          if (iVar20 == 0) {
            printf("   creating: %s\n",pcVar18);
          }
          FUN_004512e4(pcVar18);
          iVar7 = FUN_0048107c(pcVar18,uVar6,0x80000000);
          if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004084a0();
          }
        }
        else if ((uVar9 & 0xf000) != 0x4000) {
          pcVar17 = "directory";
LAB_00451a78:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("\'%s\' exists but is not a %s",pcVar18,pcVar17);
        }
      }
      goto LAB_0045190c;
    }
    if (iVar20 == 0) goto LAB_00451b64;
    goto LAB_00451b74;
  }
LAB_0045190c:
  FUN_00451314(local_b2);
  goto LAB_00451bd4;
LAB_00451af4:
  FUN_004512e4(pcVar18);
  if ((uVar21 & 0xf000) == 0xa000) {
    __fd = 0xffffffff;
    if (iVar20 == 0) goto LAB_00451b64;
LAB_00451b88:
    if (0xfff < local_ae) {
LAB_00451828:
      pcVar18 = "bad archive";
      goto LAB_00451830;
    }
    if (local_bc != 0) {
      pcVar18 = "compressed symlink is not supported";
      goto LAB_00451830;
    }
    __ptr = (void *)FUN_00408b94(local_ae + 1);
    FUN_00484290(3,__ptr,local_ae);
    FUN_00458500(&local_c8,__ptr,pcVar18,0);
    free(__ptr);
    goto LAB_00451bd4;
  }
  __fd = FUN_00408c7c(pcVar18,0x8241,uVar21);
  if (iVar20 == 0) {
LAB_00451b64:
    printf("  inflating: %s\n",pcVar18);
LAB_00451b74:
    if ((uVar21 & 0xf000) == 0xa000) {
      if (__fd == 1) goto LAB_00451bd4;
      goto LAB_00451b88;
    }
  }
  if (local_bc == 0) {
    if (local_ae != 0) {
      FUN_00409910(3,__fd);
    }
LAB_00451b3c:
    if (__fd != 1) {
      close(__fd);
    }
LAB_00451bd4:
    local_f8 = local_f8 + 1;
    goto LAB_004514f4;
  }
  FUN_0045822c(&local_50);
  local_18 = (ulong)local_b2;
  local_40 = 3;
  local_3c = __fd;
  if (local_bc == 8) {
    lVar14 = FUN_004540dc(&local_50);
    if (-1 < lVar14) {
      if (local_b6 != ~local_10) {
        pcVar18 = "crc error";
        goto LAB_00451830;
      }
      goto LAB_00451c68;
    }
  }
  else {
    if (local_bc == 0xc) {
      local_20 = FUN_00452cc4(&local_50);
    }
    else if (local_bc == 0xe) {
      local_20 = FUN_004544ac(&local_50);
    }
    else {
      if (local_bc != 0x5f) {
        pcVar18 = "unsupported method %u";
LAB_00451700:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar18);
      }
      local_20 = FUN_00455f30(&local_50);
    }
    if (-1 < (long)local_20) {
LAB_00451c68:
      if (local_ae != local_20) {
        FUN_00408420("bad length");
      }
      goto LAB_00451b3c;
    }
  }
  pcVar18 = "inflate error";
LAB_00451830:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar18);
}

