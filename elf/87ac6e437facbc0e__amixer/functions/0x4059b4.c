// 功能：功能未能确认；可见对 snd_mixer_find_selem、snd_mixer_selem_has_common_volume 的调用。
// rea decompile_all
// name: FUN_004059b4
// address: 0x4059b4
// body: available
// range: 0x4059b4-0x40638b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004059b4(undefined8 param_1,undefined8 param_2,byte param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  byte bVar10;
  bool bVar11;
  byte bVar12;
  int local_64;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  int local_40 [16];
  
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  lVar5 = snd_mixer_find_selem();
  if (lVar5 == 0) {
    FUN_00404b74("Mixer %s simple element not found",s_default_0041a500);
    return 0xfffffffe;
  }
  bVar2 = (bool)(param_3 & 1);
  if ((param_3 & 1) == 0) {
    return 0;
  }
  printf("%sCapabilities:","  ");
  iVar3 = snd_mixer_selem_has_common_volume(lVar5);
  if (iVar3 == 0) {
    iVar3 = snd_mixer_selem_has_playback_volume(lVar5);
    if (iVar3 != 0) {
      printf(" pvolume");
      iVar3 = snd_mixer_selem_has_playback_volume_joined(lVar5);
      if (iVar3 != 0) {
        printf(" pvolume-joined");
      }
    }
    iVar3 = snd_mixer_selem_has_capture_volume(lVar5);
    if (iVar3 != 0) {
      printf(" cvolume");
      iVar3 = snd_mixer_selem_has_capture_volume_joined(lVar5);
      if (iVar3 != 0) {
        pcVar6 = " cvolume-joined";
        goto LAB_00405a64;
      }
    }
  }
  else {
    printf(" volume");
    iVar3 = snd_mixer_selem_has_playback_volume_joined(lVar5);
    if (iVar3 != 0) {
      pcVar6 = " volume-joined";
LAB_00405a64:
      printf(pcVar6);
    }
  }
  iVar3 = snd_mixer_selem_has_common_switch(lVar5);
  if (iVar3 == 0) {
    iVar3 = snd_mixer_selem_has_playback_switch(lVar5);
    if (iVar3 != 0) {
      printf(" pswitch");
      iVar3 = snd_mixer_selem_has_playback_switch_joined(lVar5);
      if (iVar3 != 0) {
        printf(" pswitch-joined");
      }
    }
    iVar3 = snd_mixer_selem_has_capture_switch(lVar5);
    if (iVar3 != 0) {
      printf(" cswitch");
      iVar3 = snd_mixer_selem_has_capture_switch_joined(lVar5);
      if (iVar3 != 0) {
        printf(" cswitch-joined");
      }
      iVar3 = snd_mixer_selem_has_capture_switch_exclusive(lVar5);
      if (iVar3 != 0) {
        pcVar6 = " cswitch-exclusive";
        goto LAB_00405a94;
      }
    }
  }
  else {
    printf(" switch");
    iVar3 = snd_mixer_selem_has_playback_switch_joined(lVar5);
    if (iVar3 != 0) {
      pcVar6 = " switch-joined";
LAB_00405a94:
      printf(pcVar6);
    }
  }
  iVar3 = snd_mixer_selem_is_enum_playback(lVar5);
  if (iVar3 == 0) {
    iVar3 = snd_mixer_selem_is_enum_capture(lVar5);
    if (iVar3 != 0) {
      pcVar6 = " cenum";
      goto LAB_00405aac;
    }
    iVar3 = snd_mixer_selem_is_enumerated(lVar5);
    if (iVar3 != 0) {
      pcVar6 = " enum";
      goto LAB_00405aac;
    }
  }
  else {
    pcVar6 = " penum";
LAB_00405aac:
    printf(pcVar6);
  }
  putchar(10);
  iVar3 = snd_mixer_selem_is_enumerated(lVar5);
  if (iVar3 != 0) {
    iVar4 = snd_mixer_selem_get_enum_items(lVar5);
    printf("  Items:");
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      snd_mixer_selem_get_enum_item_name(lVar5,iVar3,0x3f,local_40);
      printf(" \'%s\'",(char *)local_40);
    }
    putchar(10);
    iVar3 = 0;
    while (iVar4 = snd_mixer_selem_get_enum_item(lVar5,iVar3,&local_64), iVar4 == 0) {
      snd_mixer_selem_get_enum_item_name(lVar5,local_64,0x3f,local_40);
      printf("  Item%d: \'%s\'\n",iVar3,(char *)local_40);
      iVar3 = iVar3 + 1;
    }
    return 0;
  }
  iVar3 = snd_mixer_selem_has_capture_switch_exclusive(lVar5);
  if (iVar3 != 0) {
    iVar3 = snd_mixer_selem_get_capture_group(lVar5);
    printf("%sCapture exclusive group: %i\n","  ",iVar3);
  }
  iVar3 = snd_mixer_selem_has_playback_volume(lVar5);
  if ((iVar3 != 0) || (iVar3 = snd_mixer_selem_has_playback_switch(lVar5), iVar3 != 0)) {
    printf("%sPlayback channels:","  ");
    iVar3 = snd_mixer_selem_is_playback_mono(lVar5);
    if (iVar3 == 0) {
      iVar3 = 0;
      bVar11 = bVar2;
      do {
        iVar4 = snd_mixer_selem_has_playback_channel(lVar5,iVar3);
        if (iVar4 != 0) {
          if (bVar11 == false) {
            printf(" -");
          }
          bVar11 = false;
          pcVar6 = (char *)snd_mixer_selem_channel_name(iVar3);
          printf(" %s",pcVar6);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x20);
    }
    else {
      printf(" Mono");
    }
    putchar(10);
  }
  iVar3 = snd_mixer_selem_has_capture_volume(lVar5);
  if ((iVar3 != 0) || (iVar3 = snd_mixer_selem_has_capture_switch(lVar5), iVar3 != 0)) {
    printf("%sCapture channels:","  ");
    iVar3 = snd_mixer_selem_is_capture_mono(lVar5);
    if (iVar3 == 0) {
      iVar3 = 0;
      bVar11 = bVar2;
      do {
        iVar4 = snd_mixer_selem_has_capture_channel(lVar5,iVar3);
        if (iVar4 != 0) {
          if (bVar11 == false) {
            printf(" -");
          }
          bVar11 = false;
          pcVar6 = (char *)snd_mixer_selem_channel_name(iVar3);
          printf(" %s",pcVar6);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x20);
    }
    else {
      printf(" Mono");
    }
    putchar(10);
  }
  iVar3 = snd_mixer_selem_has_playback_volume(lVar5);
  if ((iVar3 != 0) || (iVar3 = snd_mixer_selem_has_capture_volume(lVar5), iVar3 != 0)) {
    printf("%sLimits:","  ");
    iVar3 = snd_mixer_selem_has_common_volume(lVar5);
    if (iVar3 == 0) {
      iVar3 = snd_mixer_selem_has_playback_volume(lVar5);
      if (iVar3 != 0) {
        snd_mixer_selem_get_playback_volume_range(lVar5,&local_60,&local_58);
        printf(" Playback %li - %li",local_60,local_58);
      }
      iVar3 = snd_mixer_selem_has_capture_volume(lVar5);
      if (iVar3 != 0) {
        snd_mixer_selem_get_capture_volume_range(lVar5,&local_50,&local_48);
        pcVar6 = " Capture %li - %li";
        lVar7 = local_50;
        lVar8 = local_48;
        goto LAB_00405fc0;
      }
    }
    else {
      snd_mixer_selem_get_playback_volume_range(lVar5,&local_60,&local_58);
      snd_mixer_selem_get_capture_volume_range(lVar5,&local_50,&local_48);
      pcVar6 = " %li - %li";
      lVar7 = local_60;
      lVar8 = local_58;
LAB_00405fc0:
      printf(pcVar6,lVar7,lVar8);
    }
    putchar(10);
  }
  iVar3 = snd_mixer_selem_has_playback_channel(lVar5,0);
  if (iVar3 == 0) {
LAB_00405e90:
    bVar11 = false;
  }
  else {
    iVar3 = snd_mixer_selem_is_playback_mono(lVar5);
    if (iVar3 == 0) {
      iVar3 = snd_mixer_selem_has_playback_volume(lVar5);
      if (iVar3 != 0) goto LAB_00405e90;
      iVar3 = snd_mixer_selem_has_playback_switch(lVar5);
      bVar11 = iVar3 == 0;
    }
    else {
      bVar11 = bVar2;
    }
  }
  iVar3 = snd_mixer_selem_has_capture_channel(lVar5,0);
  if (iVar3 == 0) {
LAB_00405ea4:
    bVar2 = false;
  }
  else {
    iVar3 = snd_mixer_selem_is_capture_mono(lVar5);
    if (iVar3 == 0) {
      iVar3 = snd_mixer_selem_has_capture_volume(lVar5);
      if (iVar3 != 0) goto LAB_00405ea4;
      iVar3 = snd_mixer_selem_has_capture_switch(lVar5);
      bVar2 = iVar3 == 0;
    }
  }
  bVar1 = bVar11 | bVar2;
  if (bVar1 == 0) goto LAB_00405f48;
  printf("%s%s:","  ","Mono");
  iVar3 = snd_mixer_selem_has_common_volume(lVar5);
  if (iVar3 != 0) {
    FUN_00405864(lVar5,0,0,local_60,local_58);
  }
  iVar3 = snd_mixer_selem_has_common_switch(lVar5);
  if (iVar3 != 0) {
    snd_mixer_selem_get_playback_switch(lVar5,0,&local_64);
    pcVar6 = "off";
    if (local_64 != 0) {
      pcVar6 = "on";
    }
    printf(" [%s]",pcVar6);
  }
  if (bVar11 == false) {
LAB_00405f30:
    iVar3 = snd_mixer_selem_has_capture_channel(lVar5,0);
    if (iVar3 != 0) {
      iVar3 = snd_mixer_selem_has_common_volume(lVar5);
      if ((iVar3 == 0) && (iVar3 = snd_mixer_selem_has_capture_volume(lVar5), iVar3 != 0)) {
        printf(" Capture");
        FUN_00405864(lVar5,0,1,local_50,local_48);
        bVar10 = bVar1;
      }
      else {
        bVar10 = 0;
      }
      iVar3 = snd_mixer_selem_has_common_switch(lVar5);
      if ((iVar3 == 0) && (iVar3 = snd_mixer_selem_has_capture_switch(lVar5), iVar3 != 0)) {
        if (bVar10 == 0) {
          printf(" Capture");
        }
        snd_mixer_selem_get_capture_switch(lVar5,0,local_40);
        pcVar6 = "off";
        if (local_40[0] != 0) {
          pcVar6 = "on";
        }
        printf(" [%s]",pcVar6);
      }
    }
  }
  else {
    iVar3 = snd_mixer_selem_has_playback_channel(lVar5,0);
    if (iVar3 != 0) {
      iVar3 = snd_mixer_selem_has_common_volume(lVar5);
      if ((iVar3 == 0) && (iVar3 = snd_mixer_selem_has_playback_volume(lVar5), iVar3 != 0)) {
        printf(" Playback");
        FUN_00405864(lVar5,0,0,local_60,local_58);
        bVar9 = bVar11;
      }
      else {
        bVar9 = false;
      }
      iVar3 = snd_mixer_selem_has_common_switch(lVar5);
      if ((iVar3 == 0) && (iVar3 = snd_mixer_selem_has_playback_switch(lVar5), iVar3 != 0)) {
        if (bVar9 == false) {
          printf(" Playback");
        }
        snd_mixer_selem_get_playback_switch(lVar5,0,&local_64);
        pcVar6 = "off";
        if (local_64 != 0) {
          pcVar6 = "on";
        }
        printf(" [%s]",pcVar6);
      }
    }
    if (bVar2 != false) goto LAB_00405f30;
  }
  putchar(10);
LAB_00405f48:
  bVar10 = bVar11 ^ 1U | bVar2 ^ 1U;
  if (bVar10 != 0) {
    iVar3 = 0;
    do {
      if (((bVar11 == false) &&
          (iVar4 = snd_mixer_selem_has_playback_channel(lVar5,iVar3), iVar4 != 0)) ||
         ((bVar2 == false && (iVar4 = snd_mixer_selem_has_capture_channel(lVar5,iVar3), iVar4 != 0))
         )) {
        pcVar6 = (char *)snd_mixer_selem_channel_name(iVar3);
        printf("%s%s:","  ",pcVar6);
        if (bVar1 == 0) {
          iVar4 = snd_mixer_selem_has_common_volume(lVar5);
          if (iVar4 != 0) {
            FUN_00405864(lVar5,iVar3,0,local_60,local_58);
          }
          iVar4 = snd_mixer_selem_has_common_switch(lVar5);
          if (iVar4 != 0) {
            snd_mixer_selem_get_playback_switch(lVar5,iVar3,&local_64);
            pcVar6 = "off";
            if (local_64 != 0) {
              pcVar6 = "on";
            }
            printf(" [%s]",pcVar6);
          }
LAB_0040621c:
          iVar4 = snd_mixer_selem_has_playback_channel(lVar5,iVar3);
          if (iVar4 != 0) {
            iVar4 = snd_mixer_selem_has_common_volume(lVar5);
            if ((iVar4 == 0) && (iVar4 = snd_mixer_selem_has_playback_volume(lVar5), iVar4 != 0)) {
              printf(" Playback");
              FUN_00405864(lVar5,iVar3,0,local_60,local_58);
              bVar12 = bVar10;
            }
            else {
              bVar12 = 0;
            }
            iVar4 = snd_mixer_selem_has_common_switch(lVar5);
            if ((iVar4 == 0) && (iVar4 = snd_mixer_selem_has_playback_switch(lVar5), iVar4 != 0)) {
              if (bVar12 == 0) {
                printf(" Playback");
              }
              snd_mixer_selem_get_playback_switch(lVar5,iVar3,&local_64);
              pcVar6 = "off";
              if (local_64 != 0) {
                pcVar6 = "on";
              }
              printf(" [%s]",pcVar6);
            }
          }
        }
        else if (bVar11 == false) goto LAB_0040621c;
        if ((bVar2 == false) &&
           (iVar4 = snd_mixer_selem_has_capture_channel(lVar5,iVar3), iVar4 != 0)) {
          iVar4 = snd_mixer_selem_has_common_volume(lVar5);
          if ((iVar4 == 0) && (iVar4 = snd_mixer_selem_has_capture_volume(lVar5), iVar4 != 0)) {
            printf(" Capture");
            FUN_00405864(lVar5,iVar3,1,local_50,local_48);
            bVar12 = bVar10;
          }
          else {
            bVar12 = 0;
          }
          iVar4 = snd_mixer_selem_has_common_switch(lVar5);
          if ((iVar4 == 0) && (iVar4 = snd_mixer_selem_has_capture_switch(lVar5), iVar4 != 0)) {
            if (bVar12 == 0) {
              printf(" Capture");
            }
            snd_mixer_selem_get_capture_switch(lVar5,iVar3,local_40);
            pcVar6 = "off";
            if (local_40[0] != 0) {
              pcVar6 = "on";
            }
            printf(" [%s]",pcVar6);
          }
        }
        putchar(10);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
  }
  return 0;
}

