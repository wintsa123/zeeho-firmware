// 功能：功能未能确认；可见对 time、srandom 的调用。
// rea decompile_all
// name: FUN_0040c51c
// address: 0x40c51c
// body: available
// range: 0x40c51c-0x40ce03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c51c(int param_1,long param_2)

{
  ulong uVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  time_t tVar6;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  char *local_88;
  long lStack_80;
  long local_78;
  
  tVar6 = time((time_t *)0x0);
  srandom((uint)tVar6);
  DAT_00427120 = (FILE *)0x0;
  DAT_00427128 = 0;
  DAT_00427130 = 0;
  DAT_00427140 = 0;
  DAT_00427148 = 0;
  DAT_00427150 = 0;
  DAT_00427158 = 0;
  if ((((uint)DAT_00425c20 >> 2 & 1) != 0) && (0 < (long)DAT_00425b78)) {
    DAT_00427150 = DAT_00425b78 - 1;
  }
  DAT_00427160 = 10;
  DAT_00427168 = 0;
  mpg123_init_string(&DAT_00427188);
  mpg123_init_string(&DAT_00427170);
  DAT_004271a0 = 0;
  DAT_00427138 = DAT_00425ba8;
LAB_0040c5c0:
  do {
    pcVar9 = DAT_00425b80;
    if (DAT_004271a0 == 3) {
LAB_0040c7b4:
      if (1 < DAT_00425b28) {
        fputs("\nplaylist in normal order:\n",stderr);
        FUN_0040c47c(stderr,0);
        fputc(10,stderr);
      }
      if (DAT_00425b0c == 1) {
        if (1 < DAT_00427148) {
          for (uVar14 = 0; uVar14 < DAT_00427148; uVar14 = uVar14 + 1) {
            uVar15 = DAT_00427148 - uVar14;
            if (uVar15 < 2) {
              lVar16 = 0;
            }
            else {
              do {
                uVar10 = random();
                lVar16 = 0;
                if (uVar15 != 0) {
                  lVar16 = 0x7fffffff / (long)uVar15;
                }
              } while ((long)(lVar16 * uVar15) <= (long)uVar10);
              uVar1 = 0;
              if (uVar15 != 0) {
                uVar1 = uVar10 / uVar15;
              }
              lVar16 = uVar10 - uVar1 * uVar15;
            }
            plVar11 = (long *)(DAT_00427168 + (uVar14 + lVar16) * 0x18);
            plVar13 = (long *)(DAT_00427168 + uVar14 * 0x18);
            local_88 = (char *)*plVar11;
            lStack_80 = plVar11[1];
            local_78 = plVar11[2];
            lVar16 = plVar13[1];
            *plVar11 = *plVar13;
            plVar11[1] = lVar16;
            plVar11[2] = plVar13[2];
            *plVar13 = (long)local_88;
            plVar13[1] = lStack_80;
            plVar13[2] = local_78;
          }
        }
        if (1 < DAT_00425b28) {
          fputs("\nshuffled playlist:\n",stderr);
          FUN_0040c47c(stderr,0);
          fputc(10,stderr);
        }
      }
      mpg123_free_string(&DAT_00427170);
      mpg123_free_string(&DAT_00427188);
      return;
    }
    if ((DAT_00425b80 != (char *)0x0) &&
       (pcVar7 = strrchr(DAT_00425b80,0x2f), pcVar7 != (char *)0x0)) {
      iVar4 = mpg123_resize_string(&DAT_00427188,pcVar7 + (2 - (long)pcVar9));
      if (iVar4 == 0) {
        fprintf(stderr,"[src/playlist.c:%i] error: cannot allocate memory for list directory!\n",
                0x13e);
        DAT_00427190 = 0;
      }
      else {
        memcpy(DAT_00427188,DAT_00425b80,DAT_00427190 - 1);
        *(undefined1 *)((long)DAT_00427188 + DAT_00427190 + -1) = 0;
      }
    }
    pcVar9 = DAT_00425b80;
    if (DAT_00425b80 != (char *)0x0) {
      if (DAT_00427120 != (FILE *)0x0) goto LAB_0040c8d8;
      if ((*DAT_00425b80 == '\0') || (iVar4 = strcmp(DAT_00425b80,"-"), iVar4 == 0)) {
        DAT_00427120 = stdin;
        DAT_00425b80 = (char *)0x0;
LAB_0040c6a8:
        DAT_00427128 = 0;
LAB_0040c734:
        if (DAT_00425b28 != 0) {
          if (DAT_00427120 == (FILE *)0x0) goto LAB_0040c62c;
          pcVar9 = DAT_00425b80;
          if (DAT_00425b80 == (char *)0x0) {
            pcVar9 = "standard input";
          }
          fprintf(stderr,"Using playlist from %s ...\n",pcVar9);
        }
        bVar2 = true;
        goto LAB_0040c8e8;
      }
      iVar4 = strncmp(pcVar9,"http://",7);
      if (iVar4 == 0) {
        FUN_00408604(&local_88);
        iVar4 = FUN_00408fbc(DAT_00425b80,&local_88);
        if (((DAT_00425c20 & 1) != 0) || (local_88 == (char *)0x0)) {
LAB_0040c70c:
          if (iVar4 < 0) {
            DAT_00427120 = (FILE *)0x0;
            DAT_00425b80 = (char *)0x0;
            fprintf(stderr,"[src/playlist.c:%i] error: Invalid playlist from http_open()!\n\n",0x18a
                   );
          }
          else {
            DAT_00427128 = 0;
            DAT_00427120 = fdopen(iVar4,"r");
          }
          goto LAB_0040c734;
        }
        uVar5 = FUN_00408684();
        if ((uVar5 >> 2 & 1) != 0) {
          DAT_004271a0 = 1;
LAB_0040c704:
          FUN_00408664(&local_88);
          goto LAB_0040c70c;
        }
        if ((uVar5 >> 3 & 1) != 0) {
          DAT_004271a0 = 2;
          goto LAB_0040c704;
        }
        if (-1 < iVar4) {
          close(iVar4);
        }
        if ((uVar5 & 1) == 0) {
          iVar4 = -1;
          fprintf(stderr,
                  "[src/playlist.c:%i] error: Unknown playlist MIME type %s; maybe mpg123 can support it in future if you report this to the maintainer.\n"
                  ,0x17f,local_88);
          goto LAB_0040c704;
        }
        DAT_004271a0 = 3;
        if (-1 < (long)DAT_00425b78) {
          fputs("Note: MIME type indicates that this is no playlist but an mpeg audio file... reopening as such.\n"
                ,stderr);
          uVar12 = 0;
          pcVar9 = DAT_00425b80;
          goto LAB_0040c86c;
        }
        printf("#note you gave me a file url, no playlist, so...\n#entry 1\n%s\n",DAT_00425b80);
      }
      else {
        DAT_00427120 = fopen64(pcVar9,"rb");
        if (DAT_00427120 != (FILE *)0x0) goto LAB_0040c6a8;
        perror(DAT_00425b80);
      }
      goto LAB_0040c7b4;
    }
    if (DAT_00427120 != (FILE *)0x0) {
LAB_0040c8d8:
      bVar2 = false;
LAB_0040c8e8:
      if (DAT_00427120 != (FILE *)0x0) {
        lVar16 = 0;
        while ((lVar16 + 1U < DAT_00427178 ||
               (iVar4 = mpg123_resize_string(&DAT_00427170,DAT_00427178 + 100), iVar4 != 0))) {
          pcVar7 = fgets(DAT_00427170 + lVar16,(int)DAT_00427178 - (int)lVar16,DAT_00427120);
          pcVar9 = DAT_00427170;
          if (pcVar7 == (char *)0x0) goto LAB_0040c930;
          sVar8 = strlen(DAT_00427170 + lVar16);
          lVar16 = lVar16 + sVar8;
          if (lVar16 == 0) goto LAB_0040c934;
          if ((pcVar9[lVar16 + -1] == '\r') || (pcVar9[lVar16 + -1] == '\n')) goto LAB_0040c998;
        }
        fprintf(stderr,"[src/playlist.c:%i] error: cannot increase line buffer\n",0x1b8);
LAB_0040c930:
        if (lVar16 == 0) {
LAB_0040c934:
          if ((DAT_00425b80 != (char *)0x0) && (DAT_00427120 != (FILE *)0x0)) {
            fclose(DAT_00427120);
          }
          DAT_00427120 = (FILE *)0x0;
          DAT_00425b80 = (char *)0x0;
          goto LAB_0040c8e8;
        }
LAB_0040c998:
        pcVar9 = DAT_00427170;
        sVar8 = strcspn(DAT_00427170,"\t\n\r");
        pcVar9[sVar8] = '\0';
        pcVar9 = DAT_00427170;
        if (bVar2) {
          if (DAT_004271a0 == 0) {
            iVar4 = strcmp("[playlist]",DAT_00427170);
            if (iVar4 == 0) {
              fputs("Note: detected Shoutcast/Winamp PLS playlist\n",stderr);
              DAT_004271a0 = 2;
              goto LAB_0040c8e8;
            }
            iVar4 = strncasecmp("#M3U",pcVar9,4);
            if (((iVar4 == 0) || (iVar4 = strncasecmp("#EXTM3U",pcVar9,7), iVar4 == 0)) ||
               ((DAT_00425b80 != (char *)0x0 &&
                ((pcVar9 = strrchr(DAT_00425b80,0x2e), pcVar9 != (char *)0x0 &&
                 (iVar4 = strcasecmp(".m3u",pcVar9), iVar4 == 0)))))) {
              if (DAT_00425b28 != 0) {
                pcVar9 = "Note: detected M3U playlist type\n";
                goto LAB_0040ca94;
              }
            }
            else if (DAT_00425b28 != 0) {
              pcVar9 = "Note: guessed M3U playlist type\n";
LAB_0040ca94:
              fputs(pcVar9,stderr);
            }
            DAT_004271a0 = 1;
          }
          else if (DAT_00425b28 != 0) {
            fputs("Note: Interpreting as ",stderr);
            if (DAT_004271a0 == 1) {
              pcVar9 = "M3U";
            }
            else if (DAT_004271a0 == 2) {
              pcVar9 = "PLS (Winamp/Shoutcast)";
            }
            else {
              pcVar9 = "???";
            }
            fputs(pcVar9,stderr);
            fputs(" playlist\n",stderr);
          }
        }
        lVar16 = 0;
        while( true ) {
          pcVar9 = DAT_00427170;
          if (DAT_00427170[lVar16] == '\0') break;
          if (DAT_00427170[lVar16] == '\\') {
            DAT_00427170[lVar16] = '/';
          }
          lVar16 = lVar16 + 1;
        }
        if (*DAT_00427170 != '\0') {
          if (DAT_004271a0 != 1) {
            if (DAT_004271a0 != 2) goto LAB_0040cc80;
            iVar4 = strncasecmp("File",DAT_00427170,4);
            if (iVar4 != 0) {
              if ((long)DAT_00425b78 < 0) {
                printf("#metainfo %s\n",pcVar9);
              }
              goto LAB_0040c9d0;
            }
            pcVar7 = strchr(pcVar9 + 4,0x3d);
            if (pcVar7 == (char *)0x0) {
              pcVar9 = 
              "Warning: Invalid PLS line (no \'=\' after \'File\') - corrupt playlist file?\n";
            }
            else {
              if (pcVar7[1] != '\0') {
                pcVar7 = pcVar7 + (1 - (long)pcVar9);
                goto LAB_0040cbb8;
              }
              pcVar9 = "Warning: Invalid PLS line (empty filename) - corrupt playlist file?\n";
            }
            fputs(pcVar9,stderr);
            bVar2 = false;
            goto LAB_0040c8e8;
          }
          if (*DAT_00427170 == '#') {
            if ((long)DAT_00425b78 < 0) {
              puts(DAT_00427170);
            }
          }
          else {
LAB_0040cc80:
            pcVar7 = (char *)0x0;
LAB_0040cbb8:
            if (DAT_00427188 != (void *)0x0) {
              if (((pcVar9[(long)pcVar7] != '/') && (pcVar9[(long)pcVar7] != '\\')) &&
                 (iVar4 = strncmp(pcVar9 + (long)pcVar7,"http://",7), iVar4 != 0)) {
                sVar8 = strlen(pcVar9 + (long)pcVar7);
                if ((DAT_00427178 < sVar8 + DAT_00427190) &&
                   (iVar4 = mpg123_resize_string(&DAT_00427170), iVar4 == 0)) {
                  fprintf(stderr,
                          "[src/playlist.c:%i] error: unable to enlarge linebuf for appending path! skipping\n"
                          ,0x242);
                  bVar2 = false;
                  goto LAB_0040c8e8;
                }
                pcVar3 = DAT_00427170;
                pcVar9 = DAT_00427170 + (long)pcVar7;
                sVar8 = strlen(pcVar9);
                pcVar7 = (char *)0x0;
                memmove(pcVar3 + DAT_00427190 + -1,pcVar9,sVar8 + 1);
                memcpy(DAT_00427170,DAT_00427188,DAT_00427190 - 1);
              }
            }
            DAT_00427128 = DAT_00427128 + 1;
            if ((long)DAT_00425b78 < 0) {
              printf("#entry %lu\n%s\n",DAT_00427128,DAT_00427170 + (long)pcVar7);
            }
            else if (((DAT_00425b78 == 0) || (DAT_00427128 == DAT_00425b78)) ||
                    (((uint)DAT_00425c20 >> 2 & 1) != 0)) {
              pcVar7 = DAT_00427170 + (long)pcVar7;
              sVar8 = strlen(pcVar7);
              pcVar9 = malloc(sVar8 + 1);
              if (pcVar9 == (char *)0x0) goto LAB_0040c5c0;
              strcpy(pcVar9,pcVar7);
              uVar12 = 1;
              goto LAB_0040c86c;
            }
          }
        }
LAB_0040c9d0:
        bVar2 = false;
        goto LAB_0040c8e8;
      }
    }
LAB_0040c62c:
    if (param_1 <= DAT_004255b8) goto LAB_0040c7b4;
    uVar12 = 0;
    pcVar9 = *(char **)(param_2 + (long)DAT_004255b8 * 8);
    DAT_004255b8 = DAT_004255b8 + 1;
LAB_0040c86c:
    FUN_0040bf1c(pcVar9,uVar12);
  } while( true );
}

