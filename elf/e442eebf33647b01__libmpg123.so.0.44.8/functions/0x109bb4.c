// 功能：功能未能确认；可见对 fputs、strncpy 的调用。
// rea decompile_all
// name: FUN_00109bb4
// address: 0x109bb4
// body: available
// range: 0x109bb4-0x10aee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00109bb4(long param_1,byte param_2)

{
  uint param3;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  FILE *pFVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *__ptr;
  byte *pbVar11;
  undefined2 *puVar12;
  size_t sVar13;
  undefined1 *puVar14;
  void *__src;
  void *__dest;
  char *pcVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x13;
  long lVar20;
  long lVar21;
  byte *param2;
  ulong param4;
  uint uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  double dVar27;
  float fVar28;
  ulong local_c0;
  undefined4 local_48;
  undefined1 local_44;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  undefined1 auStack_38 [8];
  char *local_30 [2];
  long local_20;
  char *local_18 [2];
  long local_8;
  
  param3 = (uint)param_2;
  if (param3 == 0xff) {
    return 0;
  }
  iVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x30))(param_1,&local_40,6);
  if (iVar8 < 0) {
    return iVar8;
  }
  if (local_40 == 0xff) {
    return 0;
  }
  uVar17 = *(ulong *)(param_1 + 0x7070) & 0x20;
  if ((char)(local_3c | local_3b | local_3e | local_3d) < '\0') {
    if (uVar17 == 0) {
      fprintf(_stderr,
              "[src/libmpg123/id3.c:%i] error: Bad tag length (not synchsafe): 0x%02x%02x%02x%02x; You got a bad ID3 tag here.\n"
              ,0x2db,(uint)local_3e,(uint)local_3d,(uint)local_3c,(uint)local_3b);
      return 0;
    }
    return 0;
  }
  param4 = (ulong)local_3e << 0x15 | (ulong)local_3d << 0xe | (ulong)local_3c << 7 | (ulong)local_3b
  ;
  if ((uVar17 == 0) && (1 < *(int *)(param_1 + 0x7068))) {
    fprintf(_stderr,"Note: ID3v2.%i rev %i tag of %lu bytes\n",param3,(uint)local_40,param4);
  }
  uVar22 = (uint)*(undefined8 *)(param_1 + 0x7070);
  if ((uVar22 >> 0xd & 1) == 0) {
    bVar7 = false;
  }
  else {
    if (((uVar22 >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068))) {
      fputs("Note: Skipping ID3v2 tag per user request.\n",_stderr);
    }
    bVar7 = true;
  }
  if (((local_3f & 0xf) != 0) || (2 < (param3 - 2 & 0xff))) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[src/libmpg123/id3.c:%i] warning: ID3v2: Won\'t parse the ID3v2 tag with major version %u and flags 0x%xu - some extra code may be needed\n"
              ,0x2ed,param3,(uint)local_3f);
    }
    if (param4 < 10) {
LAB_00109d78:
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[src/libmpg123/id3.c:%i] warning: ID3v2: unrealistic small tag lengh %lu, skipping\n"
                ,0x2f3,param4);
      }
    }
LAB_00109da0:
    iVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x28))(param_1,param4);
    if (iVar8 < 0) {
      return iVar8;
    }
    goto LAB_00109dbc;
  }
  if (param4 < 10) goto LAB_00109d78;
  if (bVar7) goto LAB_00109da0;
  *(byte *)(param_1 + 0x7268) = param_2;
  __ptr = malloc(param4 + 1);
  if (__ptr == (uint *)0x0) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[src/libmpg123/id3.c:%i] error: ID3v2: Arrg! Unable to allocate %lu bytes for interpreting ID3v2 data - trying to skip instead.\n"
              ,0x3e3,param4);
    }
    iVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x28))(param_1,param4);
    if (0 < iVar8) {
      iVar8 = 0;
    }
    return iVar8;
  }
  iVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x30))(param_1,__ptr,param4);
  if (iVar8 < 1) {
    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (iVar8 != -10)) {
      fprintf(_stderr,
              "[src/libmpg123/id3.c:%i] error: ID3v2: Duh, not able to read ID3v2 tag data.\n",0x3db
             );
    }
    goto LAB_0010a068;
  }
  *(undefined1 *)((long)__ptr + param4) = 0;
  bVar7 = 2 < *(byte *)(param_1 + 0x7268);
  uVar22 = 3;
  if (bVar7) {
    uVar22 = 4;
  }
  iVar8 = 0;
  if (bVar7) {
    iVar8 = 2;
  }
  if ((local_3f >> 6 & 1) == 0) {
    local_c0 = 0;
    goto LAB_00109ef4;
  }
  bVar4 = (byte)*__ptr;
  bVar1 = *(byte *)((long)__ptr + 1);
  bVar2 = *(byte *)((long)__ptr + 2);
  bVar3 = *(byte *)((long)__ptr + 3);
  if (param3 == 3) {
    uVar25 = (*__ptr & 0xff00ff00) >> 8 | (*__ptr & 0xff00ff) << 8;
    local_c0 = (ulong)(uVar25 >> 0x10 | uVar25 << 0x10);
LAB_00109e8c:
    if (local_c0 < param4) {
LAB_00109ef4:
      local_44 = 0;
LAB_00109f28:
      do {
        if (param4 < (iVar8 + uVar22 * 2) + local_c0) goto LAB_0010a064;
        lVar23 = 0;
        while (uVar17 = (ulong)uVar22, (uint)lVar23 < uVar22) {
          cVar5 = ((char *)((long)__ptr + local_c0))[lVar23];
          lVar23 = lVar23 + 1;
          if (9 < (byte)(cVar5 - 0x30U) && 0x19 < (byte)(cVar5 + 0xbfU)) goto LAB_0010a064;
        }
        strncpy((char *)&local_48,(char *)((long)__ptr + local_c0),uVar17);
        lVar23 = uVar17 + local_c0;
        uVar16 = *(undefined8 *)(param_1 + 0x7070);
        *(char *)((long)&local_48 + uVar17) = '\0';
        bVar4 = *(byte *)((long)__ptr + lVar23 + 1);
        uVar18 = (ulong)bVar4;
        bVar1 = *(byte *)((long)__ptr + lVar23 + 2);
        uVar19 = (ulong)bVar1;
        bVar2 = *(byte *)((long)__ptr + lVar23);
        uVar25 = (uint)uVar16;
        if (*(char *)(param_1 + 0x7268) == '\x02') {
          uVar19 = (ulong)bVar2 << 0x10 | uVar19;
          uVar18 = uVar18 << 8;
        }
        else {
          bVar3 = *(byte *)((long)__ptr + lVar23 + 3);
          if (param3 == 3) {
            uVar18 = uVar18 << 0x10 | uVar19 << 8;
            uVar19 = (ulong)bVar2 << 0x18;
          }
          else {
            if ((char)(bVar4 | bVar1 | bVar3 | bVar2) < '\0') {
              if ((uVar25 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[src/libmpg123/id3.c:%i] error: ID3v2: non-syncsafe size of %s frame, skipping the remainder of tag\n"
                        ,0x344,(char *)&local_48);
              }
              goto LAB_0010a064;
            }
            uVar18 = uVar18 << 0xe | uVar19 << 7;
            uVar19 = (ulong)bVar2 << 0x15;
          }
          uVar19 = uVar19 | bVar3;
        }
        uVar18 = uVar18 | uVar19;
        if (((uVar25 >> 5 & 1) == 0) && (2 < *(int *)(param_1 + 0x7068))) {
          fprintf(_stderr,"Note: ID3v2 %s frame of size %lu\n",(char *)&local_48,uVar18);
        }
        uVar17 = uVar17 + lVar23;
        if (*(byte *)(param_1 + 0x7268) < 3) {
          uVar25 = 0;
        }
        else {
          uVar25 = (uint)CONCAT11(*(undefined1 *)((long)__ptr + uVar17),
                                  *(undefined1 *)((long)__ptr + uVar17 + 1));
          uVar17 = uVar17 + 2;
        }
        if (param4 - uVar17 < uVar18) {
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[src/libmpg123/id3.c:%i] error: Whoa! ID3v2 frame claims to be larger than the whole rest of the tag.\n"
                    ,0x354);
          }
          goto LAB_0010a064;
        }
        local_c0 = uVar17 + uVar18;
        if ((uVar22 != 3) || (iVar10 = FUN_001093d0(param_1,&local_48), iVar10 == 0)) {
          if ((uVar25 & 0x8fbc) == 0) {
            lVar23 = 0;
            do {
              iVar10 = (int)lVar23;
              iVar9 = strncmp(&DAT_0011da98 + lVar23 * 5,(char *)&local_48,4);
              if (iVar9 == 0) goto LAB_0010a154;
              lVar23 = lVar23 + 1;
            } while (lVar23 != 5);
            iVar10 = -2;
LAB_0010a154:
            if ((uchar)local_48 == 'T') {
              if (iVar10 != 1) {
                iVar10 = -1;
              }
            }
            else if (iVar10 == -2) goto LAB_00109f28;
            param2 = (byte *)((long)__ptr + uVar17);
            if ((-1 < (char)local_3f) && ((uVar25 >> 1 & 1) == 0)) {
              if (uVar18 == 0) {
LAB_0010ae08:
                if ((uVar25 >> 1 & 1) == 0) goto LAB_00109f28;
              }
              else {
LAB_0010a210:
                switch(iVar10) {
                case 0:
                case 3:
                  if (uVar18 < 4) {
                    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                      iVar10 = 0x1ca;
LAB_0010a270:
                      fprintf(_stderr,
                              "[src/libmpg123/id3.c:%i] error: Invalid frame size of %lu (too small for anything).\n"
                              ,iVar10,uVar18);
                    }
                  }
                  else {
                    bVar4 = *param2;
                    uVar24 = (uint)bVar4;
                    if (bVar4 < 4) {
                      if (iVar10 == 3) {
                        lVar23 = param_1 + 0x72b8;
                        lVar20 = param_1 + 0x72b0;
                      }
                      else {
                        lVar23 = param_1 + 0x72a8;
                        lVar20 = param_1 + 0x72a0;
                      }
                      puVar12 = (undefined2 *)FUN_00104e84(lVar20,lVar23);
                      pFVar6 = _stderr;
                      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                        if (*(int *)(param_1 + 0x7068) < 4) {
                          if (puVar12 == (undefined2 *)0x0) goto LAB_0010a330;
                        }
                        else {
                          pcVar15 = (char *)FUN_00104df8(*param2);
                          fprintf(pFVar6,"Note: Storing comment from %s encoding\n",pcVar15);
                          if (puVar12 == (undefined2 *)0x0) {
                            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) break;
LAB_0010a330:
                            pcVar15 = 
                            "[src/libmpg123/id3.c:%i] error: Unable to attach new comment!\n";
                            uVar17 = 0x1d7;
                            goto LAB_0010a33c;
                          }
                        }
LAB_0010ad54:
                        *puVar12 = *(undefined2 *)(param2 + 1);
                        *(byte *)(puVar12 + 1) = param2[3];
                        *(undefined4 *)((long)puVar12 + 3) = local_48;
                        param2[3] = bVar4;
                        lVar23 = entry(param2 + 4,uVar24,uVar18 - 4);
                        if (lVar23 == 0) {
                          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                            fprintf(_stderr,
                                    "[src/libmpg123/id3.c:%i] error: No comment text / valid description?\n"
                                    ,0x1e2);
                          }
                          if (*(long *)(param_1 + 0x72a8) != 0) {
                            FUN_0010935c(*(long *)(param_1 + 0x72a0) +
                                         *(long *)(param_1 + 0x72a8) * 0x38 + -0x38);
                            if (*(ulong *)(param_1 + 0x72a8) < 2) {
                              free(*(void **)(param_1 + 0x72a0));
                              *(undefined8 *)(param_1 + 0x72a0) = 0;
                              *(undefined8 *)(param_1 + 0x72a8) = 0;
                            }
                            else {
                              lVar23 = FUN_0011c4e8(*(undefined8 *)(param_1 + 0x72a0),
                                                    *(ulong *)(param_1 + 0x72a8) * 0x38 + -0x38);
                              if (lVar23 != 0) {
                                *(long *)(param_1 + 0x72a0) = lVar23;
                                *(long *)(param_1 + 0x72a8) = *(long *)(param_1 + 0x72a8) + -1;
                              }
                            }
                          }
                        }
                        else {
                          lVar20 = (lVar23 - (long)(param2 + 4)) + 1;
                          FUN_00104e58(auStack_38);
                          FUN_00104f74(puVar12 + 4,param2 + 3,lVar20,
                                       ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,
                                       (uint)*(ulong *)(param_1 + 0x7070) & 0x800);
                          if (iVar10 == 0) {
                            FUN_00104f74(local_30,param2 + 3,lVar20,
                                         ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,0);
                          }
                          pbVar11 = (byte *)(lVar23 + -1);
                          *pbVar11 = bVar4;
                          lVar23 = (uVar18 + 1) - (lVar23 - (long)param2);
                          FUN_00104f74(puVar12 + 0x10,pbVar11,lVar23,
                                       ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,
                                       (uint)*(ulong *)(param_1 + 0x7070) & 0x800);
                          if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                             (3 < *(int *)(param_1 + 0x7068))) {
                            fprintf(_stderr,"Note: ID3 comm/uslt desc of length %lu.\n",
                                    *(ulong *)(puVar12 + 0xc));
                            fprintf(_stderr,"Note: ID3 comm/uslt text of length %lu.\n",
                                    *(ulong *)(puVar12 + 0x18));
                          }
                          pcVar15 = local_30[0];
                          if ((iVar10 == 0) && (local_20 != 0)) {
                            iVar9 = strcasecmp(local_30[0],"rva");
                            iVar10 = 0;
                            if (iVar9 != 0) {
                              iVar9 = strcasecmp(pcVar15,"rva_mix");
                              iVar10 = 0;
                              if (iVar9 != 0) {
                                iVar9 = strcasecmp(pcVar15,"rva_track");
                                iVar10 = 0;
                                if (iVar9 != 0) {
                                  iVar9 = strcasecmp(pcVar15,"rva_radio");
                                  iVar10 = 0;
                                  if (iVar9 != 0) {
                                    iVar10 = strcasecmp(pcVar15,"rva_album");
                                    if (((iVar10 != 0) &&
                                        (iVar10 = strcasecmp(pcVar15,"rva_audiophile"), iVar10 != 0)
                                        ) && (iVar10 = strcasecmp(pcVar15,"rva_user"), iVar10 != 0))
                                    goto LAB_0010a590;
                                    iVar10 = 1;
                                  }
                                }
                              }
                            }
                            lVar20 = param_1 + (long)iVar10 * 4;
                            if ((*(int *)(lVar20 + 0x4f30) < 2) &&
                               (FUN_00104f74(local_18,pbVar11,lVar23,
                                             ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,0),
                               local_8 != 0)) {
                              dVar27 = atof(local_18[0]);
                              *(float *)(lVar20 + 0x4f38) = (float)dVar27;
                              if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                                 (2 < *(int *)(param_1 + 0x7068))) {
                                fprintf(_stderr,"Note: RVA value %fdB\n",(double)(float)dVar27);
                              }
                              *(undefined4 *)(lVar20 + 0x4f30) = 1;
                              *(undefined4 *)(lVar20 + 0x4f40) = 0;
                            }
                          }
LAB_0010a590:
                          FUN_0010935c(auStack_38);
                        }
                      }
                      else if (puVar12 != (undefined2 *)0x0) goto LAB_0010ad54;
                    }
                    else if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                      iVar10 = 0x1d0;
LAB_0010a2a8:
                      fprintf(_stderr,
                              "[src/libmpg123/id3.c:%i] error: Unknown text encoding %u, I take no chances, sorry!\n"
                              ,iVar10,uVar24);
                    }
                  }
                  break;
                case 1:
                  uVar17 = *(ulong *)(param_1 + 0x7070) & 0x20;
                  if ((int)uVar18 < 1) {
                    if (uVar17 == 0) {
                      iVar10 = 0x222;
                      goto LAB_0010a270;
                    }
                  }
                  else {
                    bVar4 = *param2;
                    uVar24 = (uint)bVar4;
                    if (bVar4 < 4) {
                      lVar23 = entry(param2 + 1,uVar24,uVar18 - 1);
                      pFVar6 = _stderr;
                      if (extraout_x12 == 0) {
                        if (*(int *)(param_1 + 0x7068) < 4) {
                          if (lVar23 == 0) goto LAB_0010a638;
                        }
                        else {
                          pcVar15 = (char *)FUN_00104df8(uVar24);
                          fprintf(pFVar6,"Note: Storing extra from %s encoding\n",pcVar15);
                          if (lVar23 == 0) {
                            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) break;
LAB_0010a638:
                            pcVar15 = 
                            "[src/libmpg123/id3.c:%i] error: No extra frame text / valid description?\n"
                            ;
                            uVar17 = 0x22f;
                            goto LAB_0010a33c;
                          }
                        }
LAB_0010ae28:
                        lVar20 = FUN_00104e84(param_1 + 0x72c0,param_1 + 0x72c8);
                        if (lVar20 != 0) {
                          *(undefined4 *)(lVar20 + 3) = local_48;
                          lVar26 = (lVar23 - (long)(param2 + 1)) + 1;
                          FUN_00104e58(auStack_38);
                          FUN_00104f74(lVar20 + 8,param2,lVar26,
                                       ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,
                                       (uint)*(ulong *)(param_1 + 0x7070) & 0x800);
                          lVar21 = (uVar18 + 1) - (lVar23 - (long)param2);
                          FUN_00104f74(local_30,param2,lVar26,
                                       ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,0);
                          pbVar11 = (byte *)(lVar23 + -1);
                          *pbVar11 = bVar4;
                          FUN_00104f74(lVar20 + 0x20,pbVar11,lVar21,
                                       ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,
                                       (uint)*(ulong *)(param_1 + 0x7070) & 0x800);
                          pcVar15 = local_30[0];
                          if (local_20 != 0) {
                            iVar10 = strncasecmp(local_30[0],"replaygain_track_",0x11);
                            if (iVar10 == 0) {
                              if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                                 (2 < *(int *)(param_1 + 0x7068))) {
                                fputs("Note: RVA ReplayGain track gain/peak\n",_stderr);
                              }
                              pcVar15 = local_30[0];
                              iVar10 = strcasecmp(local_30[0],"replaygain_track_peak");
                              if (iVar10 == 0) {
                                bVar7 = true;
                                iVar10 = 0;
                              }
                              else {
                                iVar10 = strcasecmp(pcVar15,"replaygain_track_gain");
                                if (iVar10 != 0) goto LAB_0010a590;
                                iVar10 = 0;
                                bVar7 = false;
                              }
                            }
                            else {
                              iVar10 = strncasecmp(pcVar15,"replaygain_album_",0x11);
                              if (iVar10 != 0) goto LAB_0010a590;
                              if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                                 (2 < *(int *)(param_1 + 0x7068))) {
                                fputs("Note: RVA ReplayGain album gain/peak\n",_stderr);
                              }
                              pcVar15 = local_30[0];
                              iVar10 = strcasecmp(local_30[0],"replaygain_album_peak");
                              if (iVar10 == 0) {
                                iVar10 = 1;
                                bVar7 = true;
                              }
                              else {
                                iVar10 = strcasecmp(pcVar15,"replaygain_album_gain");
                                if (iVar10 != 0) goto LAB_0010a590;
                                iVar10 = 1;
                                bVar7 = false;
                              }
                            }
                            lVar23 = param_1 + (long)iVar10 * 4;
                            if ((*(int *)(lVar23 + 0x4f30) < 3) &&
                               (FUN_00104f74(local_18,pbVar11,lVar21,
                                             ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,0),
                               local_8 != 0)) {
                              dVar27 = atof(local_18[0]);
                              fVar28 = (float)dVar27;
                              uVar17 = *(ulong *)(param_1 + 0x7070) & 0x20;
                              if (bVar7) {
                                *(float *)(lVar23 + 0x4f40) = fVar28;
                                if ((uVar17 == 0) && (2 < *(int *)(param_1 + 0x7068))) {
                                  pcVar15 = "Note: RVA peak %f\n";
                                  goto LAB_0010a7e8;
                                }
                              }
                              else {
                                *(float *)(lVar23 + 0x4f38) = fVar28;
                                if ((uVar17 == 0) && (2 < *(int *)(param_1 + 0x7068))) {
                                  pcVar15 = "Note: RVA gain %fdB\n";
LAB_0010a7e8:
                                  fprintf(_stderr,pcVar15,(double)fVar28);
                                }
                              }
                              *(undefined4 *)(lVar23 + 0x4f30) = 2;
                            }
                          }
                          goto LAB_0010a590;
                        }
                        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                          pcVar15 = 
                          "[src/libmpg123/id3.c:%i] error: Unable to attach new extra text!\n";
                          uVar17 = 0x235;
                          goto LAB_0010a33c;
                        }
                      }
                      else if (lVar23 != 0) goto LAB_0010ae28;
                    }
                    else if (uVar17 == 0) {
                      iVar10 = 0x228;
                      goto LAB_0010a2a8;
                    }
                  }
                  break;
                case 2:
                  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                     (2 < *(int *)(param_1 + 0x7068))) {
                    fprintf(_stderr,"Note: RVA2 identification \"%s\"\n",(char *)param2);
                  }
                  iVar10 = strncasecmp((char *)param2,"album",5);
                  if ((iVar10 == 0) ||
                     (iVar10 = strncasecmp((char *)param2,"audiophile",10), iVar10 == 0)) {
                    uVar24 = 1;
                  }
                  else {
                    iVar10 = strncasecmp((char *)param2,"user",4);
                    uVar24 = (uint)(iVar10 == 0);
                  }
                  lVar23 = param_1 + (long)(int)uVar24 * 4;
                  if ((*(int *)(lVar23 + 0x4f30) < 4) &&
                     (sVar13 = strlen((char *)param2), param2[sVar13 + 1] == 1)) {
                    fVar28 = (float)(int)CONCAT11(param2[sVar13 + 2],param2[sVar13 + 3]) *
                             0.001953125;
                    *(float *)(lVar23 + 0x4f38) = fVar28;
                    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                       (2 < *(int *)(param_1 + 0x7068))) {
                      fprintf(_stderr,"Note: RVA value %fdB\n",(double)fVar28);
                    }
                    *(undefined4 *)(lVar23 + 0x4f30) = 3;
                    *(undefined4 *)(lVar23 + 0x4f40) = 0;
                  }
                  break;
                case 4:
                  if (((uint)*(ulong *)(param_1 + 0x7070) >> 0x10 & 1) != 0) {
                    bVar4 = *param2;
                    uVar17 = *(ulong *)(param_1 + 0x7070) & 0x20;
                    uVar24 = (uint)bVar4;
                    if (bVar4 < 4) {
                      if ((uVar17 == 0) && (3 < *(int *)(param_1 + 0x7068))) {
                        fputs("Note: Storing picture from APIC frame.\n",_stderr);
                      }
                      lVar23 = FUN_0011c4e8(*(undefined8 *)(param_1 + 0x72d0),
                                            *(long *)(param_1 + 0x72d8) * 0x48 + 0x48);
                      if (lVar23 != 0) {
                        *(long *)(param_1 + 0x72d0) = lVar23;
                        lVar20 = *(long *)(param_1 + 0x72d8) + 1;
                        *(long *)(param_1 + 0x72d8) = lVar20;
                        lVar26 = lVar20 * 0x48 + -0x48;
                        lVar20 = lVar23 + lVar26;
                        mpg123_init_string(lVar20 + 0x20);
                        mpg123_init_string(lVar20 + 8);
                        *(undefined1 *)(lVar23 + lVar26) = 0;
                        *(undefined8 *)(lVar20 + 0x38) = 0;
                        *(undefined8 *)(lVar20 + 0x40) = 0;
                        lVar20 = *(long *)(param_1 + 0x72d0);
                        lVar26 = *(long *)(param_1 + 0x72d8) * 0x48 + -0x48;
                        lVar23 = lVar20 + lVar26;
                        if (lVar23 != 0) {
                          puVar14 = (undefined1 *)entry(param2 + 1,0,uVar18 - 1);
                          if (puVar14 != (undefined1 *)0x0) {
                            FUN_00109af4(lVar23 + 0x20,0,extraout_x13,(long)puVar14 - extraout_x13,
                                         ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1);
                            lVar21 = (uVar18 - 2) - ((long)puVar14 - extraout_x13);
                            *(undefined1 *)(lVar20 + lVar26) = *puVar14;
                            __src = (void *)entry(puVar14 + 1,bVar4,lVar21);
                            if (__src == (void *)0x0) {
                              if (((uint)*(ulong *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                                pcVar15 = 
                                "[src/libmpg123/id3.c:%i] error: Unable to get description for picture; skipping picture.\n"
                                ;
                                uVar16 = 0x1a2;
LAB_0010abf4:
                                fprintf(_stderr,pcVar15,uVar16);
                              }
                            }
                            else {
                              FUN_00109af4(lVar23 + 8,bVar4,extraout_x12_00,
                                           (long)__src - extraout_x12_00,
                                           ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1);
                              sVar13 = lVar21 - ((long)__src - extraout_x12_00);
                              if (sVar13 == 0) {
                                if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                                  pcVar15 = 
                                  "[src/libmpg123/id3.c:%i] error: No picture data defined; skipping picture.\n"
                                  ;
                                  uVar16 = 0x1a9;
                                  goto LAB_0010abf4;
                                }
                              }
                              else {
                                __dest = malloc(sVar13);
                                uVar17 = *(ulong *)(param_1 + 0x7070);
                                *(void **)(lVar23 + 0x40) = __dest;
                                uVar17 = uVar17 & 0x20;
                                if (__dest != (void *)0x0) {
                                  memcpy(__dest,__src,sVar13);
                                  *(size_t *)(lVar23 + 0x38) = sVar13;
                                  if ((uVar17 == 0) && (3 < *(int *)(param_1 + 0x7068))) {
                                    pcVar15 = "Note: ID3v2 APIC picture frame of type: %d\n";
                                    uVar17 = (ulong)*(byte *)(lVar20 + lVar26);
                                    goto LAB_0010a33c;
                                  }
                                  break;
                                }
                                if (uVar17 == 0) {
                                  pcVar15 = 
                                  "[src/libmpg123/id3.c:%i] error: Unable to allocate memory for picture; skipping picture\n"
                                  ;
                                  uVar16 = 0x1b0;
                                  goto LAB_0010abf4;
                                }
                              }
                            }
                            FUN_00104ef0(param_1 + 0x72d0,param_1 + 0x72d8);
                            break;
                          }
                          FUN_00104ef0(param_1 + 0x72d0,param_1 + 0x72d8);
                          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) break;
                          pcVar15 = 
                          "[src/libmpg123/id3.c:%i] error: Unable to get mime type for picture; skipping picture.\n"
                          ;
                          uVar17 = 0x196;
                          goto LAB_0010a33c;
                        }
                      }
                      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                        pcVar15 = "[src/libmpg123/id3.c:%i] error: Unable to attach new picture!\n";
                        uVar17 = 0x18e;
LAB_0010a33c:
                        fprintf(_stderr,pcVar15,uVar17);
                      }
                    }
                    else if (uVar17 == 0) {
                      iVar10 = 0x186;
                      goto LAB_0010a2a8;
                    }
                  }
                  break;
                default:
                  lVar23 = FUN_00104e84(param_1 + 0x72b0,param_1 + 0x72b8);
                  pFVar6 = _stderr;
                  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
                    if (*(int *)(param_1 + 0x7068) < 4) {
                      if (lVar23 == 0) goto LAB_0010aa3c;
                    }
                    else {
                      pcVar15 = (char *)FUN_00104df8(*param2);
                      fprintf(pFVar6,"Note: Storing text from %s encoding\n",pcVar15);
                      if (lVar23 == 0) {
                        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) break;
LAB_0010aa3c:
                        pcVar15 = "[src/libmpg123/id3.c:%i] error: Unable to attach new text!\n";
                        uVar17 = 0x171;
                        goto LAB_0010a33c;
                      }
                    }
LAB_0010ae68:
                    *(undefined4 *)(lVar23 + 3) = local_48;
                    FUN_00104f74(lVar23 + 0x20,param2,uVar18,
                                 ((uint)(*(ulong *)(param_1 + 0x7070) >> 5) ^ 1) & 1,
                                 (uint)*(ulong *)(param_1 + 0x7070) & 0x800);
                    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                       (3 < *(int *)(param_1 + 0x7068))) {
                      fprintf(_stderr,"Note: ID3v2 %c%c%c%c text frame: %s\n",(uchar)local_48,
                              local_48._1_1_,local_48._2_1_,local_48._3_1_,*(char **)(lVar23 + 0x20)
                             );
                    }
                  }
                  else if (lVar23 != 0) goto LAB_0010ae68;
                }
LAB_0010ae00:
                if (-1 < (char)local_3f) goto LAB_0010ae08;
              }
              free(param2);
              goto LAB_00109f28;
            }
            pbVar11 = malloc(uVar18);
            if (pbVar11 != (byte *)0x0) {
              *pbVar11 = *param2;
              uVar18 = 1;
              while (uVar19 = uVar17 + 1, uVar19 < local_c0) {
                if ((*(byte *)((long)__ptr + uVar19) != 0) ||
                   (pcVar15 = (char *)((long)__ptr + uVar17), uVar17 = uVar19, *pcVar15 != -1)) {
                  pbVar11[uVar18] = *(byte *)((long)__ptr + uVar19);
                  uVar18 = uVar18 + 1;
                  uVar17 = uVar19;
                }
              }
              param2 = pbVar11;
              if (uVar18 != 0) goto LAB_0010a210;
              goto LAB_0010ae00;
            }
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) goto LAB_00109f28;
            pcVar15 = 
            "[src/libmpg123/id3.c:%i] error: ID3v2: unable to allocate working buffer for de-unsync\n"
            ;
            uVar16 = 0x382;
          }
          else {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) goto LAB_00109f28;
            pcVar15 = 
            "[src/libmpg123/id3.c:%i] warning: ID3v2: skipping invalid/unsupported frame\n";
            uVar16 = 0x369;
          }
          fprintf(_stderr,pcVar15,uVar16);
        }
      } while( true );
    }
  }
  else if (-1 < (char)(bVar2 | bVar3 | bVar1 | bVar4)) {
    local_c0 = (ulong)bVar4 << 0x15 | (ulong)bVar1 << 0xe | (ulong)bVar2 << 7 | (ulong)bVar3;
    goto LAB_00109e8c;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
    fprintf(_stderr,
            "[src/libmpg123/id3.c:%i] error: Bad (non-synchsafe/too large) tag offset:0x%02x%02x%02x%02x\n"
            ,0x31a,(uint)bVar4,(uint)bVar1,(uint)bVar2,(uint)bVar3);
  }
  iVar8 = 0;
LAB_0010a068:
  free(__ptr);
  if (iVar8 != 1) {
    return iVar8;
  }
LAB_00109dbc:
  if (((local_3f >> 4 & 1) == 0) ||
     (iVar8 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x28))(param_1,param4), -1 < iVar8)) {
    return 1;
  }
  return iVar8;
LAB_0010a064:
  iVar8 = 1;
  goto LAB_0010a068;
}

