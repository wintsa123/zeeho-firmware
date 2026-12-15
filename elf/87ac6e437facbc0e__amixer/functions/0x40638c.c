// 功能：功能未能确认；可见对 snd_mixer_selem_id_sizeof、fputs 的调用。
// rea decompile_all
// name: FUN_0040638c
// address: 0x40638c
// body: available
// range: 0x40638c-0x406f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0040638c(uint param_1,undefined8 *param_2,uint param_3,int param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  size_t sVar15;
  char *pcVar16;
  undefined8 uVar17;
  long lVar18;
  ushort **ppuVar19;
  uint uVar20;
  ulong uVar21;
  byte **ppbVar22;
  uint uVar23;
  byte *pbVar24;
  int iVar25;
  undefined **ppuVar26;
  byte *pbVar27;
  char *pcVar28;
  undefined1 auStack_1b0 [128];
  char *local_a8;
  uint local_a0;
  int local_84;
  byte *local_80 [16];
  
  lVar14 = snd_mixer_selem_id_sizeof();
  lVar14 = -(lVar14 + 0x1eU & 0xfffffffffffffff0);
  sVar15 = snd_mixer_selem_id_sizeof();
  memset(auStack_1b0 + lVar14 + 0x80,0,sVar15);
  if (param_1 == 0) {
    pcVar16 = "Specify a scontrol identifier: \'name\',index\n";
LAB_004063f4:
    fputs(pcVar16,stderr);
    return 1;
  }
  for (pcVar16 = (char *)*param_2; cVar3 = *pcVar16, cVar3 == ' ' || cVar3 == '\t';
      pcVar16 = pcVar16 + 1) {
  }
  if (cVar3 == '\0') goto LAB_00406414;
  if (cVar3 == '\"' || cVar3 == '\'') {
    pcVar16 = pcVar16 + 1;
    ppbVar22 = local_80;
    iVar11 = 1;
    while ((cVar4 = *pcVar16, cVar4 != '\0' && (pcVar16 = pcVar16 + 1, cVar3 != cVar4))) {
      if (iVar11 < 0x80) {
        *(char *)ppbVar22 = cVar4;
        iVar11 = iVar11 + 1;
        ppbVar22 = (byte **)((long)ppbVar22 + 1);
      }
    }
  }
  else {
    ppbVar22 = local_80;
    iVar11 = 1;
    for (; cVar3 = *pcVar16, cVar3 != ',' && cVar3 != '\0'; pcVar16 = pcVar16 + 1) {
      if (iVar11 < 0x80) {
        *(char *)ppbVar22 = cVar3;
        iVar11 = iVar11 + 1;
        ppbVar22 = (byte **)((long)ppbVar22 + 1);
      }
    }
  }
  if (*pcVar16 == '\0') {
    snd_mixer_selem_id_set_index(auStack_1b0 + lVar14 + 0x80,0);
    *(char *)ppbVar22 = '\0';
  }
  else {
    if (*pcVar16 != ',') {
LAB_00406414:
      fprintf(stderr,"Wrong scontrol identifier: %s\n",(char *)*param_2);
      return 1;
    }
    *(char *)ppbVar22 = '\0';
    ppuVar19 = __ctype_b_loc();
    if (((*ppuVar19)[(byte)pcVar16[1]] >> 0xb & 1) == 0) goto LAB_00406414;
    iVar11 = atoi(pcVar16 + 1);
    snd_mixer_selem_id_set_index(auStack_1b0 + lVar14 + 0x80,iVar11);
  }
  snd_mixer_selem_id_set_name(auStack_1b0 + lVar14 + 0x80,local_80);
  if (((param_3 ^ 1) & (uint)(param_1 < 2)) != 0) {
    pcVar16 = "Specify what you want to set...\n";
    goto LAB_004063f4;
  }
  if (DAT_0041a5a0 == 0) {
    uVar9 = snd_mixer_open(&DAT_0041a5a0,0);
    if ((int)uVar9 < 0) {
      uVar17 = snd_strerror();
      FUN_00404b74("Mixer %s open error: %s\n",s_default_0041a500,uVar17);
      return (ulong)uVar9;
    }
    if (DAT_0041a590 == 0) {
      uVar9 = snd_mixer_attach(DAT_0041a5a0,s_default_0041a500);
      uVar21 = (ulong)uVar9;
      if (-1 < (int)uVar9) goto LAB_004065e4;
      uVar17 = snd_strerror();
      pcVar16 = "Mixer attach %s error: %s";
    }
    else {
LAB_004065e4:
      puVar2 = &DAT_0041a570;
      if (DAT_0041a590 < 1) {
        puVar2 = (undefined4 *)0x0;
      }
      uVar9 = snd_mixer_selem_register(DAT_0041a5a0,puVar2,0);
      uVar21 = (ulong)uVar9;
      if ((int)uVar9 < 0) {
        uVar17 = snd_strerror();
        FUN_00404b74("Mixer register error: %s",uVar17);
        goto LAB_0040661c;
      }
      uVar9 = snd_mixer_load(DAT_0041a5a0);
      uVar21 = (ulong)uVar9;
      if (-1 < (int)uVar9) goto LAB_0040665c;
      uVar17 = snd_strerror();
      pcVar16 = "Mixer %s load error: %s";
    }
    FUN_00404b74(pcVar16,s_default_0041a500,uVar17);
LAB_0040661c:
    snd_mixer_close(DAT_0041a5a0);
    DAT_0041a5a0 = 0;
    return uVar21;
  }
  uVar21 = 0;
LAB_0040665c:
  lVar18 = snd_mixer_find_selem(DAT_0041a5a0,auStack_1b0 + lVar14 + 0x80);
  if (lVar18 == 0) {
    if (DAT_0041a5a8 == 0) {
      uVar17 = snd_mixer_selem_id_get_name(auStack_1b0 + lVar14 + 0x80);
      uVar10 = snd_mixer_selem_id_get_index(auStack_1b0 + lVar14 + 0x80);
      FUN_00404b74("Unable to find simple control \'%s\',%i\n",uVar17,uVar10);
      snd_mixer_close(DAT_0041a5a0);
      DAT_0041a5a0 = 0;
      return 0xfffffffe;
    }
    return 0;
  }
  if (param_3 == 0) {
    iVar11 = snd_mixer_selem_is_enumerated();
    param_2 = param_2 + 1;
    if (iVar11 == 0) {
      uVar9 = 3;
      bVar6 = true;
      bVar8 = true;
      puVar1 = param_2 + (param_1 - 1);
      uVar21 = (ulong)-(uint)(DAT_0041a5a8 == 0);
      local_a0 = 0xffffffff;
LAB_004067fc:
      if (puVar1 != param_2) {
        pbVar24 = (byte *)*param_2;
        local_80[0] = pbVar24;
        for (ppuVar26 = &PTR_s_frontleft_004085c8; pcVar16 = *ppuVar26, pcVar16 != (char *)0x0;
            ppuVar26 = ppuVar26 + 2) {
          sVar15 = strlen(pcVar16);
          iVar11 = strncasecmp((char *)pbVar24,pcVar16,sVar15);
          if (iVar11 == 0) goto LAB_00406840;
        }
        goto LAB_0040689c;
      }
      goto LAB_00406784;
    }
    puVar1 = param_2 + (param_1 - 1);
    iVar11 = 0;
    uVar21 = (ulong)-(uint)(DAT_0041a5a8 == 0);
    for (; puVar1 != param_2; param_2 = param_2 + 1) {
      pbVar24 = (byte *)*param_2;
LAB_004066f0:
      if (*pbVar24 != 0) {
        iVar12 = snd_mixer_selem_get_enum_items(lVar18);
        if (0 < iVar12) {
          iVar25 = 0;
          do {
            iVar13 = snd_mixer_selem_get_enum_item_name(lVar18,iVar25,0x3f,local_80);
            if (-1 < iVar13) {
              sVar15 = strlen((char *)local_80);
              sVar15 = (size_t)(int)sVar15;
              iVar13 = strncmp((char *)local_80,(char *)pbVar24,sVar15);
              if (iVar13 == 0) {
                pbVar27 = pbVar24 + sVar15;
                if ((pbVar24[sVar15] < 0x2d) &&
                   ((0x100000000401U >> ((ulong)pbVar24[sVar15] & 0x3f) & 1) != 0))
                goto LAB_00406edc;
              }
            }
            iVar25 = iVar25 + 1;
            if (iVar12 == iVar25) break;
          } while( true );
        }
        break;
      }
    }
LAB_00406784:
    if ((int)uVar21 == 0) goto LAB_00406bd0;
    if ((int)uVar21 == -1) {
      FUN_00404b74("Invalid command!");
      goto LAB_00406bd0;
    }
  }
  if (DAT_0041a5b0 == 0) {
    pcVar16 = (char *)snd_mixer_selem_id_get_name(auStack_1b0 + lVar14 + 0x80);
    iVar11 = snd_mixer_selem_id_get_index(auStack_1b0 + lVar14 + 0x80);
    printf("Simple mixer control \'%s\',%i\n",pcVar16,iVar11);
    FUN_004059b4(DAT_0041a5a0,auStack_1b0 + lVar14 + 0x80,1);
  }
LAB_00406bd0:
  if (param_4 == 0) {
    snd_mixer_close(DAT_0041a5a0);
    DAT_0041a5a0 = 0;
  }
  return uVar21 >> 0x1f;
LAB_00406840:
  bVar5 = *local_80[0];
  if (bVar5 == 0x2c || bVar5 == 0) goto LAB_0040687c;
  if ((bVar5 == 0x20) || (bVar5 == 9)) goto LAB_00406864;
  local_80[0] = local_80[0] + 1;
  goto LAB_00406840;
LAB_0040687c:
  if ((bVar5 < 0x2d) && ((0x100100000200U >> ((ulong)bVar5 & 0x3f) & 1) != 0)) {
LAB_00406864:
    local_80[0] = local_80[0] + 1;
  }
  local_a0 = *(uint *)(ppuVar26 + 1);
LAB_0040689c:
  pbVar24 = local_80[0];
  if (*local_80[0] == 0) goto LAB_00406e8c;
  iVar11 = strncasecmp((char *)local_80[0],"playback",8);
  if (iVar11 == 0) {
    bVar6 = false;
    bVar8 = true;
LAB_004069bc:
    while( true ) {
      bVar5 = *local_80[0];
      if (bVar5 == 0x2c || bVar5 == 0) break;
      if ((bVar5 == 0x20) || (bVar5 == 9)) goto LAB_004069e0;
      local_80[0] = local_80[0] + 1;
    }
    if ((bVar5 < 0x2d) && ((0x100100000200U >> ((ulong)bVar5 & 0x3f) & 1) != 0)) {
LAB_004069e0:
      local_80[0] = local_80[0] + 1;
    }
  }
  else {
    iVar11 = strncasecmp((char *)pbVar24,"capture",8);
    if (iVar11 == 0) {
      bVar6 = true;
      bVar8 = false;
      goto LAB_004069bc;
    }
  }
  pbVar24 = local_80[0];
  if (*local_80[0] != 0) {
    uVar23 = 0;
    pcVar16 = strchr((char *)local_80[0],0x2c);
    bVar7 = true;
    local_a8 = "cap";
    do {
      if ((1 << (ulong)(uVar23 & 0x1f) & local_a0) != 0) {
        if (!bVar8) {
LAB_00406c98:
          pbVar27 = (byte *)0x0;
        }
        else {
          iVar11 = snd_mixer_selem_has_playback_channel(lVar18,uVar23);
          pbVar27 = local_80[0];
          if (iVar11 == 0) goto LAB_00406c98;
          pcVar28 = "mute";
          iVar11 = strncmp((char *)local_80[0],"mute",4);
          uVar20 = (uint)uVar21;
          if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_playback_switch(lVar18), iVar11 != 0))
          {
LAB_0040696c:
            snd_mixer_selem_get_playback_switch(lVar18,uVar23,&local_84);
            uVar17 = 1;
LAB_00406984:
            uVar10 = FUN_00405224(local_80,pcVar28,uVar17,local_84);
            iVar11 = snd_mixer_selem_set_playback_switch(lVar18,uVar23,uVar10);
LAB_004069a0:
            if (-1 < iVar11) {
              uVar20 = 1;
            }
            uVar21 = (ulong)uVar20;
          }
          else {
            pcVar28 = "off";
            iVar11 = strncmp((char *)local_80[0],"off",3);
            if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_playback_switch(lVar18), iVar11 != 0)
               ) goto LAB_0040696c;
            pcVar28 = "unmute";
            iVar11 = strncmp((char *)local_80[0],"unmute",6);
            if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_playback_switch(lVar18), iVar11 != 0)
               ) {
LAB_00406a68:
              snd_mixer_selem_get_playback_switch(lVar18,uVar23,&local_84);
              uVar17 = 0;
              goto LAB_00406984;
            }
            pcVar28 = "on";
            iVar11 = strncmp((char *)local_80[0],"on",2);
            if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_playback_switch(lVar18), iVar11 != 0)
               ) goto LAB_00406a68;
            iVar11 = strncmp((char *)local_80[0],"toggle",6);
            if ((iVar11 != 0) || (iVar11 = snd_mixer_selem_has_playback_switch(lVar18), iVar11 == 0)
               ) {
              ppuVar19 = __ctype_b_loc();
              bVar5 = *local_80[0];
              if ((((*ppuVar19)[bVar5] >> 0xb & 1) == 0) && ((bVar5 != 0x2d && (bVar5 != 0x2b)))) {
                iVar11 = FUN_004052e0(local_80,"cap");
                if ((iVar11 == 0) &&
                   (((iVar11 = FUN_004052e0(local_80,"rec"), iVar11 == 0 &&
                     (iVar11 = FUN_004052e0(local_80,"nocap"), iVar11 == 0)) &&
                    (iVar11 = FUN_004052e0(local_80,"norec"), iVar11 == 0)))) {
                  uVar9 = uVar9 & 0xfffffffe;
                }
                goto LAB_00406b14;
              }
              iVar11 = FUN_00405378(lVar18,uVar23,local_80,0);
              goto LAB_004069a0;
            }
            if ((bVar7) ||
               (iVar11 = snd_mixer_selem_has_playback_switch_joined(lVar18), iVar11 == 0)) {
              snd_mixer_selem_get_playback_switch(lVar18,uVar23,&local_84);
              iVar11 = snd_mixer_selem_set_playback_switch(lVar18,uVar23,local_84 == 0);
              if (-1 < iVar11) {
                uVar20 = 1;
              }
              uVar21 = (ulong)uVar20;
            }
            FUN_004052e0(local_80,"toggle");
          }
        }
LAB_00406b14:
        if ((!bVar6) || (iVar11 = snd_mixer_selem_has_capture_channel(lVar18,uVar23), iVar11 == 0))
        goto LAB_00406b90;
        if (pbVar27 != (byte *)0x0) {
          local_80[0] = pbVar27;
        }
        iVar11 = strncmp((char *)local_80[0],"cap",3);
        uVar20 = (uint)uVar21;
        if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_capture_switch(lVar18), iVar11 != 0)) {
          snd_mixer_selem_get_capture_switch(lVar18,uVar23,&local_84);
          uVar17 = 0;
          pcVar28 = local_a8;
LAB_00406b70:
          uVar10 = FUN_00405224(local_80,pcVar28,uVar17,local_84);
          iVar11 = snd_mixer_selem_set_capture_switch(lVar18,uVar23,uVar10);
LAB_00406b88:
          if (-1 < iVar11) {
            uVar20 = 1;
          }
          uVar21 = (ulong)uVar20;
        }
        else {
          pcVar28 = "rec";
          iVar11 = strncmp((char *)local_80[0],"rec",3);
          if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_capture_switch(lVar18), iVar11 != 0)) {
            snd_mixer_selem_get_capture_switch(lVar18,uVar23,&local_84);
            uVar17 = 0;
            goto LAB_00406b70;
          }
          pcVar28 = "nocap";
          iVar11 = strncmp((char *)local_80[0],"nocap",5);
          if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_capture_switch(lVar18), iVar11 != 0)) {
LAB_00406d10:
            snd_mixer_selem_get_capture_switch(lVar18,uVar23,&local_84);
            uVar17 = 1;
            goto LAB_00406b70;
          }
          pcVar28 = "norec";
          iVar11 = strncmp((char *)local_80[0],"norec",5);
          if ((iVar11 == 0) && (iVar11 = snd_mixer_selem_has_capture_switch(lVar18), iVar11 != 0))
          goto LAB_00406d10;
          iVar11 = strncmp((char *)local_80[0],"toggle",6);
          if ((iVar11 != 0) || (iVar11 = snd_mixer_selem_has_capture_switch(lVar18), iVar11 == 0)) {
            ppuVar19 = __ctype_b_loc();
            bVar5 = *local_80[0];
            if ((((*ppuVar19)[bVar5] >> 0xb & 1) == 0) && ((bVar5 != 0x2d && (bVar5 != 0x2b)))) {
              iVar11 = FUN_004052e0(local_80,"mute");
              if ((iVar11 == 0) &&
                 (((iVar11 = FUN_004052e0(local_80,&DAT_00408e2b), iVar11 == 0 &&
                   (iVar11 = FUN_004052e0(local_80,"unmute"), iVar11 == 0)) &&
                  (iVar11 = FUN_004052e0(local_80,"on"), iVar11 == 0)))) {
                uVar9 = uVar9 & 0xfffffffd;
              }
              goto LAB_00406b90;
            }
            iVar11 = FUN_00405378(lVar18,uVar23,local_80,1);
            goto LAB_00406b88;
          }
          if ((bVar7) || (iVar11 = snd_mixer_selem_has_capture_switch_joined(lVar18), iVar11 == 0))
          {
            snd_mixer_selem_get_capture_switch(lVar18,uVar23,&local_84);
            iVar11 = snd_mixer_selem_set_capture_switch(lVar18,uVar23,local_84 == 0);
            if (-1 < iVar11) {
              uVar20 = 1;
            }
            uVar21 = (ulong)uVar20;
          }
          FUN_004052e0(local_80,"toggle");
        }
LAB_00406b90:
        if (uVar9 == 0) {
          if (DAT_0041a5ac != 0) {
            if (bVar8) {
              FUN_00404b74("Unknown playback setup \'%s\'..",local_80[0]);
            }
            if (bVar6) {
              FUN_00404b74("Unknown capture setup \'%s\'..",local_80[0]);
            }
          }
          uVar21 = 0;
          goto LAB_00406bd0;
        }
        if (pcVar16 == (char *)0x0) {
          local_80[0] = pbVar24;
        }
        bVar7 = false;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != 0x20);
  }
LAB_00406e8c:
  param_2 = param_2 + 1;
  goto LAB_004067fc;
LAB_00406edc:
  iVar12 = snd_mixer_selem_set_enum_item(lVar18,iVar11,iVar25);
  uVar9 = (uint)uVar21;
  if (-1 < iVar12) {
    uVar9 = 1;
  }
  uVar21 = (ulong)uVar9;
  ppuVar19 = __ctype_b_loc();
  while ((*pbVar27 == 0x2c || (((*ppuVar19)[*pbVar27] >> 0xd & 1) != 0))) {
    pbVar27 = pbVar27 + 1;
  }
  iVar11 = iVar11 + 1;
  pbVar24 = pbVar27;
  goto LAB_004066f0;
}

