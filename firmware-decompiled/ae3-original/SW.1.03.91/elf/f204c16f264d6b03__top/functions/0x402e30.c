// 功能：功能未能确认；可见对 memcpy、fopen64 的调用。
// rea decompile_all
// name: FUN_00402e30
// address: 0x402e30
// body: available
// range: 0x402e30-0x403ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x403274 to 0x405c38 FUN_00405c38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402e30(undefined8 param_1,cc_t *param_2)

{
  tcflag_t *ptVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  tcflag_t tVar8;
  __uid_t _Var9;
  int iVar10;
  __pid_t _Var11;
  int iVar12;
  uint uVar13;
  FILE *pFVar14;
  char *pcVar15;
  passwd *ppVar16;
  char *__path;
  byte *pbVar17;
  size_t sVar18;
  __int32_t **pp_Var19;
  undefined8 uVar20;
  undefined **ppuVar21;
  int *piVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  undefined *puVar26;
  long lVar27;
  byte *pbVar28;
  undefined *puVar29;
  FILE *pFVar30;
  byte *param0;
  float unaff_s8;
  undefined4 *local_98;
  float local_84;
  termios local_80 [2];
  
  puVar26 = &DAT_0044a208;
  lVar27 = 1;
  FUN_00404274(*(undefined8 *)param_2);
  do {
    *(int *)(puVar26 + -0x34) = (int)lVar27;
    memcpy(puVar26 + -0xc0,(void *)((long)&PTR_getenv_00423318 + lVar27 * 0x8c + 4),0x8c);
    lVar27 = lVar27 + 1;
    *(undefined **)(puVar26 + 0x3a8) = &DAT_00425b3c;
    *(undefined **)(puVar26 + 0x3b0) = &DAT_00425b3c;
    *(undefined **)(puVar26 + 0x3b8) = puVar26 + 0x180;
    *(undefined **)(puVar26 + 0x3c0) = puVar26;
    *(undefined **)(puVar26 + 0x3c8) = puVar26 + 0x40;
    *(undefined **)(puVar26 + 0x3d0) = puVar26 + 0x80;
    *(undefined **)(puVar26 + 0x3d8) = puVar26 + 0xc0;
    *(undefined **)(puVar26 + 0x3e0) = puVar26 + 0x100;
    *(undefined **)(puVar26 + 1000) = puVar26 + 0x140;
    *(undefined **)(puVar26 + 0x420) = puVar26 + 0x430;
    *(undefined **)(puVar26 + 0x428) = puVar26 + -0x740;
    puVar26 = puVar26 + 0x5b8;
  } while (lVar27 != 5);
  DAT_0044a630 = &DAT_0044b1a8;
  puVar26 = &DAT_00424000;
  DAT_0044b750 = &DAT_0044a080;
  local_84 = 1.5;
  DAT_00424320 = &DAT_0044a080;
  pFVar14 = fopen64("/etc/toprc","r");
  if (pFVar14 != (FILE *)0x0) {
    pcVar15 = fgets((char *)local_80,0x80,pFVar14);
    if (pcVar15 != (char *)0x0) {
      DAT_00426860 = 1;
      pcVar15 = fgets((char *)local_80,0x80,pFVar14);
      if (pcVar15 != (char *)0x0) {
        sscanf((char *)local_80,"%f",&DAT_004233a0);
      }
    }
    fclose(pFVar14);
  }
  DAT_00424be4 = 0;
  pcVar15 = getenv("HOME");
  if ((pcVar15 == (char *)0x0) || (*pcVar15 != '/')) {
    _Var9 = getuid();
    ppVar16 = getpwuid(_Var9);
    if (ppVar16 != (passwd *)0x0) {
      pcVar15 = ppVar16->pw_dir;
      if (pcVar15 == (char *)0x0) goto LAB_00402fe0;
      if (*pcVar15 == '/') goto LAB_00403cb0;
    }
    pcVar15 = (char *)0x0;
  }
  else {
LAB_00403cb0:
    FUN_00404548("%s/.%src",pcVar15,DAT_004243c0);
  }
LAB_00402fe0:
  pFVar14 = fopen64(&DAT_00424be4,"r");
  if (pFVar14 == (FILE *)0x0) {
    __path = getenv("XDG_CONFIG_HOME");
    if ((__path == (char *)0x0) || (*__path != '/')) {
      if (pcVar15 != (char *)0x0) {
        __path = (char *)FUN_004044ac("%s/.config",pcVar15);
        mkdir(__path,0x1c0);
        goto LAB_00403038;
      }
    }
    else {
LAB_00403038:
      iVar10 = FUN_00404548("%s/procps",__path);
      if (iVar10 != 0) {
        mkdir(&DAT_00424be4,0x1c0);
        iVar10 = FUN_00404548("%s/procps/%src",__path,DAT_004243c0);
        if ((iVar10 != 0) && (pFVar14 = fopen64(&DAT_00424be4,"r"), pFVar14 != (FILE *)0x0))
        goto LAB_0040308c;
      }
    }
    pFVar14 = fopen64("/etc/topdefaultrc","r");
    if (pFVar14 == (FILE *)0x0) goto LAB_004030b0;
    pbVar17 = (byte *)FUN_0040641c(pFVar14,"/etc/topdefaultrc",&local_84);
    pFVar30 = pFVar14;
  }
  else {
LAB_0040308c:
    pbVar17 = (byte *)FUN_0040641c(pFVar14,&DAT_00424be4,&local_84);
    pFVar30 = (FILE *)0x410000;
  }
  fclose(pFVar14);
  if (pbVar17 != (byte *)0x0) {
    pbVar28 = pbVar17;
    goto LAB_00403160;
  }
LAB_004030b0:
  _Var9 = getuid();
  if (_Var9 == 0) {
    DAT_00426860 = 0;
  }
  if (DAT_00426860 == 0) {
    DAT_004233a0 = local_84;
  }
  unaff_s8 = 3.4028235e+38;
  pFVar30 = (FILE *)&DAT_00425418;
  param_2 = param_2 + 8;
  local_98 = &DAT_00425974;
  local_84 = 3.4028235e+38;
LAB_004030f0:
  pbVar28 = *(byte **)param_2;
  if (pbVar28 != (byte *)0x0) goto LAB_00403164;
  if (local_84 < unaff_s8) {
    if (DAT_00426860 != 0) {
      pbVar17 = DAT_0044b868;
      goto LAB_00403160;
    }
    DAT_004233a0 = local_84;
  }
  if (DAT_004257c4 == 0) {
    param_2 = &DAT_00425744;
    setupterm(0,1,0);
    iVar10 = tcgetattr(0,(termios *)&DAT_00425744);
    if (iVar10 == -1) {
      pbVar17 = DAT_0044b8c8;
      pbVar28 = &DAT_00425418;
      goto LAB_00403160;
    }
    DAT_00425740 = 1;
    memcpy(local_80,&DAT_00425744,0x3c);
    tVar8 = local_80[0].c_lflag;
    local_80[0]._8_8_ = local_80[0]._8_8_ & 0xffffff7fffffffff | 0x21b00000000;
    local_80[0]._0_8_ = local_80[0]._0_8_ & 0xffffe7fffffffffe | 2;
    param_2 = *(cc_t **)(*(long *)(cur_term + 0x20) + 0x1b8);
    if ((param_2 != (cc_t *)0x0) && (sVar18 = strlen((char *)param_2), sVar18 == 1)) {
      local_80[0].c_cc[2] = *param_2;
    }
    pbVar28 = (byte *)(ulong)(tVar8 & 0xfffffd65 | 1);
    local_80[0]._8_8_ = CONCAT44(tVar8,local_80[0].c_cflag) & 0xfffffd65ffffffff | 0x100000000;
    local_80[0].c_cc[5] = '\0';
    local_80[0].c_cc[6] = '\x01';
    iVar10 = tcsetattr(0,2,local_80);
    puVar29 = DAT_0044b8d0;
    if (iVar10 == -1) {
      piVar22 = __errno_location();
      param0 = (byte *)strerror(*piVar22);
      puVar26 = puVar29;
LAB_0040342c:
      pbVar17 = (byte *)FUN_004044ac(puVar29,param0);
LAB_00403160:
      FUN_00405c90(pbVar17);
LAB_00403164:
      param_2 = param_2 + 8;
LAB_00403168:
      bVar7 = *pbVar28;
      uVar24 = (ulong)bVar7;
      if (bVar7 == 0) goto LAB_004030f0;
      if (bVar7 == 100) {
        if (pbVar28[1] == 0) {
          pbVar28 = *(byte **)param_2;
          if (pbVar28 == (byte *)0x0) goto LAB_004034b8;
          param_2 = param_2 + 8;
          param0 = pbVar28;
        }
        else {
          param0 = pbVar28 + 1;
        }
        iVar10 = FUN_004070cc(param0,&local_84);
        pbVar28 = param0;
        if (iVar10 != 0) {
          if (0.0 <= local_84) {
LAB_0040354c:
            pbVar28 = param0;
            if (*param0 != 0) {
              sVar18 = strspn((char *)(param0 + 1),"+,-.0123456789");
              pbVar28 = param0 + sVar18;
            }
            goto LAB_004033e8;
          }
          pbVar17 = DAT_0044b858;
          goto LAB_00403160;
        }
        puVar29 = DAT_0044b7f8;
        goto LAB_0040342c;
      }
      if (100 < bVar7) {
        if (bVar7 == 0x70) {
          if (*(int *)(*(long *)(puVar26 + 800) + 0x17c) == 0) {
            do {
              if (pbVar28[1] == 0) {
                param0 = *(byte **)param_2;
                if (param0 == (byte *)0x0) {
                  uVar24 = 0x70;
                  goto LAB_004034b8;
                }
                param_2 = param_2 + 8;
              }
              else {
                param0 = pbVar28 + 1;
              }
              uVar13 = *(uint *)&pFVar30[1]._markers;
              pbVar28 = (byte *)(ulong)uVar13;
              if (0x13 < (int)uVar13) {
                uVar24 = 0x14;
                uVar20 = DAT_0044b950;
                goto LAB_0040349c;
              }
              iVar10 = sscanf((char *)param0,"%d",(int *)local_80);
              if ((iVar10 != 1) || (pcVar15 = strpbrk((char *)param0,"+-."), pcVar15 != (char *)0x0)
                 ) {
                puVar29 = DAT_0044b818;
                goto LAB_0040342c;
              }
              if (local_80[0].c_iflag == 0) {
                _Var11 = getpid();
                local_80[0].c_iflag = _Var11;
              }
              lVar27 = 0;
              do {
                if ((int)uVar13 <= (int)lVar27) {
                  *(uint *)&pFVar30[1]._markers = uVar13 + 1;
                  local_98[(int)uVar13] = local_80[0].c_iflag;
                  break;
                }
                ptVar1 = local_98 + lVar27;
                lVar27 = lVar27 + 1;
              } while (*ptVar1 != local_80[0].c_iflag);
              pbVar28 = (byte *)strchr((char *)param0,0x2c);
              if (pbVar28 == (byte *)0x0) goto LAB_0040354c;
            } while (*pbVar28 != 0);
            param0 = pbVar28;
            goto LAB_0040354c;
          }
LAB_00403604:
          pbVar17 = DAT_0044b9f8;
          goto LAB_00403160;
        }
        if (bVar7 < 0x71) {
          if (bVar7 == 0x69) {
            lVar27 = *(long *)(puVar26 + 800);
            *(uint *)(lVar27 + 0xcc) = *(uint *)(lVar27 + 0xcc) ^ 0x20;
            *(undefined4 *)(lVar27 + 0xd0) = 0;
            goto LAB_004033e8;
          }
          if (bVar7 < 0x6a) {
            if (bVar7 == 0x68) goto LAB_00403248;
            goto LAB_0040319c;
          }
          if (bVar7 != 0x6e) {
            if (bVar7 != 0x6f) goto LAB_0040319c;
            if (pbVar28[1] == 0) {
              pbVar28 = *(byte **)param_2;
              if (pbVar28 == (byte *)0x0) {
                uVar24 = 0x6f;
                goto LAB_004034b8;
              }
              param_2 = param_2 + 8;
              param0 = pbVar28;
            }
            else {
              param0 = pbVar28 + 1;
            }
            if (*param0 == 0x2b) {
              lVar27 = *(long *)(puVar26 + 800);
              uVar13 = *(uint *)(lVar27 + 0xcc) | 4;
LAB_004032b0:
              param0 = param0 + 1;
              *(uint *)(lVar27 + 0xcc) = uVar13;
            }
            else if (*param0 == 0x2d) {
              lVar27 = *(long *)(puVar26 + 800);
              uVar13 = *(uint *)(lVar27 + 0xcc) & 0xfffffffb;
              goto LAB_004032b0;
            }
            lVar27 = 0;
            while (iVar10 = strcmp((char *)param0,(char *)(&DAT_0044bcd8)[lVar27]), iVar10 != 0) {
              lVar27 = lVar27 + 1;
              if (lVar27 == 0x3a) {
                puVar29 = DAT_0044ba88;
                pbVar28 = param0;
                goto LAB_0040342c;
              }
            }
            lVar23 = *(long *)(puVar26 + 800);
            *(int *)(lVar23 + 200) = (int)lVar27;
            *(uint *)(lVar23 + 0xcc) = *(uint *)(lVar23 + 0xcc) & 0xfffffffd;
            goto LAB_0040370c;
          }
          if (pbVar28[1] == 0) {
            pbVar28 = *(byte **)param_2;
            if (pbVar28 == (byte *)0x0) {
              uVar24 = 0x6e;
LAB_004034b8:
              uVar20 = DAT_0044b958;
              goto LAB_0040349c;
            }
            param_2 = param_2 + 8;
            param0 = pbVar28;
          }
          else {
            param0 = pbVar28 + 1;
          }
          iVar10 = FUN_00407c0c(param0,local_80);
          if ((iVar10 != 0) && (1.0 <= (float)local_80[0].c_iflag)) {
            DAT_00423fc8 = (int)(float)local_80[0].c_iflag;
            goto LAB_0040354c;
          }
          puVar29 = DAT_0044b820;
          pbVar28 = param0;
          goto LAB_0040342c;
        }
        if (bVar7 == 0x75) goto LAB_004036d8;
        if (bVar7 < 0x76) {
          if (bVar7 == 0x73) {
            DAT_00426860 = 1;
            goto LAB_004033e8;
          }
LAB_0040319c:
          pbVar17 = (byte *)FUN_004044ac(DAT_0044ba18,uVar24,*(undefined8 *)(puVar26 + 0x3c0),
                                         DAT_0044ba20);
          puVar26 = puVar26 + 0x318;
          goto LAB_00403160;
        }
        if (bVar7 == 0x76) {
LAB_00403248:
          pcVar15 = (char *)FUN_004044ac(DAT_0044b940,"procps-ng 3.3.15",
                                         *(undefined8 *)(puVar26 + 0x3c0),DAT_0044ba20);
          puts(pcVar15);
          goto LAB_00403270;
        }
        if (bVar7 != 0x77) goto LAB_0040319c;
        local_80[0].c_iflag = 0xbf800000;
        if (pbVar28[1] == 0) {
          param0 = *(byte **)param_2;
          if (param0 == (byte *)0x0) goto LAB_0040333c;
          iVar10 = 1;
LAB_00403738:
          sVar18 = strspn((char *)param0,"+,-.0123456789");
          iVar25 = (int)sVar18;
          if (iVar25 == 0) {
            iVar10 = 0;
            param0 = (byte *)0x0;
          }
          else {
            iVar12 = FUN_00407c0c(param0,local_80);
            if (((iVar12 == 0) || ((float)local_80[0].c_iflag < 3.0)) ||
               (512.0 < (float)local_80[0].c_iflag)) {
              puVar29 = DAT_0044b840;
              goto LAB_0040342c;
            }
          }
        }
        else {
          param0 = pbVar28 + 1;
          if (param0 != (byte *)0x0) {
            iVar10 = 0;
            goto LAB_00403738;
          }
LAB_0040333c:
          iVar25 = 0;
          iVar10 = 0;
        }
        pbVar17 = param0 + iVar25;
        param_2 = param_2 + (long)iVar10 * 8;
        if (param0 == (byte *)0x0) {
          pbVar17 = pbVar28 + 1;
        }
        iVar10 = (int)(float)local_80[0].c_iflag;
        pFVar30[5]._cur_column = (short)iVar10;
        pFVar30[5]._vtable_offset = (char)((uint)iVar10 >> 0x10);
        pFVar30[5]._shortbuf[0] = (char)((uint)iVar10 >> 0x18);
        pbVar28 = pbVar17;
        goto LAB_00403168;
      }
      if (bVar7 == 0x4f) {
        lVar27 = 0;
        do {
          puVar2 = &DAT_0044bcd8 + lVar27;
          lVar27 = lVar27 + 1;
          puts((char *)*puVar2);
        } while (lVar27 != 0x3a);
        goto LAB_00403270;
      }
      if (0x4f < bVar7) {
        if (bVar7 != 0x55) {
          if (bVar7 < 0x56) {
            if (bVar7 == 0x53) {
              lVar27 = *(long *)(puVar26 + 800);
              uVar13 = *(uint *)(lVar27 + 0xcc) ^ 0x40;
LAB_00403220:
              *(uint *)(lVar27 + 0xcc) = uVar13;
              goto LAB_004033e8;
            }
          }
          else {
            if (bVar7 == 0x62) {
              *(undefined4 *)((long)&pFVar30[4]._IO_save_base + 4) = 1;
              goto LAB_004033e8;
            }
            if (bVar7 == 99) {
              lVar27 = *(long *)(puVar26 + 800);
              uVar13 = *(uint *)(lVar27 + 0xcc) ^ 0x80;
              goto LAB_00403220;
            }
          }
          goto LAB_0040319c;
        }
LAB_004036d8:
        if ((*(int *)&pFVar30[1]._markers != 0) || (*(int *)(*(long *)(puVar26 + 800) + 0x17c) != 0)
           ) goto LAB_00403604;
        if (pbVar28[1] == 0) {
          pbVar28 = *(byte **)param_2;
          if (pbVar28 == (byte *)0x0) goto LAB_004034b8;
          param_2 = param_2 + 8;
          param0 = pbVar28;
        }
        else {
          param0 = pbVar28 + 1;
        }
        pbVar17 = (byte *)FUN_00404a8c(*(long *)(puVar26 + 800),param0,bVar7);
        pbVar28 = param0;
        if (pbVar17 == (byte *)0x0) {
LAB_0040370c:
          sVar18 = strlen((char *)param0);
          param0 = param0 + sVar18;
          goto LAB_0040354c;
        }
        goto LAB_00403160;
      }
      if (bVar7 == 0x31) {
        uVar6 = *(uint *)(*(long *)(puVar26 + 800) + 0xcc);
        uVar13 = uVar6 & 0xffff7fff;
        if ((uVar6 & 0x400000) == 0) {
          uVar13 = uVar6 ^ 0x8000;
        }
        *(uint *)(*(long *)(puVar26 + 800) + 0xcc) = uVar13 & 0xffbfffff | 0x2000;
      }
      else {
        if (bVar7 < 0x32) {
          if (bVar7 != 0x2d) goto LAB_0040319c;
          if (pbVar28[1] == 0) {
            pbVar17 = *(byte **)param_2;
            if (pbVar17 != (byte *)0x0) {
              param_2 = param_2 + 8;
              pbVar28 = pbVar17;
            }
          }
          else {
            pbVar28 = pbVar28 + 1;
          }
          sVar18 = strspn((char *)pbVar28,"+,-.");
          if (sVar18 != 0) goto code_r0x00403388;
          goto LAB_00403168;
        }
        if (bVar7 == 0x45) {
          if (pbVar28[1] == 0) {
            pbVar28 = *(byte **)param_2;
            if (pbVar28 == (byte *)0x0) {
              uVar24 = 0x45;
              goto LAB_004034b8;
            }
            param_2 = param_2 + 8;
          }
          else {
            pbVar28 = pbVar28 + 1;
          }
          pp_Var19 = __ctype_tolower_loc();
          uVar24 = (ulong)*pbVar28;
          pcVar15 = strchr("kmgtpe",(*pp_Var19)[uVar24]);
          if (pcVar15 != (char *)0x0) {
            DAT_004235dc = (int)pcVar15 + -0x40f9ee;
            goto LAB_004033e8;
          }
          uVar20 = DAT_0044b810;
LAB_0040349c:
          pbVar17 = (byte *)FUN_004044ac(uVar20,uVar24);
          goto LAB_00403160;
        }
        if (bVar7 != 0x48) goto LAB_0040319c;
        *(undefined4 *)&pFVar30[6].__pad2 = 1;
      }
LAB_004033e8:
      if (*pbVar28 != 0) {
        pbVar28 = pbVar28 + 1;
      }
      goto LAB_00403168;
    }
    tcgetattr(0,(termios *)&DAT_00425adc);
    setbuffer(stdout,&DAT_0042687c,0x800);
    FUN_00407cc8(0);
  }
  else {
    setupterm(&DAT_00423fcc,1,0);
  }
  puVar29 = &DAT_0044a16c;
  do {
    FUN_004045f0(puVar29 + -0xec,puVar29);
    FUN_0040717c(puVar29 + -0xec);
    uVar20 = FUN_004062b0(0x100);
    *(undefined8 *)(puVar29 + 0x4a4) = uVar20;
    *(undefined4 *)(puVar29 + 0x4ac) = 0;
    puVar29 = puVar29 + 0x5b8;
  } while (puVar29 != (undefined *)((long)&DAT_0044b848 + 4));
  if (DAT_004257c4 == 0) {
    PTR_DAT_00423608 = &DAT_00425c00;
    putp();
  }
  else {
    *(uint *)(*(long *)(puVar26 + 800) + 0xcc) =
         *(uint *)(*(long *)(puVar26 + 800) + 0xcc) & 0xfff7ffff;
    signal(1,(__sighandler_t)0x1);
  }
  FUN_0040880c();
  iVar10 = fileno(stderr);
  DAT_004235f0 = dup(iVar10);
  if (-1 < DAT_004235f0) {
    freopen64("/dev/null","w",stderr);
  }
  sigemptyset((sigset_t *)(puVar26 + 0x340));
  ppuVar21 = &PTR_FUN_00423fd8;
  do {
    do {
      while( true ) {
        FUN_0040b924(ppuVar21);
        if (0 < DAT_00423fc8) {
          DAT_00423fc8 = DAT_00423fc8 + -1;
        }
        if (DAT_00423fc8 == 0) goto LAB_00403270;
        local_80[0]._0_8_ = (BADTYPE)DAT_004233a0;
        local_80[0]._8_8_ = (BADTYPE)((DAT_004233a0 - (float)(int)DAT_004233a0) * 1e+09);
        if (DAT_004257c4 == 0) break;
        uVar13 = pselect(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,(timespec *)local_80,
                         (__sigset_t *)0x0);
        ppuVar21 = (undefined **)(ulong)uVar13;
      }
      ppuVar21 = (undefined **)FUN_00404218(local_80);
    } while ((int)ppuVar21 == 0);
    iVar10 = FUN_00407cc8(1);
    if (iVar10 != 0x1b) {
      if (iVar10 < 0x1c) {
        if (iVar10 != 0) goto LAB_00403a80;
      }
      else {
        if (iVar10 == 0x57) {
          if (DAT_00425970 != 0) {
            FUN_00409500(DAT_0044ba98);
            iVar10 = FUN_00407cc8(1);
            iVar10 = tolower(iVar10);
            if (iVar10 != 0x79) goto LAB_00403acc;
            DAT_00425970 = 0;
          }
          pFVar14 = fopen64(puVar26 + 0xbe4,"w");
          uVar20 = DAT_0044b8a0;
          if (pFVar14 == (FILE *)0x0) {
            piVar22 = __errno_location();
            pcVar15 = strerror(*piVar22);
            uVar20 = FUN_004044ac(uVar20,puVar26 + 0xbe4,pcVar15);
          }
          else {
            pcVar15 = &DAT_0044a16c;
            fprintf(pFVar14,"%s\'s Config File (Linux processes with windows)\n",
                    *(char **)(puVar26 + 0x3c0));
            fprintf(pFVar14,"Id:%c, Mode_altscr=%d, Mode_irixps=%d, Delay_time=%d.%d, Curwin=%d\n",
                    'i',DAT_00423398,DAT_0042339c,(int)DAT_004233a0,
                    (int)((DAT_004233a0 - (float)(int)DAT_004233a0) * 1000.0),
                    (int)(*(long *)(puVar26 + 800) + -0x44a080 >> 3) * -0x6a5122f9);
            do {
              fprintf(pFVar14,"%s\tfieldscur=%s\n",pcVar15,pcVar15 + 4);
              fprintf(pFVar14,
                      "\twinflags=%d, sortindx=%d, maxtasks=%d, graph_cpus=%d, graph_mems=%d\n",
                      *(int *)(pcVar15 + -0x20),*(int *)(pcVar15 + -0x24),*(int *)(pcVar15 + -0x1c),
                      *(int *)(pcVar15 + -0x18),*(int *)(pcVar15 + -0x14));
              piVar22 = (int *)(pcVar15 + -0x10);
              piVar4 = (int *)(pcVar15 + -0xc);
              piVar3 = (int *)(pcVar15 + -8);
              piVar5 = (int *)(pcVar15 + -4);
              pcVar15 = pcVar15 + 0x5b8;
              fprintf(pFVar14,"\tsummclr=%d, msgsclr=%d, headclr=%d, taskclr=%d\n",*piVar22,*piVar4,
                      *piVar3,*piVar5);
            } while (pcVar15 != (char *)((long)&DAT_0044b848 + 4));
            fprintf(pFVar14,"Fixed_widest=%d, Summ_mscale=%d, Task_mscale=%d, Zero_suppress=%d\n",
                    DAT_004235d8,DAT_004235dc,DAT_004235e0,DAT_004235e4);
            if (DAT_00425960 != (char *)0x0) {
              fputs(DAT_00425960,pFVar14);
            }
            fclose(pFVar14);
            uVar20 = FUN_004044ac(DAT_0044ba78,puVar26 + 0xbe4);
          }
        }
        else {
          if (iVar10 == 0x71) {
LAB_00403270:
                    /* WARNING: Subroutine does not return */
            FUN_00405c38(0);
          }
LAB_00403a80:
          lVar27 = 0;
          do {
            pcVar15 = strchr(s__BdEeFfgHhIkrsXYZ0_00423fe0 + lVar27 * 0x88,iVar10);
            if (pcVar15 != (char *)0x0) {
              (*(code *)(&PTR_FUN_00423fd8)[(long)(int)lVar27 * 0x11])(iVar10);
              *(undefined4 *)(puVar26 + 0x3e0) = 1;
              goto LAB_00403acc;
            }
            lVar27 = lVar27 + 1;
          } while (lVar27 != 5);
          uVar20 = DAT_0044ba10;
        }
        FUN_00409d88(uVar20);
      }
    }
LAB_00403acc:
    FUN_00404f60(1);
    PTR_DAT_00423608 = &DAT_00425c00;
    ppuVar21 = (undefined **)putp();
  } while( true );
code_r0x00403388:
  pbVar17 = (byte *)FUN_004044ac(DAT_0044ba80,pbVar28,*(undefined8 *)(puVar26 + 0x3c0),DAT_0044ba20)
  ;
  puVar26 = puVar26 + 0x318;
  goto LAB_00403160;
}

