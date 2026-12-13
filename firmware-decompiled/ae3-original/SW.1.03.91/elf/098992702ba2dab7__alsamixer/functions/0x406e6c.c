// 功能：功能未能确认；可见对 mvwprintw、snd_mixer_selem_get_capture_switch 的调用。
// rea decompile_all
// name: FUN_00406e6c
// address: 0x406e6c
// body: available
// range: 0x406e6c-0x408017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00406e6c(void)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  void *__ptr;
  long lVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined *puVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  undefined *puVar21;
  char *pcVar22;
  long lVar23;
  undefined4 uVar24;
  long lVar25;
  long lVar26;
  double dVar27;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  double local_50 [2];
  char acStack_40 [64];
  
  if (DAT_0041ca88 - DAT_0041c984 < DAT_0041c988) {
    DAT_0041c988 = DAT_0041ca88 - DAT_0041c984;
  }
  uVar7 = DAT_0041ca90;
  if ((int)DAT_0041ca90 < (int)DAT_0041c988) {
LAB_00406ed0:
    DAT_0041c988 = uVar7;
  }
  else if (((int)DAT_0041c988 <= (int)(DAT_0041ca90 - DAT_0041c984)) && (DAT_0041c984 != 0)) {
    uVar7 = (DAT_0041ca90 - DAT_0041c984) + 1;
    goto LAB_00406ed0;
  }
  if (DAT_0041c628 != 0) {
    *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca28;
  }
  for (iVar9 = 5; iVar9 < DAT_0041cac0 + -1; iVar9 = iVar9 + 1) {
    mvwprintw(DAT_0041c628,iVar9,1,&DAT_0040ab78,DAT_0041cac4 + -2,"");
  }
  if (DAT_0041c979 != '\0') {
    if (DAT_0041c628 != 0) {
      *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca3c;
    }
    lVar26 = DAT_0041ca80;
    if ((DAT_0041ca88 == 0) || (DAT_0041c978 != '\0')) {
      FUN_00406794(4,DAT_0041c97c,"",DAT_0041c980,0);
    }
    else {
      lVar23 = (long)(int)DAT_0041ca90 * 0x30;
      lVar3 = DAT_0041ca80 + lVar23;
      uVar7 = *(uint *)(lVar3 + 0x10);
      if ((uVar7 >> 8 & 1) == 0) {
        if ((uVar7 & 0x30) == 0) {
          if ((uVar7 >> 6 & 1) == 0) {
            if ((uVar7 >> 7 & 1) != 0) {
              if ((uVar7 >> 0xe & 1) == 0) {
                iVar9 = snd_mixer_selem_get_capture_switch
                                  (*(undefined8 *)(DAT_0041ca80 + lVar23),
                                   *(undefined4 *)(lVar3 + 0x24),&local_60);
                goto LAB_00407228;
              }
              iVar9 = snd_mixer_selem_get_capture_switch
                                (*(undefined8 *)(DAT_0041ca80 + lVar23),
                                 *(undefined4 *)(lVar3 + 0x24),&local_60);
              if (-1 < iVar9) {
                iVar9 = snd_mixer_selem_get_capture_switch
                                  (*(undefined8 *)(lVar26 + lVar23),*(undefined4 *)(lVar3 + 0x28),
                                   &local_5c);
                goto LAB_0040725c;
              }
            }
          }
          else if ((uVar7 >> 0xc & 1) == 0) {
            iVar9 = snd_mixer_selem_get_playback_switch
                              (*(undefined8 *)(DAT_0041ca80 + lVar23),*(undefined4 *)(lVar3 + 0x1c),
                               &local_60);
LAB_00407228:
            if ((-1 < iVar9) && (local_60 == 0)) {
              pcVar22 = "Off";
              goto LAB_00407118;
            }
          }
          else {
            iVar9 = snd_mixer_selem_get_playback_switch
                              (*(undefined8 *)(DAT_0041ca80 + lVar23),*(undefined4 *)(lVar3 + 0x1c),
                               &local_60);
            if (-1 < iVar9) {
              iVar9 = snd_mixer_selem_get_playback_switch
                                (*(undefined8 *)(lVar26 + lVar23),*(undefined4 *)(lVar3 + 0x20),
                                 &local_5c);
LAB_0040725c:
              if (-1 < iVar9) {
                if (local_60 == 0) {
                  puVar17 = &DAT_0040ab92;
                  if (local_5c == 0) {
                    puVar21 = &DAT_0040ab92;
                  }
                  else {
                    puVar21 = &DAT_0040ab96;
                  }
                }
                else {
                  if (local_5c != 0) goto LAB_004070b0;
                  puVar17 = &DAT_0040ab96;
                  puVar21 = &DAT_0040ab92;
                }
                pcVar22 = (char *)FUN_00405820(" [%s, %s]",puVar17,puVar21);
                goto LAB_00407194;
              }
            }
          }
        }
        else {
          pcVar4 = snd_mixer_selem_get_capture_dB;
          if ((uVar7 & 0x10) != 0) {
            pcVar4 = snd_mixer_selem_get_playback_dB;
          }
          if ((uVar7 >> 10 & 1) == 0) {
            iVar9 = (*pcVar4)(*(undefined8 *)(DAT_0041ca80 + lVar23),*(undefined4 *)(lVar3 + 0x14),
                              &local_58);
            if (-1 < iVar9) {
              pvVar12 = (void *)FUN_00406968(CONCAT44(iStack_54,local_58));
              pcVar22 = (char *)FUN_00405820(" [%s %s]","dB gain:",pvVar12);
              goto LAB_0040718c;
            }
          }
          else {
            iVar9 = (*pcVar4)(*(undefined8 *)(DAT_0041ca80 + lVar23),*(undefined4 *)(lVar3 + 0x14),
                              &local_58);
            if ((-1 < iVar9) &&
               (iVar9 = (*pcVar4)(*(undefined8 *)(lVar26 + lVar23),*(undefined4 *)(lVar3 + 0x18),
                                  local_50), -1 < iVar9)) {
              __ptr = (void *)FUN_00406968(CONCAT44(iStack_54,local_58));
              pvVar12 = (void *)FUN_00406968(local_50[0]);
              pcVar22 = (char *)FUN_00405820(" [%s %s, %s]","dB gain:",__ptr,pvVar12);
              free(__ptr);
LAB_0040718c:
              free(pvVar12);
              goto LAB_00407194;
            }
          }
        }
LAB_004070b0:
        uVar16 = *(undefined8 *)(lVar3 + 8);
        pcVar20 = "";
        pcVar22 = (char *)0x0;
      }
      else {
        uVar7 = *(uint *)(lVar3 + 0x2c);
        uVar2 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
        uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        uVar15 = (undefined4)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
        if (uVar7 == 0) {
          uVar15 = 0xffffffff;
        }
        iVar9 = snd_mixer_selem_get_enum_item
                          (*(undefined8 *)(DAT_0041ca80 + lVar23),uVar15,&local_64);
        if ((iVar9 < 0) ||
           (iVar9 = snd_mixer_selem_get_enum_item_name
                              (*(undefined8 *)(lVar26 + lVar23),local_64,0x3f,acStack_40), iVar9 < 0
           )) goto LAB_004070b0;
        pcVar22 = acStack_40;
LAB_00407118:
        pcVar22 = (char *)FUN_00405820(&DAT_0040ac56,pcVar22);
LAB_00407194:
        uVar16 = *(undefined8 *)(lVar3 + 8);
        pcVar20 = "";
        if (pcVar22 != (char *)0x0) {
          pcVar20 = pcVar22;
        }
      }
      pvVar12 = (void *)FUN_00405820(&DAT_0040ac85,uVar16,pcVar20);
      free(pcVar22);
      FUN_00406794(4,DAT_0041c97c,pvVar12,DAT_0041c980,0);
      free(pvVar12);
    }
  }
  lVar26 = DAT_0041c628;
  if (DAT_0041ca88 != 0) {
    if (DAT_0041c978 != '\0') {
      return;
    }
    uVar7 = 0;
    while( true ) {
      lVar3 = DAT_0041ca80;
      lVar26 = DAT_0041c628;
      if (DAT_0041c984 <= uVar7) break;
      uVar2 = uVar7 + DAT_0041c988;
      lVar25 = (ulong)uVar2 * 0x30;
      lVar23 = DAT_0041ca80 + lVar25;
      uVar5 = *(uint *)(lVar23 + 0x10);
      iVar9 = uVar7 + DAT_0041c970 * uVar7 + DAT_0041c974 + (DAT_0041c970 + -4) / 2;
      if ((uVar5 >> 0x10 & 1) == 0) {
        if (DAT_0041c628 != 0) {
          uVar18 = DAT_0041ca78;
          goto LAB_00407340;
        }
      }
      else if (DAT_0041c628 != 0) {
        uVar18 = DAT_0041ca5c;
LAB_00407340:
        *(uint *)(DAT_0041c628 + 0x10) = uVar18;
      }
      if ((uVar5 & 0x30) == 0) {
        if ((uVar5 >> 6 & 1) != 0) {
          iVar8 = wmove(lVar26,DAT_0041c98c,iVar9);
          if (iVar8 != -1) {
            waddch(DAT_0041c628,acs_map._432_4_);
          }
          waddch(DAT_0041c628,acs_map._452_4_);
          waddch(DAT_0041c628,acs_map._452_4_);
          uVar15 = acs_map._428_4_;
          goto LAB_00407414;
        }
      }
      else {
        iVar8 = wmove(lVar26,(DAT_0041c98c - DAT_0041c990) + -1,iVar9);
        if (iVar8 != -1) {
          waddch(DAT_0041c628,acs_map._432_4_);
        }
        waddch(DAT_0041c628,acs_map._452_4_);
        waddch(DAT_0041c628,acs_map._452_4_);
        waddch(DAT_0041c628,acs_map._428_4_);
        for (iVar8 = 0; iVar8 < DAT_0041c990; iVar8 = iVar8 + 1) {
          iVar11 = wmove(DAT_0041c628,(DAT_0041c98c - iVar8) + -1,iVar9);
          if (iVar11 != -1) {
            waddch(DAT_0041c628,acs_map._480_4_);
          }
          iVar11 = wmove(DAT_0041c628,(DAT_0041c98c - iVar8) + -1,iVar9 + 3);
          if (iVar11 != -1) {
            waddch(DAT_0041c628,acs_map._480_4_);
          }
        }
        iVar8 = wmove(DAT_0041c628,DAT_0041c98c,iVar9);
        if (iVar8 != -1) {
          if ((*(uint *)(lVar23 + 0x10) >> 6 & 1) == 0) {
            uVar15 = acs_map._436_4_;
          }
          else {
            uVar15 = acs_map._464_4_;
          }
          waddch(DAT_0041c628,uVar15);
        }
        waddch(DAT_0041c628,acs_map._452_4_);
        waddch(DAT_0041c628,acs_map._452_4_);
        if ((*(uint *)(lVar23 + 0x10) >> 6 & 1) == 0) {
          uVar15 = acs_map._424_4_;
        }
        else {
          uVar15 = acs_map._468_4_;
        }
LAB_00407414:
        waddch(DAT_0041c628,uVar15);
      }
      if ((*(uint *)(lVar23 + 0x10) >> 6 & 1) != 0) {
        iVar8 = wmove(DAT_0041c628,DAT_0041c98c + 1,iVar9);
        if (iVar8 != -1) {
          waddch(DAT_0041c628,acs_map._480_4_);
        }
        iVar8 = wmove(DAT_0041c628,DAT_0041c98c + 1,iVar9 + 3);
        if (iVar8 != -1) {
          waddch(DAT_0041c628,acs_map._480_4_);
        }
        iVar8 = wmove(DAT_0041c628,DAT_0041c98c + 2,iVar9);
        if (iVar8 != -1) {
          waddch(DAT_0041c628,acs_map._436_4_);
        }
        waddch(DAT_0041c628,acs_map._452_4_);
        waddch(DAT_0041c628,acs_map._452_4_);
        waddch(DAT_0041c628,acs_map._424_4_);
      }
      if ((*(uint *)(lVar23 + 0x10) & 0x30) != 0) {
        pcVar4 = FUN_0040a1d0;
        if ((*(uint *)(lVar23 + 0x10) & 0x10) != 0) {
          pcVar4 = FUN_0040a1c8;
        }
        dVar27 = (double)(*pcVar4)(*(undefined8 *)(lVar3 + lVar25),*(undefined4 *)(lVar23 + 0x14));
        local_50[0] = dVar27;
        if ((*(uint *)(lVar23 + 0x10) >> 10 & 1) == 0) {
          local_50[1] = dVar27;
        }
        else {
          local_50[1] = (double)(*pcVar4)(*(undefined8 *)(lVar3 + lVar25),
                                          *(undefined4 *)(lVar23 + 0x18));
        }
        if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
          *(undefined4 *)(DAT_0041c628 + 0x10) = 0;
        }
        lVar26 = 0;
        iVar8 = iVar9;
        while( true ) {
          iVar8 = iVar8 + 1;
          lVar13 = lrint((double)DAT_0041c990 * local_50[lVar26]);
          for (iVar11 = 0; iVar11 < DAT_0041c990; iVar11 = iVar11 + 1) {
            uVar5 = *(uint *)(lVar23 + 0x10) & 0x10000;
            if (iVar11 < (int)lVar13) {
              uVar18 = acs_map._388_4_;
              if (uVar5 != 0) {
                if ((DAT_0041c990 << 3) / 10 < iVar11) {
                  uVar18 = DAT_0041ca6c;
                }
                else if ((DAT_0041c990 << 2) / 10 < iVar11) {
                  uVar18 = DAT_0041ca70;
                }
                else {
                  uVar18 = DAT_0041ca38;
                }
                uVar18 = acs_map._388_4_ | uVar18;
              }
            }
            else if (uVar5 == 0) {
              uVar18 = 0x20;
            }
            else {
              uVar18 = DAT_0041ca5c | 0x20;
            }
            iVar10 = wmove(DAT_0041c628,(DAT_0041c98c - iVar11) + -1,iVar8);
            if (iVar10 != -1) {
              waddch(DAT_0041c628,uVar18);
            }
          }
          if (lVar26 != 0) break;
          lVar26 = 1;
        }
        uVar5 = *(uint *)(lVar23 + 0x10);
        if (((uVar5 >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
          *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca3c;
        }
        uVar15 = DAT_0041c994;
        lVar26 = DAT_0041c628;
        if ((uVar5 >> 10 & 1) == 0) {
          uVar14 = lrint(dVar27 * 100.0);
          sprintf(acStack_40,"%d",uVar14 & 0xffffffff);
          FUN_00406794(DAT_0041c994,iVar9 + -2,acStack_40,8,2);
        }
        else {
          uVar14 = lrint(dVar27 * 100.0);
          mvwprintw(lVar26,uVar15,iVar9 + -2,&DAT_0040ac8a,uVar14 & 0xffffffff);
          if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
            *(uint *)(DAT_0041c628 + 0x10) = DAT_0041ca5c;
          }
          waddnstr(DAT_0041c628,&DAT_0040ac8e,0xffffffff);
          if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
            *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca3c;
          }
          lVar26 = DAT_0041c628;
          uVar14 = lrint(local_50[1] * 100.0);
          wprintw(lVar26,&DAT_0040ac91,uVar14 & 0xffffffff);
        }
      }
      if ((*(uint *)(lVar23 + 0x10) >> 6 & 1) == 0) {
LAB_004076b4:
        if ((*(uint *)(lVar23 + 0x10) >> 7 & 1) != 0) {
          iVar8 = snd_mixer_selem_get_capture_switch
                            (*(undefined8 *)(lVar3 + lVar25),*(undefined4 *)(lVar23 + 0x24),
                             &local_58);
          if ((iVar8 < 0) || ((*(uint *)(lVar23 + 0x10) >> 0xe & 1) == 0)) {
            iStack_54 = local_58;
          }
          else {
            iVar8 = snd_mixer_selem_get_capture_switch
                              (*(undefined8 *)(lVar3 + lVar25),*(undefined4 *)(lVar23 + 0x28),
                               &iStack_54);
          }
          if (iVar8 < 0) goto LAB_00407cac;
          if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
            if (local_58 == 0) {
              uVar15 = DAT_0041ca54;
            }
            else {
              uVar15 = DAT_0041ca60;
            }
            *(undefined4 *)(DAT_0041c628 + 0x10) = uVar15;
          }
          pcVar22 = "";
          if (local_58 != 0) {
            pcVar22 = "L";
          }
          FUN_00406794(DAT_0041c998 + -1,iVar9 + -2,pcVar22,2,1);
          if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
            if (iStack_54 == 0) {
              uVar15 = DAT_0041ca54;
            }
            else {
              uVar15 = DAT_0041ca60;
            }
            *(undefined4 *)(DAT_0041c628 + 0x10) = uVar15;
          }
          pcVar22 = "";
          if (iStack_54 != 0) {
            pcVar22 = "R";
          }
          FUN_00406794(DAT_0041c998 + -1,iVar9 + 4,pcVar22,2,0);
          if ((local_58 == 0) && (iStack_54 == 0)) {
            iVar8 = FUN_00409e78("CAPTURE");
            if (8 < iVar8) {
              iVar8 = 8;
            }
            pcVar22 = memset(acStack_40,0x2d,(long)iVar8);
            pcVar22[iVar8] = '\0';
            if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
              *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca54;
            }
          }
          else {
            if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
              *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca60;
            }
            pcVar22 = "CAPTURE";
          }
          FUN_00406794(DAT_0041c998,iVar9 + -2,pcVar22,8,2);
        }
        if ((*(uint *)(lVar23 + 0x10) >> 8 & 1) != 0) {
          uVar5 = *(uint *)(lVar23 + 0x2c);
          uVar18 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
          uVar15 = (undefined4)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
          if (uVar5 == 0) {
            uVar15 = 0xffffffff;
          }
          iVar9 = snd_mixer_selem_get_enum_item(*(undefined8 *)(lVar3 + lVar25),uVar15,&local_5c);
          if ((iVar9 < 0) ||
             (iVar9 = snd_mixer_selem_get_enum_item_name
                                (*(undefined8 *)(lVar3 + lVar25),local_5c,0x3f,acStack_40),
             iVar9 < 0)) goto LAB_00407cac;
          if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
            *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca3c;
          }
          FUN_004068b8(DAT_0041c98c,uVar7,acStack_40,DAT_0041c970);
        }
        lVar26 = DAT_0041c628;
        if (uVar2 == DAT_0041ca90) {
          iVar9 = uVar7 + DAT_0041c970 * uVar7 + DAT_0041c974 + (DAT_0041c970 - DAT_0041c99c) / 2;
          if (DAT_0041c628 != 0) {
            *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca74;
          }
          iVar8 = wmove(lVar26,DAT_0041c9a0,iVar9 + -1);
          if (iVar8 != -1) {
            waddch(DAT_0041c628,0x3c);
          }
          iVar9 = wmove(DAT_0041c628,DAT_0041c9a0,iVar9 + DAT_0041c99c);
          if (iVar9 != -1) {
            waddch(DAT_0041c628,0x3e);
          }
          if ((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) == 0) goto LAB_00407c84;
          if (DAT_0041c628 != 0) {
            uVar15 = DAT_0041ca44;
            goto LAB_0040791c;
          }
        }
        else {
          if ((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) == 0) {
LAB_00407c84:
            if (DAT_0041c628 == 0) goto LAB_00407920;
            uVar15 = DAT_0041ca30;
          }
          else {
            if (DAT_0041c628 == 0) goto LAB_00407920;
            uVar15 = DAT_0041ca34;
          }
LAB_0040791c:
          *(undefined4 *)(DAT_0041c628 + 0x10) = uVar15;
        }
LAB_00407920:
        FUN_004068b8(DAT_0041c9a0,uVar7,*(undefined8 *)(lVar23 + 8),DAT_0041c99c);
        iVar9 = DAT_0041c9a4;
        if (DAT_0041c9a0 < DAT_0041c9a4) {
          if ((*(uint *)(lVar23 + 0x10) >> 0xf & 1) == 0) {
            if (DAT_0041c628 != 0) {
              *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca28;
            }
            pcVar22 = "";
          }
          else {
            switch(*(uint *)(lVar23 + 0x10) & 0xf) {
            case 1:
              pcVar22 = "Rear";
              break;
            case 2:
              pcVar22 = "Center";
              break;
            case 3:
              pcVar22 = "Woofer";
              break;
            case 4:
              pcVar22 = "Side";
              break;
            default:
              pcVar22 = "Front";
            }
          }
          FUN_004068b8(iVar9,uVar7,pcVar22,DAT_0041c99c);
        }
      }
      else {
        iVar8 = snd_mixer_selem_get_playback_switch
                          (*(undefined8 *)(lVar3 + lVar25),*(undefined4 *)(lVar23 + 0x1c),&local_58)
        ;
        if ((iVar8 < 0) || ((*(uint *)(lVar23 + 0x10) >> 0xc & 1) == 0)) {
          iStack_54 = local_58;
        }
        else {
          iVar8 = snd_mixer_selem_get_playback_switch
                            (*(undefined8 *)(lVar3 + lVar25),*(undefined4 *)(lVar23 + 0x20),
                             &iStack_54);
        }
        lVar26 = DAT_0041c628;
        if (-1 < iVar8) {
          if (((*(uint *)(lVar23 + 0x10) >> 0x10 & 1) != 0) && (DAT_0041c628 != 0)) {
            *(undefined4 *)(DAT_0041c628 + 0x10) = 0;
          }
          iVar8 = wmove(lVar26,DAT_0041c98c + 1,iVar9 + 1);
          if (iVar8 != -1) {
            uVar5 = *(uint *)(lVar23 + 0x10) & 0x10000;
            if (local_58 == 0) {
              uVar18 = 0;
              if (uVar5 != 0) {
                uVar18 = DAT_0041ca68;
              }
              uVar19 = 0x4d;
            }
            else {
              uVar19 = 0x4f;
              uVar18 = DAT_0041ca48;
              if (uVar5 == 0) {
                uVar18 = 0;
              }
            }
            waddch(DAT_0041c628,uVar18 | uVar19);
          }
          uVar5 = *(uint *)(lVar23 + 0x10) & 0x10000;
          if (iStack_54 == 0) {
            uVar18 = 0;
            if (uVar5 != 0) {
              uVar18 = DAT_0041ca68;
            }
            uVar19 = 0x4d;
          }
          else {
            uVar19 = 0x4f;
            uVar18 = DAT_0041ca48;
            if (uVar5 == 0) {
              uVar18 = 0;
            }
          }
          waddch(DAT_0041c628,uVar18 | uVar19);
          goto LAB_004076b4;
        }
      }
LAB_00407cac:
      uVar7 = uVar7 + 1;
    }
    goto LAB_00406fe4;
  }
  if (DAT_0041caa4 == '\0') {
    if (DAT_0041ca98 == 0) goto LAB_00406fe4;
    iVar9 = (DAT_0041cac0 + -6) / 2 + -1;
    if (iVar9 < 5) {
      iVar9 = 5;
    }
    if (DAT_0041cac0 + -1 <= iVar9) goto LAB_00406fe4;
    if (DAT_0041c628 != 0) {
      *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca40;
    }
    if ((DAT_0041caa0 == 0) && (cVar6 = FUN_00405c38(), cVar6 != '\0')) {
      pcVar22 = "This sound device does not have any playback controls.";
    }
    else if ((DAT_0041caa0 == 1) && (cVar6 = FUN_00405c38(), cVar6 != '\0')) {
      pcVar22 = "This sound device does not have any capture controls.";
    }
    else {
      pcVar22 = "This sound device does not have any controls.";
    }
  }
  else {
    iVar8 = DAT_0041cac0 + -6;
    if (iVar8 < 2) goto LAB_00406fe4;
    if (iVar8 < 10) {
      bVar1 = false;
      iVar9 = 1;
    }
    else {
      bVar1 = 0x2f < DAT_0041cac4;
      iVar9 = 5;
      if (DAT_0041cac4 < 0x30) {
        iVar9 = 1;
      }
    }
    iVar9 = (iVar8 >> 1) - iVar9;
    if (iVar9 < 5) {
      iVar9 = 5;
    }
    if (bVar1) {
      iVar8 = (DAT_0041cac4 + -0x2e) / 2;
      if (DAT_0041c628 != 0) {
        *(uint *)(DAT_0041c628 + 0x10) = DAT_0041ca64;
      }
      iVar11 = wmove(lVar26,iVar9,iVar8);
      if (iVar11 != -1) {
        waddnstr(DAT_0041c628,"In the midst of the word he was trying to say,",0xffffffff);
      }
      iVar11 = wmove(DAT_0041c628,iVar9 + 1,iVar8 + 2);
      if (iVar11 != -1) {
        waddnstr(DAT_0041c628,"In the midst of his laughter and glee,",0xffffffff);
      }
      iVar11 = wmove(DAT_0041c628,iVar9 + 2,iVar8);
      if (iVar11 != -1) {
        waddnstr(DAT_0041c628,"He had softly and suddenly vanished away---",0xffffffff);
      }
      iVar11 = wmove(DAT_0041c628,iVar9 + 3,iVar8 + 2);
      if (iVar11 != -1) {
        waddnstr(DAT_0041c628,"For the Snark was a Boojum, you see.",0xffffffff);
      }
      iVar11 = wmove(DAT_0041c628,iVar9 + 3,iVar8 + 0x10);
      if (iVar11 != -1) {
        wchgat(DAT_0041c628,3,DAT_0041ca64 | 0x200000,DAT_0041ca64 >> 8 & 0xff,0);
      }
      iVar8 = wmove(DAT_0041c628,iVar9 + 5,iVar8);
      if (iVar8 != -1) {
        waddnstr(DAT_0041c628,"(Lewis Carroll, \"The Hunting of the Snark\")",0xffffffff);
      }
      iVar9 = iVar9 + 8;
    }
    if (DAT_0041c628 != 0) {
      *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca24;
    }
    FUN_004068e4(iVar9,"The sound device was unplugged.");
    pcVar22 = "Press F6 to select another sound card.";
    iVar9 = iVar9 + 1;
  }
  FUN_004068e4(iVar9,pcVar22);
LAB_00406fe4:
  if (DAT_0041c978 == '\0') {
    iVar8 = DAT_0041cac0 * 5;
    iVar9 = (DAT_0041cac0 * 3) / 8;
    if ((int)DAT_0041c988 < 1) {
      uVar15 = acs_map._480_4_;
    }
    else {
      uVar15 = acs_map._176_4_;
    }
    if (DAT_0041c988 + DAT_0041c984 < DAT_0041ca88) {
      uVar24 = acs_map._172_4_;
    }
    else {
      uVar24 = acs_map._480_4_;
    }
    if (DAT_0041c628 != 0) {
      *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca28;
    }
    for (; iVar9 <= iVar8 / 8; iVar9 = iVar9 + 1) {
      iVar11 = wmove(DAT_0041c628,iVar9,0);
      if (iVar11 != -1) {
        waddch(DAT_0041c628,uVar15);
      }
      iVar11 = wmove(DAT_0041c628,iVar9,DAT_0041cac4 + -1);
      if (iVar11 != -1) {
        waddch(DAT_0041c628,uVar24);
      }
    }
  }
  return;
}

