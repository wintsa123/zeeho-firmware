// 功能：功能未能确认；可见对 setlinebuf、fputs 的调用。
// rea decompile_all
// name: FUN_00407068
// address: 0x407068
// body: available
// range: 0x407068-0x40812b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00407068(undefined8 param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  undefined *puVar12;
  ssize_t sVar13;
  undefined8 uVar14;
  byte *__nptr;
  byte *pbVar15;
  longlong lVar16;
  long lVar17;
  size_t sVar18;
  byte *pbVar19;
  ushort **ppuVar20;
  long lVar21;
  char *pcVar22;
  byte *pbVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  FILE *pFVar28;
  double dVar29;
  byte *local_8d0;
  undefined4 local_8a8;
  undefined4 uStack_8a4;
  undefined4 local_8a0;
  undefined4 uStack_89c;
  double local_898;
  timeval local_890;
  fd_set local_880;
  undefined8 local_800;
  
  if (DAT_00425b14 == 0) {
    DAT_00427200 = stdout;
  }
  else {
    DAT_00427200 = stderr;
  }
  setlinebuf(DAT_00427200);
  fputs("@R MPG123 (ThOr) v8\n",DAT_00427200);
  if (DAT_00425b98 != (char *)0x0) {
    if (*DAT_00425b98 == '\0') {
      fprintf(stderr,"[src/control_generic.c:%i] error: You wanted an empty FIFO name??\n",0x14c);
    }
    else {
      unlink(DAT_00425b98);
      iVar8 = mkfifo(DAT_00425b98,0x1b6);
      pFVar28 = stderr;
      if (iVar8 != -1) {
        DAT_00427068 = open64(DAT_00425b98,0);
        goto LAB_00407184;
      }
      piVar10 = __errno_location();
      pcVar22 = DAT_00425b98;
      pcVar11 = strerror(*piVar10);
      fprintf(pFVar28,"[src/control_generic.c:%i] error: Failed to create FIFO at %s (%s)\n",0x153,
              pcVar22,pcVar11);
    }
    return 1;
  }
LAB_00407184:
  bVar6 = false;
LAB_00407198:
  do {
    lVar24 = 0;
    local_890.tv_sec = 0;
    local_890.tv_usec = 0;
    do {
      local_880.fds_bits[lVar24] = 0;
      lVar24 = lVar24 + 1;
    } while (lVar24 != 0x10);
    uVar3 = DAT_00427068 & 0x3f;
    if (-1 < (int)-DAT_00427068) {
      uVar3 = -(-DAT_00427068 & 0x3f);
    }
    uVar25 = -(ulong)((uint)((int)DAT_00427068 / 0x40) >> 0x1f) & 0xfffffff800000000 |
             (ulong)(uint)((int)DAT_00427068 / 0x40) << 3;
    *(ulong *)((long)local_880.fds_bits + uVar25) =
         1L << ((ulong)uVar3 & 0x3f) | *(ulong *)((long)local_880.fds_bits + uVar25);
    if (DAT_00427060 == 1) {
      iVar8 = select(0x20,&local_880,(fd_set *)0x0,(fd_set *)0x0,&local_890);
      pFVar28 = stderr;
      if (iVar8 == 0) {
        iVar8 = FUN_0040adfc();
        if (iVar8 == 0) {
          out123_pause(DAT_004270a8);
          if (DAT_00425c30 == 0) {
            DAT_00427060 = 0;
            FUN_0040adc4();
            puVar12 = &DAT_0040eb77;
          }
          else {
            puVar12 = &DAT_0040eb54;
            DAT_00427060 = 2;
          }
          FUN_00406af8(puVar12);
        }
        else {
          if (DAT_00427064 != 0) {
            FUN_00405e04(param_1);
            DAT_00427064 = 0;
          }
          if (!bVar6) {
            FUN_00406db8(param_1);
            uVar25 = mpg123_meta_check(param_1);
            if (((uVar25 & 4) != 0) && (iVar8 = mpg123_icy(param_1,&local_800), iVar8 == 0)) {
              pcVar22 = local_800;
              if (local_800 == (char *)0x0) {
                pcVar22 = "<nil>";
              }
              FUN_00406af8("I ICY-META: %s",pcVar22);
            }
          }
        }
        goto LAB_00407198;
      }
      if (iVar8 < 0) {
        piVar10 = __errno_location();
        pcVar22 = strerror(*piVar10);
        fprintf(pFVar28,"Error waiting for command: %s\n",pcVar22);
        return 1;
      }
    }
    else {
      do {
        iVar8 = select(0x20,&local_880,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      } while (iVar8 < 1);
    }
    sVar13 = read(DAT_00427068,&local_800,0x800);
    iVar8 = (int)(short)sVar13;
    if (iVar8 < 1) {
      if (iVar8 == 0) {
        if (DAT_00425b98 == (char *)0x0) goto LAB_004073b8;
        close(DAT_00427068);
        DAT_00427068 = open64(DAT_00425b98,0x800);
        pFVar28 = stderr;
        if (-1 < (int)DAT_00427068) goto LAB_00407198;
        piVar10 = __errno_location();
        pcVar22 = strerror(*piVar10);
        pcVar11 = "[src/control_generic.c:%i] error: open of fifo failed... %s\n";
        uVar14 = 0x1c2;
      }
      else {
        piVar10 = __errno_location();
        pFVar28 = stderr;
        pcVar22 = strerror(*piVar10);
        pcVar11 = "[src/control_generic.c:%i] error: command read error: %s\n";
        uVar14 = 0x1c6;
      }
      fprintf(pFVar28,pcVar11,uVar14,pcVar22);
      goto LAB_004073b8;
    }
    iVar5 = iVar8 + -1;
    iVar27 = 0;
    pbVar23 = (byte *)0x0;
    bVar7 = true;
    local_8d0 = (byte *)&local_800;
    do {
      bVar4 = *(byte *)((long)&local_800 + (long)iVar27);
      if (bVar4 == 10 || bVar4 == 0xd) {
        *(byte *)((long)&local_800 + (long)iVar27) = 0;
        if ((iVar27 < iVar5) &&
           (bVar4 = *(byte *)((long)&local_800 + (long)(iVar27 + 1)), bVar4 == 10 || bVar4 == 0xd))
        {
          iVar27 = (int)(short)(iVar27 + 1);
          *(byte *)((long)&local_800 + (long)iVar27) = 0;
        }
        pbVar2 = (byte *)((long)&local_800 + (long)(short)iVar27 + 1);
        pbVar23 = local_8d0;
        if (*local_8d0 != 0) {
          iVar9 = strcasecmp((char *)local_8d0,"P");
          if ((iVar9 == 0) || (iVar9 = strcasecmp((char *)local_8d0,"PAUSE"), iVar9 == 0)) {
            if (DAT_00427060 == 0) {
              pcVar22 = "P 0";
            }
            else if (DAT_00427060 == 1) {
              DAT_00427060 = 2;
              out123_pause();
              pcVar22 = "P 1";
            }
            else {
              DAT_00427060 = 1;
              out123_continue(DAT_004270a8);
              pcVar22 = "P 2";
            }
          }
          else {
            iVar9 = strcasecmp((char *)local_8d0,"S");
            if ((iVar9 != 0) && (iVar9 = strcasecmp((char *)local_8d0,"STOP"), iVar9 != 0)) {
              iVar9 = strcasecmp((char *)local_8d0,"SILENCE");
              if (iVar9 == 0) {
                FUN_00406af8("silence");
                bVar6 = true;
              }
              else {
                iVar9 = strcasecmp((char *)local_8d0,"T");
                if ((iVar9 == 0) || (iVar9 = strcasecmp((char *)local_8d0,"TAG"), iVar9 == 0)) {
                  FUN_00406e0c(param_1);
                }
                else {
                  iVar9 = strcasecmp((char *)local_8d0,"SCAN");
                  if (iVar9 == 0) {
                    if (DAT_00427060 == 0) goto LAB_00407c00;
                    iVar9 = mpg123_scan(param_1);
                    if (iVar9 == 0) {
                      pcVar22 = "SCAN done";
                      goto LAB_004074b8;
                    }
LAB_00407634:
                    __nptr = (byte *)mpg123_strerror(param_1);
                    pcVar22 = "E %s";
LAB_00407648:
                    FUN_00406af8(pcVar22,__nptr);
                  }
                  else {
                    iVar9 = strcasecmp((char *)local_8d0,"SAMPLE");
                    if (iVar9 == 0) {
                      uVar14 = mpg123_tell_64(param_1);
                      lVar24 = mpg123_length_64(param_1);
                      if (lVar24 < 0) goto LAB_00407634;
                      FUN_00406af8("SAMPLE %li %li",uVar14,lVar24);
                    }
                    else {
                      iVar9 = strcasecmp((char *)local_8d0,"FORMAT");
                      if (iVar9 != 0) {
                        iVar9 = strcasecmp((char *)local_8d0,"SHOWEQ");
                        if (iVar9 == 0) {
                          FUN_00406af8("SHOWEQ {");
                          iVar9 = 0;
                          do {
                            mpg123_geteq(param_1,1,iVar9);
                            FUN_00406af8("SHOWEQ %i : %i : %f",1,iVar9);
                            mpg123_geteq(param_1,2,iVar9);
                            iVar1 = iVar9 + 1;
                            FUN_00406af8("SHOWEQ %i : %i : %f",2,iVar9);
                            iVar9 = iVar1;
                          } while (iVar1 != 0x20);
                          pcVar22 = "SHOWEQ }";
                        }
                        else {
                          iVar9 = strcasecmp((char *)local_8d0,"STATE");
                          if (iVar9 != 0) {
                            iVar9 = strcasecmp((char *)local_8d0,"Q");
                            if ((iVar9 == 0) ||
                               (iVar9 = strcasecmp((char *)local_8d0,"QUIT"), iVar9 == 0)) {
                              bVar7 = false;
                              goto LAB_00407564;
                            }
                            iVar9 = strcasecmp((char *)local_8d0,"H");
                            if ((iVar9 == 0) ||
                               (iVar9 = strcasecmp((char *)local_8d0,"HELP"), iVar9 == 0)) {
                              FUN_00406af8(&DAT_0040ee1a);
                              FUN_00406af8(
                                          "H HELP/H: command listing (LONG/SHORT forms), command case insensitve"
                                          );
                              FUN_00406af8(
                                          "H LOAD/L <trackname>: load and start playing resource <trackname>"
                                          );
                              FUN_00406af8(
                                          "H LOADPAUSED/LP <trackname>: load but do not start playing resource <trackname>"
                                          );
                              FUN_00406af8(
                                          "H LOADLIST/LL <entry> <url>: load a playlist from given <url>, and display its entries, optionally load and play one of these specificed by the integer <entry> (<0: just list, 0: play last track, >0:play track with that position in list)"
                                          );
                              FUN_00406af8("H PAUSE/P: pause playback");
                              FUN_00406af8("H STOP/S: stop playback (closes file)");
                              FUN_00406af8(
                                          "H JUMP/J <frame>|<+offset>|<-offset>|<[+|-]seconds>s: jump to mpeg frame <frame> or change position by offset, same in seconds if number followed by \"s\""
                                          );
                              FUN_00406af8(
                                          "H VOLUME/V <percent>: set volume in % (0..100...); float value"
                                          );
                              FUN_00406af8("H RVA off|(mix|radio)|(album|audiophile): set rva mode")
                              ;
                              FUN_00406af8("H EQ/E <channel> <band> <value>: set equalizer value for frequency band 0 to 31 on channel %i (left) or %i (right) or %i (both)"
                                           ,1,2,3);
                              FUN_00406af8("H EQFILE <filename>: load EQ settings from a file");
                              FUN_00406af8(
                                          "H SHOWEQ: show all equalizer settings (as <channel> <band> <value> lines in a SHOWEQ block (like TAG))"
                                          );
                              FUN_00406af8(
                                          "H SEEK/K <sample>|<+offset>|<-offset>: jump to output sample position <samples> or change position by offset"
                                          );
                              FUN_00406af8("H SCAN: scan through the file, building seek index");
                              FUN_00406af8(
                                          "H SAMPLE: print out the sample position and total number of samples"
                                          );
                              FUN_00406af8(
                                          "H FORMAT: print out sampling rate in Hz and channel count"
                                          );
                              FUN_00406af8("H SEQ <bass> <mid> <treble>: simple eq setting...");
                              FUN_00406af8(
                                          "H PITCH <[+|-]value>: adjust playback speed (+0.01 is 1 %% faster)"
                                          );
                              FUN_00406af8(
                                          "H SILENCE: be silent during playback (meaning silence in text form)"
                                          );
                              FUN_00406af8(
                                          "H STATE: Print auxiliary state info in several lines (just try it to see what info is there)."
                                          );
                              FUN_00406af8(
                                          "H TAG/T: Print all available (ID3) tag info, for ID3v2 that gives output of all collected text fields, using the ID3v2.3/4 4-character names. NOTE: ID3v2 data will be deleted on non-forward seeks."
                                          );
                              FUN_00406af8(
                                          "H    The output is multiple lines, begin marked by \"@T {\", end by \"@T }\"."
                                          );
                              FUN_00406af8(
                                          "H    ID3v1 data is like in the @I info lines (see below), just with \"@T\" in front."
                                          );
                              FUN_00406af8(
                                          "H    An ID3v2 data field is introduced via ([ ... ] means optional):"
                                          );
                              FUN_00406af8(
                                          "H     @T ID3v2.<NAME>[ [lang(<LANG>)] desc(<description>)]:"
                                          );
                              FUN_00406af8("H    The lines of data follow with \"=\" prefixed:");
                              FUN_00406af8("H     @T =<one line of content in UTF-8 encoding>");
                              FUN_00406af8("H meaning of the @S stream info:");
                              FUN_00406af8(&DAT_0040f6e8,
                                           PTR_s_S_<mpeg_version>_<layer>_<sampli_00425598);
                              FUN_00406af8(
                                          "H The @I lines after loading a track give some ID3 info, the format:"
                                          );
                              FUN_00406af8("H      @I ID3:artist  album  year  comment genretext");
                              FUN_00406af8(
                                          "H     where artist,album and comment are exactly 30 characters each, year is 4 characters, genre text unspecified."
                                          );
                              FUN_00406af8(
                                          "H     You will encounter \"@I ID3.genre:<number>\" and \"@I ID3.track:<number>\"."
                                          );
                              FUN_00406af8(
                                          "H     Then, there is an excerpt of ID3v2 info in the structure"
                                          );
                              FUN_00406af8("H      @I ID3v2.title:Blabla bla Bla");
                              FUN_00406af8(
                                          "H     for every line of the \"title\" data field. Likewise for other fields (author, album, etc)."
                                          );
                              pcVar22 = "H }";
                              goto LAB_004074b8;
                            }
                            pbVar15 = (byte *)strtok((char *)local_8d0," \t");
                            __nptr = (byte *)strtok((char *)0x0,"");
                            if ((((pbVar15 == (byte *)0x0) || (*pbVar15 == 0)) ||
                                (__nptr == (byte *)0x0)) || (*__nptr == 0)) {
                              pcVar22 = "E Unknown command or no arguments: %s";
                              __nptr = local_8d0;
                            }
                            else {
                              iVar9 = strcasecmp((char *)pbVar15,"SEQ");
                              if (iVar9 == 0) {
                                iVar9 = __isoc99_sscanf(__nptr,"%lf %lf %lf",&local_8a8,&local_8a0,
                                                        &local_898);
                                if (iVar9 == 3) {
                                  if ((0.0 <= local_898) && (local_898 <= 3.0)) {
                                    mpg123_eq(CONCAT44(uStack_8a4,local_8a8),param_1,3,0);
                                  }
                                  if ((0.0 <= (double)CONCAT44(uStack_89c,local_8a0)) &&
                                     ((double)CONCAT44(uStack_89c,local_8a0) <= 3.0)) {
                                    mpg123_eq(param_1,3,1);
                                  }
                                  if ((0.0 <= (double)CONCAT44(uStack_8a4,local_8a8)) &&
                                     ((double)CONCAT44(uStack_8a4,local_8a8) <= 3.0)) {
                                    iVar9 = 2;
                                    do {
                                      iVar1 = iVar9 + 1;
                                      mpg123_eq(local_898,param_1,3,iVar9);
                                      iVar9 = iVar1;
                                    } while (iVar1 != 0x20);
                                  }
                                  FUN_00406af8(CONCAT44(uStack_8a4,local_8a8),
                                               CONCAT44(uStack_89c,local_8a0),local_898,
                                               "bass: %f mid: %f treble: %f");
                                  goto LAB_00407564;
                                }
                                pcVar22 = "E invalid arguments for SEQ: %s";
                              }
                              else {
                                iVar9 = strcasecmp((char *)pbVar15,"E");
                                if ((iVar9 == 0) ||
                                   (iVar9 = strcasecmp((char *)pbVar15,"EQ"), iVar9 == 0)) {
                                  iVar9 = __isoc99_sscanf(__nptr,"%i %i %lf",&local_8a8,&local_8a0,
                                                          &local_898);
                                  if (iVar9 == 3) {
                                    iVar9 = mpg123_eq(local_898,param_1,local_8a8,local_8a0);
                                    if (iVar9 == 0) {
                                      FUN_00406af8(local_898,"%i : %i : %f",local_8a8,local_8a0);
                                      goto LAB_00407564;
                                    }
                                    __nptr = (byte *)mpg123_strerror(param_1);
                                    pcVar22 = "E failed to set eq: %s";
                                  }
                                  else {
                                    pcVar22 = "E invalid arguments for EQ: %s";
                                  }
                                }
                                else {
                                  iVar9 = strcasecmp((char *)pbVar15,"EQFILE");
                                  if (iVar9 == 0) {
                                    DAT_00427110 = __nptr;
                                    iVar9 = FUN_0040812c(param_1);
                                    if (iVar9 == 0) {
                                      pcVar22 = "EQFILE done";
                                    }
                                    else {
                                      pcVar22 = "E failed to parse given eq file";
                                    }
                                    goto LAB_004074b8;
                                  }
                                  iVar9 = strcasecmp((char *)pbVar15,"K");
                                  if ((iVar9 == 0) ||
                                     (iVar9 = strcasecmp((char *)pbVar15,"SEEK"), iVar9 == 0)) {
                                    if (DAT_00427060 == 0) {
LAB_00407c00:
                                      pcVar22 = "E No track loaded!";
                                      goto LAB_004074b8;
                                    }
                                    lVar24 = mpg123_tell_64(param_1);
                                    lVar16 = atoll((char *)__nptr);
                                    lVar17 = mpg123_seek_64(param_1,lVar16,
                                                            *__nptr == 0x2d || *__nptr == 0x2b);
                                    if (lVar17 < 0) {
                                      uVar14 = mpg123_strerror(param_1);
                                      FUN_00406af8("E Error while seeking: %s",uVar14);
                                      mpg123_seek_64(param_1,0,0);
                                    }
                                    out123_drop(DAT_004270a8);
                                    __nptr = (byte *)mpg123_tell_64(param_1);
                                    if ((long)__nptr <= lVar24) {
                                      mpg123_meta_free(param_1);
                                    }
                                    pcVar22 = "K %li";
                                  }
                                  else {
                                    iVar9 = strcasecmp((char *)pbVar15,"J");
                                    if ((iVar9 == 0) ||
                                       (iVar9 = strcasecmp((char *)pbVar15,"JUMP"), iVar9 == 0)) {
                                      pbVar15 = DAT_004272b0;
                                      if (DAT_00427060 == 0) goto LAB_00407c00;
                                      sVar18 = strlen((char *)__nptr);
                                      if ((__nptr[sVar18 - 1] == 0x73) &&
                                         (iVar9 = __isoc99_sscanf(__nptr,"%lf",&local_898),
                                         iVar9 == 1)) {
                                        pbVar19 = (byte *)mpg123_timeframe_64(local_898,param_1);
                                      }
                                      else {
                                        pbVar19 = (byte *)atol((char *)__nptr);
                                      }
                                      if (*__nptr == 0x2d || *__nptr == 0x2b) {
                                        pbVar19 = pbVar19 + (long)DAT_004272b0;
                                      }
                                      DAT_004272b0 = (byte *)mpg123_seek_frame_64(param_1,pbVar19,0)
                                      ;
                                      if ((long)DAT_004272b0 < 0) {
                                        FUN_00406af8("E Error while seeking");
                                        mpg123_seek_frame_64(param_1,0,0);
                                      }
                                      out123_drop(DAT_004270a8);
                                      if ((long)DAT_004272b0 <= (long)pbVar15) {
                                        mpg123_meta_free(param_1);
                                      }
                                      pcVar22 = "J %d";
                                      __nptr = DAT_004272b0;
                                    }
                                    else {
                                      iVar9 = strcasecmp((char *)pbVar15,"V");
                                      if ((iVar9 == 0) ||
                                         (iVar9 = strcasecmp((char *)pbVar15,"VOLUME"), iVar9 == 0))
                                      {
                                        dVar29 = atof((char *)__nptr);
                                        mpg123_volume(dVar29 * 0.01,param_1);
                                        mpg123_getvolume(param_1,&local_898,0,0);
                                        pcVar22 = "V %f%%";
                                        dVar29 = local_898 * 100.0;
LAB_00407e24:
                                        FUN_00406af8(dVar29,pcVar22);
                                        goto LAB_00407564;
                                      }
                                      iVar9 = strcasecmp((char *)pbVar15,"PITCH");
                                      if (iVar9 == 0) {
                                        iVar9 = __isoc99_sscanf(__nptr,"%lf",&local_898);
                                        if (iVar9 == 1) {
                                          FUN_00405ba4(local_898,param_1,DAT_004270a8);
                                          pcVar22 = "PITCH %f";
                                          dVar29 = DAT_00425c18;
                                          goto LAB_00407e24;
                                        }
                                        pcVar22 = "E invalid arguments for PITCH: %s";
                                      }
                                      else {
                                        iVar9 = strcasecmp((char *)pbVar15,"RVA");
                                        if (iVar9 != 0) {
                                          iVar9 = strcasecmp((char *)pbVar15,"L");
                                          if ((iVar9 == 0) ||
                                             (iVar9 = strcasecmp((char *)pbVar15,"LOAD"), iVar9 == 0
                                             )) {
                                            uVar14 = 1;
                                          }
                                          else {
                                            iVar9 = strcasecmp((char *)pbVar15,"LL");
                                            if ((iVar9 == 0) ||
                                               (iVar9 = strcasecmp((char *)pbVar15,"LOADLIST"),
                                               iVar9 == 0)) {
                                              while ((bVar4 = *__nptr, bVar4 != 0 &&
                                                     (ppuVar20 = __ctype_b_loc(),
                                                     ((*ppuVar20)[bVar4] >> 0xd & 1) != 0))) {
                                                __nptr = __nptr + 1;
                                              }
                                              lVar24 = atol((char *)__nptr);
                                              for (; bVar4 = *__nptr, bVar4 != 0;
                                                  __nptr = __nptr + 1) {
                                                ppuVar20 = __ctype_b_loc();
                                                if (((*ppuVar20)[bVar4] >> 0xd & 1) != 0)
                                                goto LAB_00408008;
                                              }
LAB_00408120:
                                              pcVar22 = "E empty list name";
                                              goto LAB_004074b8;
                                            }
                                            iVar9 = strcasecmp((char *)pbVar15,"LP");
                                            if ((iVar9 != 0) &&
                                               (iVar9 = strcasecmp((char *)pbVar15,"LOADPAUSED"),
                                               iVar9 != 0)) {
                                              pcVar22 = "E Unknown command: %s";
                                              __nptr = pbVar15;
                                              goto LAB_00407648;
                                            }
                                            uVar14 = 2;
                                          }
                                          FUN_00404260(param_1,__nptr,uVar14);
                                          goto LAB_00407564;
                                        }
                                        iVar9 = strcasecmp((char *)__nptr,"off");
                                        if (iVar9 == 0) {
                                          DAT_00425bc0 = 0;
                                        }
                                        else {
                                          iVar9 = strcasecmp((char *)__nptr,"mix");
                                          if ((iVar9 == 0) ||
                                             (iVar9 = strcasecmp((char *)__nptr,"radio"), iVar9 == 0
                                             )) {
                                            DAT_00425bc0 = 1;
                                          }
                                          else {
                                            iVar9 = strcasecmp((char *)__nptr,"album");
                                            if ((iVar9 == 0) ||
                                               (iVar9 = strcasecmp((char *)__nptr,"audiophile"),
                                               iVar9 == 0)) {
                                              DAT_00425bc0 = 2;
                                            }
                                          }
                                        }
                                        mpg123_volume_change(0,param_1);
                                        pcVar22 = "RVA %s";
                                        __nptr = (&PTR_DAT_004255a0)[DAT_00425bc0];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_00407648;
                          }
                          FUN_00406af8("STATE {");
                          iVar9 = mpg123_getstate(param_1,1,&local_898,0);
                          if (iVar9 == 0) {
                            FUN_00406af8("STATE accurate %li",local_898);
                          }
                          pcVar22 = "STATE }";
                        }
                        goto LAB_004074b8;
                      }
                      iVar9 = mpg123_getformat2(param_1,&local_898,&local_8a0,0,0);
                      if (iVar9 < 0) goto LAB_00407634;
                      FUN_00406af8("FORMAT %li %i",local_898,local_8a0);
                    }
                  }
                }
              }
              goto LAB_00407564;
            }
            if (DAT_00427060 != 0) {
              out123_drop(DAT_004270a8);
              out123_pause(DAT_004270a8);
              FUN_0040adc4();
              DAT_00427060 = 0;
            }
            pcVar22 = "P 0";
          }
LAB_004074b8:
          FUN_00406af8(pcVar22);
        }
      }
      else {
        pbVar2 = local_8d0;
      }
LAB_00407564:
      local_8d0 = pbVar2;
      iVar27 = (int)(short)((short)iVar27 + 1);
    } while (iVar27 < iVar8);
    if (*(byte *)((long)&local_800 + (long)iVar5) != 0) {
      *(byte *)((long)&local_800 + (long)iVar5) = 0;
      FUN_00406af8("E Unfinished command: %s%c",pbVar23);
    }
    if (!bVar7) {
LAB_004073b8:
      close(DAT_00427068);
      if (DAT_00425b98 != (char *)0x0) {
        unlink(DAT_00425b98);
      }
      return 0;
    }
  } while( true );
LAB_00408008:
  if (*__nptr != 0) {
    if (((*ppuVar20)[*__nptr] >> 0xd & 1) != 0) goto LAB_0040805c;
    lVar17 = 0;
    DAT_00425b0c = 0;
    DAT_00425b78 = 0;
    lVar26 = 0;
    DAT_00425ba8 = 1;
    DAT_00425b80 = __nptr;
    FUN_0040c51c(0,0);
    while (lVar21 = FUN_0040c004(), lVar21 != 0) {
      lVar17 = lVar17 + 1;
      if (lVar24 == 0 || lVar24 == lVar17) {
        lVar26 = lVar21;
      }
      FUN_00406af8("I LISTENTRY %li: %s",lVar17,lVar21);
    }
    if (lVar17 == 0) {
      FUN_00406af8("I LIST EMPTY");
    }
    if (lVar26 != 0) {
      FUN_00404260(param_1,lVar26,1);
    }
    FUN_0040c3e8();
    goto LAB_00407564;
  }
  goto LAB_00408120;
LAB_0040805c:
  __nptr = __nptr + 1;
  goto LAB_00408008;
}

