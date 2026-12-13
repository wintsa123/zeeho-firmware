// 功能：功能未能确认；可见对 snd_ctl_elem_value_sizeof、snd_ctl_elem_info_sizeof 的调用。
// rea decompile_all
// name: FUN_00408094
// address: 0x408094
// body: available
// range: 0x408094-0x408eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408bdc to 0x4063c0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408094(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  size_t sVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  void *__ptr;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char *pcVar23;
  ulong uVar24;
  char acStack_340 [128];
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  char local_200 [256];
  uint local_100 [64];
  
  lVar11 = snd_ctl_elem_value_sizeof();
  lVar11 = -(lVar11 + 0x1eU & 0xfffffffffffffff0);
  sVar12 = snd_ctl_elem_value_sizeof();
  memset(acStack_340 + lVar11 + 0x80,0,sVar12);
  lVar13 = snd_ctl_elem_info_sizeof();
  lVar13 = -(lVar13 + 0x1eU & 0xfffffffffffffff0);
  sVar12 = snd_ctl_elem_info_sizeof();
  memset(acStack_340 + lVar13 + lVar11 + 0x80,0,sVar12);
  snd_ctl_elem_info_set_id(acStack_340 + lVar13 + lVar11 + 0x80,param_2);
  iVar3 = snd_ctl_elem_info(param_1,acStack_340 + lVar13 + lVar11 + 0x80);
  if (iVar3 < 0) {
    uVar14 = FUN_00408000(param_2);
    uVar15 = snd_strerror(iVar3);
    pcVar23 = "Cannot read control info \'%s\': %s";
    uVar22 = 0xf7;
LAB_00408158:
    FUN_0040af80("get_control",uVar22,pcVar23,uVar14,uVar15);
    return iVar3;
  }
  iVar3 = snd_ctl_elem_info_is_readable(acStack_340 + lVar13 + lVar11 + 0x80);
  if (iVar3 == 0) {
    return 0;
  }
  snd_ctl_elem_value_set_id(acStack_340 + lVar11 + 0x80,param_2);
  iVar3 = snd_ctl_elem_read(param_1,acStack_340 + lVar11 + 0x80);
  if (iVar3 < 0) {
    uVar14 = FUN_00408000(param_2);
    uVar15 = snd_strerror(iVar3);
    pcVar23 = "Cannot read control \'%s\': %s";
    uVar22 = 0x100;
    goto LAB_00408158;
  }
  uVar4 = snd_ctl_elem_info_get_numid(acStack_340 + lVar13 + lVar11 + 0x80);
  uVar14 = FUN_00407180(uVar4);
  iVar3 = FUN_004071b8(param_3,uVar14,0,&local_240);
  if (iVar3 < 0) {
    uVar14 = snd_strerror();
    pcVar23 = "snd_config_compound_add: %s";
    uVar15 = 0x106;
  }
  else {
    iVar3 = snd_config_make_compound(&local_238,"comment",0);
    if (iVar3 < 0) {
      uVar14 = snd_strerror();
      pcVar23 = "snd_config_make_compound: %s";
      uVar15 = 0x10b;
    }
    else {
      local_200[0] = '\0';
      local_200[1] = '\0';
      iVar3 = snd_ctl_elem_info_is_readable(acStack_340 + lVar13 + lVar11 + 0x80);
      if (iVar3 != 0) {
        strcat(local_200," read");
      }
      iVar3 = snd_ctl_elem_info_is_writable(acStack_340 + lVar13 + lVar11 + 0x80);
      if (iVar3 != 0) {
        strcat(local_200," write");
      }
      iVar3 = snd_ctl_elem_info_is_inactive(acStack_340 + lVar13 + lVar11 + 0x80);
      if (iVar3 != 0) {
        strcat(local_200," inactive");
      }
      iVar3 = snd_ctl_elem_info_is_volatile(acStack_340 + lVar13 + lVar11 + 0x80);
      if (iVar3 != 0) {
        strcat(local_200," volatile");
      }
      iVar3 = snd_ctl_elem_info_is_locked(acStack_340 + lVar13 + lVar11 + 0x80);
      if (iVar3 != 0) {
        strcat(local_200," locked");
      }
      iVar3 = snd_ctl_elem_info_is_user(acStack_340 + lVar13 + lVar11 + 0x80);
      if (iVar3 != 0) {
        strcat(local_200," user");
      }
      iVar3 = FUN_004072e0(local_238,"access",local_200 + 1);
      if (iVar3 < 0) {
        uVar14 = snd_strerror();
        pcVar23 = "snd_config_string_add: %s";
        uVar15 = 0x11f;
      }
      else {
        iVar5 = snd_ctl_elem_info_get_type(acStack_340 + lVar13 + lVar11 + 0x80);
        iVar6 = snd_ctl_elem_info_get_device(acStack_340 + lVar13 + lVar11 + 0x80);
        iVar7 = snd_ctl_elem_info_get_subdevice(acStack_340 + lVar13 + lVar11 + 0x80);
        iVar8 = snd_ctl_elem_info_get_index(acStack_340 + lVar13 + lVar11 + 0x80);
        uVar14 = snd_ctl_elem_info_get_name(acStack_340 + lVar13 + lVar11 + 0x80);
        uVar9 = snd_ctl_elem_info_get_count(acStack_340 + lVar13 + lVar11 + 0x80);
        local_230 = snd_ctl_elem_type_name(iVar5);
        iVar3 = FUN_004072e0(local_238,"type",local_230);
        if (iVar3 < 0) {
          uVar14 = snd_strerror();
          pcVar23 = "snd_config_string_add: %s";
          uVar15 = 300;
        }
        else {
          iVar3 = FUN_00407334(local_238,"count",uVar9);
          if (iVar3 < 0) {
            uVar14 = snd_strerror();
            pcVar23 = "snd_config_integer_add: %s";
            uVar15 = 0x131;
          }
          else if (iVar5 == 3) {
            iVar3 = FUN_004071b8(local_238,&DAT_004115f3,1,&local_210);
            if (iVar3 < 0) {
              uVar14 = snd_strerror();
              pcVar23 = "snd_config_compound_add: %s";
              uVar15 = 0x162;
            }
            else {
              uVar10 = snd_ctl_elem_info_get_items(acStack_340 + lVar13 + lVar11 + 0x80);
              uVar24 = 0;
              do {
                if (uVar10 <= (uint)uVar24) goto LAB_00408664;
                snd_ctl_elem_info_set_item(acStack_340 + lVar13 + lVar11 + 0x80,uVar24 & 0xffffffff)
                ;
                iVar3 = snd_ctl_elem_info(param_1,acStack_340 + lVar13 + lVar11 + 0x80);
                uVar15 = local_210;
                if (iVar3 < 0) {
                  uVar14 = snd_strerror();
                  pcVar23 = "snd_ctl_card_info: %s";
                  uVar15 = 0x16a;
                  goto LAB_00408230;
                }
                uVar22 = FUN_00407180(uVar24);
                uVar20 = snd_ctl_elem_info_get_item_name(acStack_340 + lVar13 + lVar11 + 0x80);
                uVar24 = uVar24 + 1;
                iVar3 = FUN_004072e0(uVar15,uVar22,uVar20);
              } while (-1 < iVar3);
              uVar14 = snd_strerror();
              pcVar23 = "snd_config_string_add: %s";
              uVar15 = 0x16f;
            }
          }
          else if (iVar5 == 6) {
            uVar15 = snd_ctl_elem_info_get_min64(acStack_340 + lVar13 + lVar11 + 0x80);
            uVar22 = snd_ctl_elem_info_get_max64(acStack_340 + lVar13 + lVar11 + 0x80);
            lVar17 = snd_ctl_elem_info_get_step64(acStack_340 + lVar13 + lVar11 + 0x80);
            if (lVar17 == 0) {
              sprintf(local_200,"%Li - %Li",uVar15,uVar22);
            }
            else {
              sprintf(local_200,"%Li - %Li (step %Li)",uVar15,uVar22,lVar17);
            }
            iVar3 = FUN_004072e0(local_238,"range",local_200);
            if (-1 < iVar3) goto LAB_00408664;
            uVar14 = snd_strerror();
            pcVar23 = "snd_config_string_add: %s";
            uVar15 = 0x158;
          }
          else {
            if (iVar5 != 2) goto LAB_00408664;
            lVar17 = snd_ctl_elem_info_get_min(acStack_340 + lVar13 + lVar11 + 0x80);
            lVar18 = snd_ctl_elem_info_get_max(acStack_340 + lVar13 + lVar11 + 0x80);
            lVar19 = snd_ctl_elem_info_get_step(acStack_340 + lVar13 + lVar11 + 0x80);
            if (lVar19 == 0) {
              sprintf(local_200,"%li - %li",lVar17,lVar18);
            }
            else {
              sprintf(local_200,"%li - %li (step %li)",lVar17,lVar18,lVar19);
            }
            iVar3 = FUN_004072e0(local_238,"range",local_200);
            if (iVar3 < 0) {
              uVar14 = snd_strerror();
              pcVar23 = "snd_config_string_add: %s";
              uVar15 = 0x143;
              goto LAB_00408230;
            }
            iVar3 = snd_ctl_elem_info_is_tlv_readable(acStack_340 + lVar13 + lVar11 + 0x80);
            uVar15 = local_238;
            if (iVar3 != 0) {
              iVar3 = snd_ctl_elem_tlv_read(param_1,param_2,local_100,0x100);
              if (-1 < iVar3) {
                iVar3 = snd_ctl_elem_info_is_tlv_writable(acStack_340 + lVar13 + lVar11 + 0x80);
                if (((iVar3 != 0) && (uVar10 = (local_100[1] >> 2) + 2, uVar10 < 0x40)) &&
                   (__ptr = malloc((long)(int)(uVar10 * 8 + 1)), __ptr != (void *)0x0)) {
                  lVar17 = 0;
                  do {
                    puVar1 = local_100 + lVar17;
                    lVar18 = lVar17 * 8;
                    lVar17 = lVar17 + 1;
                    sprintf((char *)((long)__ptr + lVar18),"%08x",(ulong)*puVar1);
                  } while ((int)lVar17 < (int)uVar10);
                  iVar3 = FUN_004072e0(uVar15,&DAT_004115f8,__ptr);
                  free(__ptr);
                  if (-1 < iVar3) goto LAB_00408594;
                  uVar14 = snd_strerror(iVar3);
                  pcVar23 = "snd_config_string_add: %s";
                  uVar15 = 0xbb;
LAB_00408580:
                  pcVar16 = "add_tlv_comments";
                  goto LAB_0040858c;
                }
LAB_00408594:
                iVar3 = snd_tlv_parse_dB_info(local_100,0x100,&local_228);
                if (0 < iVar3) {
                  uVar22 = snd_ctl_elem_info_get_min(acStack_340 + lVar13 + lVar11 + 0x80);
                  uVar20 = snd_ctl_elem_info_get_max(acStack_340 + lVar13 + lVar11 + 0x80);
                  snd_tlv_get_dB_range(local_228,uVar22,uVar20,&local_220,&local_218);
                  FUN_00407334(uVar15,"dbmin",local_220);
                  FUN_00407334(uVar15,"dbmax",local_218);
                  iVar3 = snd_ctl_elem_info_get_type(acStack_340 + lVar13 + lVar11 + 0x80);
                  if (iVar3 == 2) {
                    iVar3 = FUN_004071b8(uVar15,"dbvalue",1,&local_208);
                    if (iVar3 < 0) {
                      uVar14 = snd_strerror();
                      pcVar23 = "snd_config_compound_add: %s";
                      uVar15 = 0xd0;
                    }
                    else {
                      uVar10 = snd_ctl_elem_info_get_count(acStack_340 + lVar13 + lVar11 + 0x80);
                      uVar24 = 0;
                      do {
                        uVar15 = local_228;
                        if (uVar10 <= (uint)uVar24) goto LAB_00408664;
                        uVar21 = snd_ctl_elem_value_get_integer
                                           (acStack_340 + lVar11 + 0x80,uVar24 & 0xffffffff);
                        iVar3 = snd_tlv_convert_to_dB(uVar15,uVar22,uVar20,uVar21,&local_210);
                        uVar15 = local_208;
                        if (iVar3 < 0) {
                          uVar14 = snd_strerror();
                          pcVar23 = "snd_tlv_convert_to_dB: %s";
                          uVar15 = 0xd8;
                          goto LAB_00408580;
                        }
                        uVar21 = FUN_00407180(uVar24);
                        uVar24 = uVar24 + 1;
                        iVar3 = FUN_00407334(uVar15,uVar21,local_210);
                      } while (-1 < iVar3);
                      uVar14 = snd_strerror();
                      pcVar23 = "snd_config_integer_add: %s";
                      uVar15 = 0xdd;
                    }
                    goto LAB_00408580;
                  }
                }
              }
            }
LAB_00408664:
            snd_ctl_elem_info_get_interface(acStack_340 + lVar13 + lVar11 + 0x80);
            local_230 = snd_ctl_elem_iface_name();
            iVar3 = FUN_004072e0(local_240,"iface",local_230);
            if (iVar3 < 0) {
              uVar14 = snd_strerror();
              pcVar23 = "snd_config_string_add: %s";
              uVar15 = 0x17b;
            }
            else if ((iVar6 == 0) || (iVar3 = FUN_00407334(local_240,"device",iVar6), -1 < iVar3)) {
              if ((iVar7 == 0) || (iVar3 = FUN_00407334(local_240,"subdevice",iVar7), -1 < iVar3)) {
                iVar3 = FUN_004072e0(local_240,&DAT_0041177f,uVar14);
                if (iVar3 < 0) {
                  uVar14 = snd_strerror();
                  pcVar23 = "snd_config_string_add: %s";
                  uVar15 = 0x18e;
                }
                else if ((iVar8 == 0) || (iVar3 = FUN_00407334(local_240,"index",iVar8), -1 < iVar3)
                        ) {
                  uVar14 = local_240;
                  if (iVar5 - 4U < 2) {
                    if (iVar5 != 4) {
                      uVar9 = 0xb0;
                    }
                    lVar19 = (ulong)uVar9 * 2;
                    lVar17 = -(lVar19 + 0x10U & 0x3fffffff0);
                    lVar18 = snd_ctl_elem_value_get_bytes(acStack_340 + lVar11 + 0x80);
                    pcVar23 = acStack_340 + lVar17 + lVar13 + lVar11 + 0x80;
                    for (uVar24 = 0; uVar14 = local_240, uVar24 < uVar9;
                        uVar24 = (ulong)((int)uVar24 + 1)) {
                      bVar2 = *(byte *)(lVar18 + uVar24);
                      *pcVar23 = "0123456789abcdef"[bVar2 >> 4];
                      pcVar23[1] = "0123456789abcdef"[(ulong)bVar2 & 0xf];
                      pcVar23 = pcVar23 + 2;
                    }
                    acStack_340[lVar19 + lVar17 + lVar13 + lVar11 + 0x80] = '\0';
                    iVar3 = FUN_004072e0(uVar14,"value",
                                         acStack_340 + lVar17 + lVar13 + lVar11 + 0x80);
                    if (iVar3 < 0) {
                      uVar14 = snd_strerror();
                      FUN_0040af80("get_control",0x1ac,"snd_config_string_add: %s",uVar14);
                      return iVar3;
                    }
                  }
                  else {
                    if (uVar9 != 1) {
                      iVar3 = FUN_004071b8(local_240,"value",1,&local_208);
                      if (iVar3 < 0) {
                        uVar14 = snd_strerror();
                        pcVar23 = "snd_config_compound_add: %s";
                        uVar15 = 0x1e4;
                      }
                      else {
                        switch(iVar5) {
                        case 1:
                          uVar24 = 0;
                          do {
                            uVar14 = local_208;
                            if (uVar9 <= (uint)uVar24) goto LAB_00408a44;
                            uVar15 = FUN_00407180(uVar24);
                            iVar3 = snd_ctl_elem_value_get_boolean
                                              (acStack_340 + lVar11 + 0x80,uVar24 & 0xffffffff);
                            pcVar23 = "false";
                            if (iVar3 != 0) {
                              pcVar23 = "true";
                            }
                            uVar24 = uVar24 + 1;
                            iVar3 = FUN_004072e0(uVar14,uVar15,pcVar23);
                          } while (-1 < iVar3);
                          uVar14 = snd_strerror();
                          pcVar23 = "snd_config_string_add: %s";
                          uVar15 = 0x1ed;
                          break;
                        case 2:
                          uVar24 = 0;
                          do {
                            uVar14 = local_208;
                            if (uVar9 <= (uint)uVar24) goto LAB_00408a44;
                            uVar15 = FUN_00407180(uVar24);
                            uVar22 = snd_ctl_elem_value_get_integer
                                               (acStack_340 + lVar11 + 0x80,uVar24 & 0xffffffff);
                            uVar24 = uVar24 + 1;
                            iVar3 = FUN_00407334(uVar14,uVar15,uVar22);
                          } while (-1 < iVar3);
                          uVar14 = snd_strerror();
                          pcVar23 = "snd_config_integer_add: %s";
                          uVar15 = 0x1f6;
                          break;
                        case 3:
                          uVar24 = 0;
                          do {
                            if (uVar9 <= (uint)uVar24) goto LAB_00408a44;
                            uVar4 = snd_ctl_elem_value_get_enumerated
                                              (acStack_340 + lVar11 + 0x80,uVar24 & 0xffffffff);
                            uVar14 = local_210;
                            uVar15 = FUN_00407180(uVar4);
                            iVar3 = snd_config_search(uVar14,uVar15,local_100);
                            uVar14 = local_208;
                            if (iVar3 == 0) {
                              iVar3 = snd_config_get_string
                                                (CONCAT44(local_100[1],local_100[0]),&local_230);
                              uVar14 = local_208;
                              if (iVar3 != 0) {
                                uVar9 = 0x20b;
                                goto LAB_00408bcc;
                              }
                              uVar15 = FUN_00407180(uVar24);
                              iVar3 = FUN_004072e0(uVar14,uVar15,local_230);
                            }
                            else {
                              uVar15 = FUN_00407180(uVar24);
                              iVar3 = FUN_00407334(uVar14,uVar15,uVar4);
                            }
                            uVar24 = uVar24 + 1;
                          } while (-1 < iVar3);
                          uVar14 = snd_strerror();
                          pcVar23 = "snd_config add: %s";
                          uVar15 = 0x211;
                          break;
                        default:
                          uVar14 = 0x217;
                          goto LAB_00408c40;
                        case 6:
                          uVar24 = 0;
                          do {
                            uVar14 = local_208;
                            if (uVar9 <= (uint)uVar24) goto LAB_00408a44;
                            uVar15 = FUN_00407180(uVar24);
                            uVar22 = snd_ctl_elem_value_get_integer64
                                               (acStack_340 + lVar11 + 0x80,uVar24 & 0xffffffff);
                            uVar24 = uVar24 + 1;
                            iVar3 = FUN_0040728c(uVar14,uVar15,uVar22);
                          } while (-1 < iVar3);
                          uVar14 = snd_strerror();
                          pcVar23 = "snd_config_integer64_add: %s";
                          uVar15 = 0x1ff;
                        }
                      }
                      goto LAB_00408230;
                    }
                    switch(iVar5) {
                    case 1:
                      iVar3 = snd_ctl_elem_value_get_boolean(acStack_340 + lVar11 + 0x80,0);
                      pcVar23 = "false";
                      if (iVar3 != 0) {
                        pcVar23 = "true";
                      }
                      iVar3 = FUN_004072e0(uVar14,"value",pcVar23);
                      if (iVar3 < 0) {
                        uVar14 = snd_strerror();
                        pcVar23 = "snd_config_string_add: %s";
                        uVar15 = 0x1ba;
                        goto LAB_00408230;
                      }
                      break;
                    case 2:
                      uVar15 = snd_ctl_elem_value_get_integer(acStack_340 + lVar11 + 0x80,0);
                      iVar3 = FUN_00407334(uVar14,"value",uVar15);
                      if (iVar3 < 0) {
                        uVar14 = snd_strerror();
                        pcVar23 = "snd_config_integer_add: %s";
                        uVar15 = 0x1c1;
                        goto LAB_00408230;
                      }
                      break;
                    case 3:
                      uVar4 = snd_ctl_elem_value_get_enumerated(acStack_340 + lVar11 + 0x80,0);
                      uVar14 = FUN_00407180(uVar4);
                      iVar3 = snd_config_search(local_210,uVar14,local_100);
                      if (iVar3 == 0) {
                        iVar3 = snd_config_get_string
                                          (CONCAT44(local_100[1],local_100[0]),&local_230);
                        if (iVar3 != 0) {
                          uVar9 = 0x1d3;
LAB_00408bcc:
                    /* WARNING: Subroutine does not return */
                          __assert_fail("err == 0","state.c",uVar9,"get_control");
                        }
                        iVar3 = FUN_004072e0(local_240,"value",local_230);
                      }
                      else {
                        iVar3 = FUN_00407334(local_240,"value",uVar4);
                      }
                      if (iVar3 < 0) {
                        uVar14 = snd_strerror();
                        FUN_0040af80("get_control",0x1d9,"snd_config add: %s",uVar14);
                      }
                      break;
                    default:
                      uVar14 = 0x1dd;
LAB_00408c40:
                      FUN_0040af80("get_control",uVar14,"Unknown control type: %d\n",iVar5);
                      return -0x16;
                    case 6:
                      uVar15 = snd_ctl_elem_value_get_integer64(acStack_340 + lVar11 + 0x80,0);
                      iVar3 = FUN_0040728c(uVar14,"value",uVar15);
                      if (iVar3 < 0) {
                        uVar14 = snd_strerror();
                        pcVar23 = "snd_config_integer64_add: %s";
                        uVar15 = 0x1c8;
                        goto LAB_00408230;
                      }
                    }
                  }
LAB_00408a44:
                  iVar3 = snd_config_add(local_240,local_238);
                  if (-1 < iVar3) {
                    return 0;
                  }
                  uVar14 = snd_strerror();
                  pcVar23 = "snd_config_add: %s";
                  uVar15 = 0x21e;
                }
                else {
                  uVar14 = snd_strerror();
                  pcVar23 = "snd_config_integer_add: %s";
                  uVar15 = 0x194;
                }
              }
              else {
                uVar14 = snd_strerror();
                pcVar23 = "snd_config_integer_add: %s";
                uVar15 = 0x188;
              }
            }
            else {
              uVar14 = snd_strerror();
              pcVar23 = "snd_config_integer_add: %s";
              uVar15 = 0x181;
            }
          }
        }
      }
    }
  }
LAB_00408230:
  pcVar16 = "get_control";
LAB_0040858c:
  FUN_0040af80(pcVar16,uVar15,pcVar23,uVar14);
  return iVar3;
}

