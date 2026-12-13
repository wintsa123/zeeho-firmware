// 功能：功能未能确认；可见对 out123_errcode、out123_strerror 的调用。
// rea decompile_all
// name: FUN_00404438
// address: 0x404438
// body: available
// range: 0x404438-0x40547b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404438(ulong param_1)

{
  int iVar1;
  uint uVar2;
  id_t __who;
  char *pcVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *extraout_x1;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  FILE *unaff_x21;
  FILE *pFVar15;
  int local_6c;
  undefined1 local_68 [8];
  char *local_60;
  char *local_58;
  double local_50;
  long local_48;
  timeval local_40;
  
  pFVar15 = stderr;
  ppuVar14 = (undefined **)(param_1 & 0xffffffff);
  if (DAT_00425b18 == 0) {
    iVar1 = out123_errcode(DAT_004270a8);
    pcVar3 = (char *)out123_strerror(DAT_004270a8);
    fprintf(pFVar15,"main: [src/mpg123.c:%i] error: out123 error %i: %s\n",0x135,iVar1,pcVar3);
    unaff_x21 = pFVar15;
  }
  DAT_00427108 = FUN_00409ff8(ppuVar14);
  pcVar3 = &DAT_00427000;
  ppuVar13 = (undefined **)&DAT_00427088;
  DAT_004270f8 = stdout;
  DAT_00427100 = extraout_x1;
  ppuVar4 = (undefined **)FUN_0040ddb4(*extraout_x1);
  DAT_004270c0 = ppuVar4;
  if (ppuVar4 != (undefined **)0x0) {
    DAT_004270d0 = strrchr((char *)ppuVar4,0x2f);
    unaff_x21 = (FILE *)&DAT_00427000;
    if (DAT_004270d0 == (char *)0x0) goto LAB_00404568;
    goto LAB_00404510;
  }
  pcVar9 = "main: [src/mpg123.c:%i] error: OOM\n";
  uVar10 = 0x3bb;
  do {
    fprintf(stderr,pcVar9,uVar10);
    uVar10 = 1;
    ppuVar4 = ppuVar14;
LAB_00404564:
    while( true ) {
      FUN_00409ff8(uVar10);
LAB_00404568:
      pcVar9 = strrchr((char *)ppuVar4,0x5c);
      if (pcVar9 == (char *)0x0) {
        unaff_x21[2]._markers = (_IO_marker *)0x0;
        ((FILE *)ppuVar13)->_IO_save_base = (char *)ppuVar4;
        ppuVar14 = ppuVar4;
        pcVar9 = pcVar3;
      }
      else {
        ((FILE *)ppuVar13)->_IO_save_base = pcVar9;
LAB_00404510:
        **(undefined1 **)(pcVar3 + 0xd0) = 0;
        lVar12 = *(long *)(pcVar3 + 0xd0);
        unaff_x21[2]._markers = *(_IO_marker **)(pcVar3 + 0xc0);
        *(long *)(pcVar3 + 0xd0) = lVar12 + 1;
        ppuVar14 = ppuVar4;
        pcVar9 = pcVar3;
      }
      local_6c = mpg123_init();
      pFVar15 = stderr;
      pcVar3 = pcVar9;
      if (local_6c == 0) break;
      uVar10 = mpg123_plain_strerror();
      pcVar9 = "main: [src/mpg123.c:%i] error: Cannot initialize mpg123 library: %s\n";
      uVar11 = 0x3d2;
LAB_00404558:
      fprintf(pFVar15,pcVar9,uVar11,uVar10);
      uVar10 = 0x4d;
      ppuVar4 = ppuVar14;
    }
    unaff_x21 = (FILE *)(pcVar9 + 0x88);
    pcVar9[0xb8] = '\x01';
    pcVar9[0xb9] = '\0';
    pcVar9[0xba] = '\0';
    pcVar9[0xbb] = '\0';
    ppuVar13 = (undefined **)mpg123_new_pars(&local_6c);
    pFVar15 = stderr;
    if ((FILE *)ppuVar13 == (FILE *)0x0) {
      pcVar9 = (char *)mpg123_plain_strerror(local_6c);
      fprintf(pFVar15,"main: [src/mpg123.c:%i] error: Crap! Cannot get mpg123 parameters: %s\n",
              0x3da,pcVar9);
      ppuVar13 = (undefined **)pFVar15;
LAB_004045d0:
      uVar10 = 0x4e;
      ppuVar4 = ppuVar14;
      goto LAB_00404564;
    }
    mpg123_getpar(ppuVar13,4,local_68,0);
    ppuVar14 = &PTR_memcpy_00425000;
    DAT_00425bb8 = local_68._0_4_;
    mpg123_getpar(ppuVar13,5,&DAT_00425bc0,0);
    mpg123_getpar(ppuVar13,6,&DAT_00425bc8,0);
    mpg123_getpar(ppuVar13,7,&DAT_00425bd0,0);
    mpg123_getpar(ppuVar13,0xb,&DAT_00425be8,0);
    mpg123_getpar(ppuVar13,1,local_68,0);
    mpg123_getpar(ppuVar13,0xf,&DAT_00425c38,0);
    DAT_00425bf0 = local_68._0_4_ | 0x100;
    mpg123_getpar(ppuVar13,0xe,&DAT_00425c08,0);
    mpg123_getpar(ppuVar13,0x10,&DAT_00425c50,0);
    uVar10 = out123_new();
    out123_getparam(uVar10,1,&DAT_00425b40,0,0);
    out123_del(uVar10);
    uVar2 = FUN_00405d5c(0);
    DAT_00425b48 = ~uVar2 >> 0x1f;
    while (local_6c = FUN_004084c8(*(undefined4 *)(pcVar9 + 0x108),*(undefined8 *)(pcVar9 + 0x100),
                                   &DAT_00425c88), local_6c != 0) {
      if (local_6c == -2) goto LAB_00404794;
      if (local_6c == -1) {
        pcVar3 = "%s: Unknown option \"%s\".\n";
        pcVar9 = *(char **)(pcVar9 + 0xd0);
        goto LAB_00404780;
      }
    }
    FUN_0040be20();
    if (DAT_00425b8c != 0) {
      puVar5 = (undefined8 *)mpg123_decoders();
      printf("Builtin decoders:");
      for (; (char *)*puVar5 != (char *)0x0; puVar5 = puVar5 + 1) {
        printf(" %s",(char *)*puVar5);
      }
LAB_00404730:
      putchar(10);
      mpg123_delete_pars(ppuVar13);
      return 0;
    }
    if (DAT_00425b68 != 0) {
      puVar5 = (undefined8 *)mpg123_supported_decoders();
      printf("Supported decoders:");
      for (; (char *)*puVar5 != (char *)0x0; puVar5 = puVar5 + 1) {
        printf(" %s",(char *)*puVar5);
      }
      goto LAB_00404730;
    }
    if (DAT_00425c58 != -1) {
      fprintf(stderr,
              "main: [src/mpg123.c:%i] warning: The parameter -g is deprecated and may be removed in the future.\n"
              ,0x41b);
    }
    if (((*(int *)(pcVar9 + 0x108) <= DAT_004255b8) && (DAT_00425b80 == 0)) &&
       (unaff_x21 = (FILE *)0x0, DAT_00425b10 == 0)) {
      do {
        FUN_0040a208(1);
LAB_00404794:
        pcVar3 = "%s: Missing argument for option \"%s\".\n";
        pcVar9 = unaff_x21->_IO_save_base;
LAB_00404780:
        fprintf(stderr,pcVar3,pcVar9,DAT_00427208);
      } while( true );
    }
    FUN_00408604(&DAT_00427228);
    pcVar6 = DAT_00425b90;
    if ((DAT_00425b10 != 0) && (DAT_00425b28 == 0)) {
      DAT_00425b18 = 1;
    }
    if (DAT_00425b18 != 0) {
      DAT_00425bf0 = DAT_00425bf0 | 0x20;
      DAT_00425b40 = DAT_00425b40 | 8;
    }
    if ((DAT_00425b90 != (char *)0x0) &&
       ((iVar1 = strcmp(DAT_00425b90,"auto"), iVar1 == 0 || (*pcVar6 == '\0')))) {
      DAT_00425b90 = (char *)0x0;
    }
    local_6c = mpg123_par(0,ppuVar13,0,(long)DAT_00425b28);
    unaff_x21 = (FILE *)0x0;
    ppuVar4 = ppuVar14;
    if (local_6c != 0) {
LAB_00404a1c:
      pFVar15 = stderr;
      pcVar9 = (char *)mpg123_plain_strerror(local_6c);
      pcVar3 = "    4:1 downsampling\n";
      fprintf(pFVar15,"main: [src/mpg123.c:%i] error: Cannot set library parameter %i: %s\n",0x452,
              (int)unaff_x21,pcVar9);
      uVar10 = 0x2d;
      goto LAB_00404564;
    }
    local_6c = mpg123_par(0,ppuVar13,1,(long)(int)DAT_00425bf0);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x1;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,4,(long)DAT_00425bb8);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x2;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,5,DAT_00425bc0);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x3;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,3,DAT_00425bf8);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x4;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,6,DAT_00425bc8);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x5;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,7,DAT_00425bd0);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x6;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,10,0);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x7;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,0xe,DAT_00425c08);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x8;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,0xc,DAT_00425ba0);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0x9;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,0xb,DAT_00425be8);
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0xa;
      goto LAB_00404a1c;
    }
    local_6c = mpg123_par(0,ppuVar13,0x10,DAT_00425c50);
    unaff_x21 = DAT_00425b78;
    if (local_6c != 0) {
      unaff_x21 = (FILE *)0xb;
      goto LAB_00404a1c;
    }
    if ((-1 < (long)DAT_00425b78) && (DAT_00425b18 == 0)) {
      FUN_00409d84(stderr);
    }
    mpg123_getpar(ppuVar13,0xf,&local_40,0);
    if ((DAT_00425c38 != CONCAT44(local_40.tv_sec._4_4_,(int)local_40.tv_sec)) &&
       (local_6c = mpg123_par(0,ppuVar13,0xf), pFVar15 = stderr, local_6c != 0)) {
      pcVar6 = (char *)mpg123_plain_strerror();
      fprintf(pFVar15,"main: [src/mpg123.c:%i] error: Setting of frame index size failed: %s\n",
              0x45b,pcVar6);
    }
    if ((DAT_00425bf8 == 0) || (DAT_00425bb8 == 0)) {
      pcVar3 = pcVar9 + 0x88;
      lVar12 = mpg123_parnew(ppuVar13,DAT_00425b90,&local_6c);
      *(long *)(pcVar9 + 0xb0) = lVar12;
      pFVar15 = stderr;
      if (lVar12 == 0) {
        uVar10 = mpg123_plain_strerror(local_6c);
        pcVar9 = "main: [src/mpg123.c:%i] error: Crap! Cannot get a mpg123 handle: %s\n";
        uVar11 = 0x468;
        goto LAB_00404558;
      }
      mpg123_delete_pars(ppuVar13);
      iVar1 = FUN_0040ceb0(*(undefined8 *)(pcVar9 + 0xb0));
      if (iVar1 != 0) goto LAB_004045d0;
      uVar7 = FUN_0040812c(*(undefined8 *)(pcVar9 + 0xb0));
      ppuVar13 = (undefined **)(ulong)DAT_00425b08;
      if (DAT_00425b08 != 0) {
        __who = getpid();
        if (DAT_00425b18 == 0) {
          fputs("Aggressively trying to increase priority.\n",stderr);
        }
        uVar2 = setpriority(PRIO_PROCESS,__who,-0x14);
        uVar7 = (ulong)uVar2;
        if (uVar2 != 0) {
          uVar2 = fprintf(stderr,
                          "main: [src/mpg123.c:%i] error: Failed to aggressively increase priority.\n\n"
                          ,0x477);
          uVar7 = (ulong)uVar2;
        }
      }
      if (DAT_00425b70 != 0) {
        fputs("Getting real-time priority\n",stderr);
        local_40.tv_sec._0_4_ = 0;
        local_40.tv_sec._0_4_ = sched_get_priority_min(1);
        uVar2 = sched_setscheduler(0,2,(sched_param *)&local_40);
        uVar7 = (ulong)uVar2;
        if (uVar2 == 0xffffffff) {
          uVar2 = fprintf(stderr,"main: [src/mpg123.c:%i] error: Can\'t get realtime priority\n\n",
                          0x484);
          uVar7 = (ulong)uVar2;
        }
      }
      unaff_x21 = (FILE *)&DAT_00427000;
      DAT_004270a8 = out123_new(uVar7);
      if (DAT_004270a8 == 0) {
        if (DAT_00425b18 == 0) {
          fprintf(stderr,"main: [src/mpg123.c:%i] error: Failed to allocate output.\n",0x498);
        }
        uVar10 = 0x61;
      }
      else {
        iVar1 = out123_param(0,DAT_004270a8,1,DAT_00425b40,0);
        if (((((iVar1 == 0) && (iVar1 = out123_param(DAT_00425c48,DAT_004270a8,2,0,0), iVar1 == 0))
             && (iVar1 = out123_param(0,DAT_004270a8,3,DAT_00425c58,0), iVar1 == 0)) &&
            ((iVar1 = out123_param(0,DAT_004270a8,4,(long)DAT_00425b28,0), iVar1 == 0 &&
             (iVar1 = out123_param(0,DAT_004270a8,7,0,PTR_s_mpg123_00425c70), iVar1 == 0)))) &&
           ((iVar1 = out123_param(0,DAT_004270a8,8,0,DAT_00427210), iVar1 == 0 &&
            (iVar1 = out123_param(DAT_00425c78,DAT_004270a8,5,0,0), ppuVar4 = DAT_00425b20,
            iVar1 == 0)))) {
          iVar1 = out123_set_buffer(DAT_004270a8,(long)DAT_00425b20 << 10);
          if (iVar1 == 0) goto LAB_00404da4;
          do {
            FUN_00404438();
LAB_00404da4:
            iVar1 = out123_open(DAT_004270a8,PTR_s_alsa_oss_00425b30,DAT_00425b38);
          } while (iVar1 != 0);
          pcVar3 = (char *)&DAT_00427088;
          out123_getparam(DAT_004270a8,6,&DAT_004270f0,0,0);
          ppuVar13 = &PTR_memcpy_00425000;
          if (DAT_00425b10 == 0) {
            FUN_0040c51c(DAT_00427108,DAT_00427100);
          }
          if (DAT_00425b10 == 0) {
            FUN_0040e208(2,&LAB_00409bc8);
          }
          FUN_0040e208(0xf,&LAB_00409f24);
          FUN_0040e208(0xd,&LAB_00409bd8);
          FUN_004058ac(DAT_004270a8,DAT_004270b0);
          if (DAT_00425b10 == 0) {
            uVar7 = FUN_0040d1fc();
            if (((uint)DAT_00425c20 >> 2 & 1) != 0) {
              DAT_00427218 = DAT_00425be0;
            }
            ppuVar4 = (undefined **)&DAT_00427088;
            do {
              while( true ) {
                while( true ) {
                  do {
                    uVar7 = FUN_0040c004(uVar7);
                    if (uVar7 == 0) goto LAB_00405040;
                    if (DAT_00427090 != 0) {
                      DAT_00427090 = DAT_00427090 + -1;
                    }
                  } while (DAT_00427090 != 0);
                  uVar8 = uVar7;
                  if (0 < (int)DAT_00425bb0) {
                    FUN_0040a0f0();
                    if (2 < DAT_00425b28) {
                      fprintf(stderr,"Note: pausing %i seconds before next track.\n",DAT_00425bb0);
                    }
                    pcVar3 = (char *)&DAT_00425b08;
                    uVar2 = sleep(DAT_00425bb0);
                    uVar8 = (ulong)uVar2;
                  }
                  if (((uint)DAT_00425c20 >> 2 & 1) == 0) {
                    DAT_00427218 = DAT_00425be0;
                  }
                  if ((DAT_00427088 == 0) && (uVar8 = FUN_0040aad0(uVar7), (int)uVar8 != 0)) break;
                  uVar7 = uVar8;
                  if (DAT_00425b48 == 0) {
                    if (DAT_00427088 != 0) goto LAB_00405040;
                  }
                  else {
                    uVar7 = FUN_0040d324(DAT_004270b0,DAT_004270a8);
                  }
                  DAT_00427088 = 0;
                }
                if (DAT_00425b18 == 0) {
                  fputc(10,stderr);
                }
                if (DAT_00425bb4 != 0) {
                  if (DAT_00425b28 != 0) {
                    fputs("indexing...\r",stderr);
                  }
                  mpg123_scan(DAT_004270b0);
                }
                DAT_004272b0 = 0;
                if (0 < DAT_00425bd8) {
                  DAT_004272b0 = mpg123_seek_frame_64(DAT_004270b0,DAT_00425bd8,0);
                }
                pFVar15 = stderr;
                if (((uint)DAT_00425c20 >> 2 & 1) != 0) {
                  DAT_00425bd8 = 0;
                }
                if (-1 < (long)DAT_004272b0) break;
                pcVar3 = (char *)&DAT_00427088;
                pcVar9 = (char *)mpg123_strerror(DAT_004270b0);
                fprintf(pFVar15,"main: [src/mpg123.c:%i] error: Initial seek failed: %s\n",0x504,
                        pcVar9);
                iVar1 = mpg123_errcode(DAT_004270b0);
                if (iVar1 == 1) {
                  fputs("So, you have trouble getting an output format... this is the matrix of currently possible formats:\n"
                        ,stderr);
                  FUN_0040570c(DAT_004270a8,DAT_004270b0);
                  fputs("Somehow the input data and your choices don\'t allow one of these.\n",
                        stderr);
                }
                uVar7 = mpg123_close(DAT_004270b0);
              }
              iVar1 = FUN_00406a24(uVar7,&local_60,&local_58);
              if (DAT_00425b18 == 0) {
                uVar8 = FUN_0040c1c8(&local_50,&local_48);
                uVar7 = uVar8;
                if (iVar1 != 0) {
                  uVar2 = fprintf(stderr,"Directory: %s\n",local_60);
                  uVar7 = (ulong)uVar2;
                }
                if (DAT_00425b48 != 0) {
                  FUN_0040d2b0(uVar7);
                }
                if (DAT_00425b28 != 0) {
                  if (local_48 < 0) {
                    fputs("Repeating endlessly.\n",stderr);
                  }
                  else if (1 < local_48) {
                    pcVar3 = "times";
                    if (local_48 == 2) {
                      pcVar3 = "time";
                    }
                    fprintf(stderr,"Repeating %ld %s.\n",local_48 + -1,pcVar3);
                  }
                }
                fprintf(stderr,"Playing MPEG stream %lu of %lu: %s ...\n",uVar8,(ulong)local_50,
                        local_58);
                if (DAT_00427250 != 0) {
                  fprintf(stderr,"ICY-NAME: %s\n",DAT_00427240);
                }
                if (DAT_00427268 != 0) {
                  fprintf(stderr,"ICY-URL: %s\n",DAT_00427258);
                }
              }
              pcVar9 = getenv("TERM");
              if ((pcVar9 != (char *)0x0) && (DAT_00425b1c != 0)) {
                iVar1 = strncmp(pcVar9,"xterm",5);
                pFVar15 = stderr;
                if ((iVar1 == 0) || (iVar1 = strncmp(pcVar9,"rxvt",4), iVar1 == 0)) {
                  pcVar3 = "\x1b]0;%s\a";
LAB_004051b4:
                  fprintf(pFVar15,pcVar3,local_58);
                }
                else {
                  iVar1 = strncmp(pcVar9,"screen",6);
                  if (iVar1 == 0) {
                    pcVar3 = "\x1bk%s\x1b\\";
                    goto LAB_004051b4;
                  }
                  iVar1 = strncmp(pcVar9,"iris-ansi",9);
                  if (iVar1 == 0) {
                    fprintf(pFVar15,"\x1bP1.y %s\x1b\\\x1bP3.y%s\x1b\\",local_58);
                  }
                }
                uVar2 = fflush(stderr);
                pcVar9 = (char *)(ulong)uVar2;
              }
              if (DAT_00425b48 == 0) {
                uVar2 = gettimeofday(&local_40,(__timezone_ptr_t)0x0);
                pcVar9 = (char *)(ulong)uVar2;
              }
              while (DAT_00427088 == 0) {
                if ((-1 < (long)DAT_00425be0) && (DAT_00427218 == (char *)0x0)) {
                  pcVar3 = (char *)(ulong)((uint)DAT_00425c20 >> 2 & 1);
                  pcVar9 = DAT_00425be0;
                  goto LAB_00405348;
                }
                pcVar9 = (char *)FUN_0040adfc();
                if ((int)pcVar9 == 0) break;
                if (DAT_00425b18 == 0) {
                  pcVar9 = (char *)mpg123_meta_check(DAT_004270b0);
                  uVar2 = (uint)pcVar9;
                  if (((ulong)pcVar9 & 5) != 0) {
                    if (((ulong)pcVar9 & 1) != 0) {
                      pcVar9 = (char *)FUN_0040b68c(DAT_004270b0,DAT_00425b88,stderr);
                    }
                    if ((uVar2 >> 2 & 1) != 0) {
                      pcVar9 = (char *)FUN_0040bd1c(DAT_004270b0,stderr);
                    }
                    if (DAT_00425b48 == 0) {
                      pcVar9 = (char *)mpg123_meta_free(DAT_004270b0);
                    }
                  }
                }
                if (((DAT_00425c84 == 0) && (DAT_00425b28 != 0)) &&
                   ((1 < DAT_00425b28 || ((DAT_004272b0 & 7) == 0)))) {
                  pcVar9 = (char *)FUN_00406298(DAT_004270b0,0,DAT_004270a8,1);
                }
                if (DAT_00425b48 != 0) {
                  pcVar9 = (char *)FUN_0040d324(DAT_004270b0,DAT_004270a8);
                }
              }
              pcVar3 = (char *)0x0;
LAB_00405348:
              if ((DAT_00425c10 == 0) && (DAT_00427088 == 0)) {
                pcVar9 = (char *)FUN_0040a0f0();
              }
              if (DAT_00425b28 != 0) {
                pcVar9 = (char *)FUN_00406298(DAT_004270b0,0,DAT_004270a8,0);
              }
              if (DAT_00425b18 == 0) {
                fputc(10,stderr);
                iVar1 = mpg123_getstate(DAT_004270b0,3,&local_48,0);
                if ((iVar1 == 0) && (local_48 != 0)) {
                  fputs("This was a Frankenstein track.\n",stderr);
                }
                mpg123_position_64(DAT_004270b0,0,0,0,0,&local_50,0);
                uVar2 = fprintf(stderr,"[%d:%02d] Decoding of %s finished.\n",
                                (int)(local_50 * 0.016666666666666666),(int)local_50 % 0x3c,local_58
                               );
                pcVar9 = (char *)(ulong)uVar2;
              }
              else if (DAT_00425b28 != 0) {
                uVar2 = fputc(10,stderr);
                pcVar9 = (char *)(ulong)uVar2;
              }
              uVar7 = FUN_0040adc4(pcVar9);
              if (DAT_00427088 != 0) {
                uVar7 = FUN_0040b1cc(&local_40);
                if ((int)uVar7 == 0) break;
                DAT_00427088 = 0;
                if (DAT_00425c10 == 0) {
                  uVar7 = out123_drop(DAT_004270a8);
                }
              }
            } while ((int)pcVar3 == 0);
LAB_00405040:
            unaff_x21 = (FILE *)&DAT_00425b08;
            if (((uint)DAT_00425c20 >> 2 & 1) != 0) {
              ppuVar4 = (undefined **)0x413000;
              FUN_0040b284("CONTINUE");
            }
            ppuVar13 = (undefined **)&DAT_00425b08;
            if (DAT_00425b10 == 0) {
              FUN_0040c3e8();
            }
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_00407068(DAT_004270b0);
          }
        }
        else {
          if (DAT_00425b18 == 0) {
            fprintf(stderr,
                    "main: [src/mpg123.c:%i] error: Error setting output parameters. Do you need a usage reminder?\n"
                    ,0x4a7);
          }
          uVar10 = 0x62;
          ppuVar4 = ppuVar14;
        }
      }
      goto LAB_00404564;
    }
    pcVar9 = 
    "main: [src/mpg123.c:%i] error: Down sampling and fixed rate options not allowed together!\n";
    uVar10 = 0x460;
  } while( true );
}

