// 功能：功能未能确认；可见对 strncasecmp、snd_ctl_elem_id_get_numid 的调用。
// rea decompile_all
// name: FUN_0040c678
// address: 0x40c678
// body: available
// range: 0x40c678-0x40d193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0040c678(long param_1,char *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  long local_10;
  long local_8;
  
  iVar3 = strncasecmp(param_2,"numid",5);
  if (iVar3 == 0) {
    uVar6 = snd_ctl_elem_id_get_numid(*(undefined8 *)(param_1 + 0x50));
LAB_0040c6b8:
    uVar6 = uVar6 & 0xffffffff;
  }
  else {
    iVar3 = strncasecmp(param_2,"iface",5);
    if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,"interface",9), iVar3 == 0)) {
      snd_ctl_elem_id_get_interface(*(undefined8 *)(param_1 + 0x50));
      pcVar7 = (char *)snd_ctl_elem_iface_name();
      return pcVar7;
    }
    iVar3 = strncasecmp(param_2,"device",6);
    if (iVar3 == 0) {
      uVar6 = snd_ctl_elem_id_get_device(*(undefined8 *)(param_1 + 0x50));
      goto LAB_0040c6b8;
    }
    iVar3 = strncasecmp(param_2,"subdev",6);
    if (iVar3 == 0) {
      uVar6 = snd_ctl_elem_id_get_subdevice(*(undefined8 *)(param_1 + 0x50));
      goto LAB_0040c6b8;
    }
    iVar3 = strncasecmp(param_2,"name",4);
    if (iVar3 == 0) {
      pcVar7 = (char *)snd_ctl_elem_id_get_name(*(undefined8 *)(param_1 + 0x50));
      return pcVar7;
    }
    iVar3 = strncasecmp(param_2,"index",5);
    if (iVar3 == 0) {
      uVar6 = snd_ctl_elem_id_get_index(*(undefined8 *)(param_1 + 0x50));
      goto LAB_0040c6b8;
    }
    iVar3 = strncasecmp(param_2,"type",4);
    if (iVar3 == 0) {
      iVar3 = FUN_0040bcc0(param_1,1);
      if (iVar3 == 0) {
        snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
        pcVar7 = (char *)snd_ctl_elem_type_name();
        return pcVar7;
      }
      return (char *)0x0;
    }
    iVar3 = strncasecmp(param_2,"attr",4);
    if (iVar3 == 0) {
      iVar3 = FUN_0040bcc0(param_1,1);
      if (iVar3 != 0) {
        return (char *)0x0;
      }
      DAT_00423f20 = 0;
      iVar3 = snd_ctl_elem_info_is_readable(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"r");
      }
      iVar3 = snd_ctl_elem_info_is_writable(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"w");
      }
      iVar3 = snd_ctl_elem_info_is_volatile(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"v");
      }
      iVar3 = snd_ctl_elem_info_is_inactive(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"i");
      }
      iVar3 = snd_ctl_elem_info_is_locked(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"l");
      }
      iVar3 = snd_ctl_elem_info_is_tlv_readable(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"R");
      }
      iVar3 = snd_ctl_elem_info_is_tlv_writable(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"W");
      }
      iVar3 = snd_ctl_elem_info_is_tlv_commandable(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"C");
      }
      iVar3 = snd_ctl_elem_info_is_owner(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 != 0) {
        strcat(&DAT_00423f20,"o");
      }
      iVar3 = snd_ctl_elem_info_is_user(*(undefined8 *)(param_1 + 0x58));
      if (iVar3 == 0) goto LAB_0040cb48;
      strcat(&DAT_00423f20,"u");
      goto LAB_0040c97c;
    }
    iVar3 = strncasecmp(param_2,"owner",5);
    if (iVar3 == 0) {
      iVar3 = FUN_0040bcc0(param_1,1);
      if (iVar3 != 0) {
        return (char *)0x0;
      }
      iVar3 = snd_ctl_elem_info_get_owner(*(undefined8 *)(param_1 + 0x58));
      uVar6 = (ulong)iVar3;
    }
    else {
      iVar3 = strncasecmp(param_2,"count",5);
      if (iVar3 == 0) {
        iVar3 = FUN_0040bcc0(param_1,1);
        if (iVar3 != 0) {
          return (char *)0x0;
        }
        uVar6 = snd_ctl_elem_info_get_count(*(undefined8 *)(param_1 + 0x58));
        goto LAB_0040c6b8;
      }
      iVar3 = strncasecmp(param_2,"min",3);
      if (iVar3 == 0) {
        iVar3 = FUN_0040bcc0(param_1,1);
        if (iVar3 != 0) {
          return (char *)0x0;
        }
        iVar3 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
        if (iVar3 == 6) {
          uVar6 = snd_ctl_elem_info_get_min64(*(undefined8 *)(param_1 + 0x58));
        }
        else {
          if (iVar3 != 2) goto LAB_0040cb3c;
          uVar6 = snd_ctl_elem_info_get_min(*(undefined8 *)(param_1 + 0x58));
        }
      }
      else {
        iVar3 = strncasecmp(param_2,"max",3);
        if (iVar3 == 0) {
          iVar3 = FUN_0040bcc0(param_1,1);
          if (iVar3 != 0) {
            return (char *)0x0;
          }
          iVar3 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
          if (iVar3 == 6) {
            uVar6 = snd_ctl_elem_info_get_max64(*(undefined8 *)(param_1 + 0x58));
          }
          else {
            if (iVar3 != 2) goto LAB_0040cb3c;
            uVar6 = snd_ctl_elem_info_get_max(*(undefined8 *)(param_1 + 0x58));
          }
        }
        else {
          iVar3 = strncasecmp(param_2,"step",3);
          if (iVar3 != 0) {
            iVar3 = strncasecmp(param_2,"items",5);
            if (iVar3 == 0) {
              iVar3 = FUN_0040bcc0(param_1,1);
              if (iVar3 != 0) {
                return (char *)0x0;
              }
              iVar3 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
              if (iVar3 == 3) {
                uVar6 = snd_ctl_elem_info_get_items(*(undefined8 *)(param_1 + 0x58));
                goto LAB_0040c6b8;
              }
            }
            else {
              iVar3 = strncasecmp(param_2,"value",5);
              if (iVar3 == 0) {
                iVar3 = FUN_0040bcc0(param_1,3);
                if (iVar3 != 0) {
                  return (char *)0x0;
                }
                iVar3 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
                uVar4 = snd_ctl_elem_info_get_count(*(undefined8 *)(param_1 + 0x58));
                DAT_00424020 = 0;
                switch(iVar3) {
                case 1:
                  for (uVar12 = 0; uVar4 != uVar12; uVar12 = uVar12 + 1) {
                    if (uVar12 != 0) {
                      FUN_0040b2e8(&DAT_00424020,&DAT_004120c3,0x400);
                    }
                    iVar3 = snd_ctl_elem_value_get_boolean(*(undefined8 *)(param_1 + 0x60),uVar12);
                    pcVar7 = "off";
                    if (iVar3 != 0) {
                      pcVar7 = "on";
                    }
                    FUN_0040b2e8(&DAT_00424020,pcVar7,0x400);
                  }
                  break;
                case 2:
                  for (uVar12 = 0; uVar4 != uVar12; uVar12 = uVar12 + 1) {
                    if (uVar12 != 0) {
                      FUN_0040b2e8(&DAT_00424020,&DAT_004120c3,0x400);
                    }
                    lVar10 = snd_ctl_elem_value_get_integer(*(undefined8 *)(param_1 + 0x60),uVar12);
                    snprintf(&DAT_00424420,0x10,"%li",lVar10);
                    FUN_0040b2e8(&DAT_00424020,&DAT_00424420,0x400);
                  }
                  break;
                case 3:
                  for (uVar12 = 0; uVar4 != uVar12; uVar12 = uVar12 + 1) {
                    if (uVar12 != 0) {
                      FUN_0040b2e8(&DAT_00424020,&DAT_004120c3,0x400);
                    }
                    uVar6 = snd_ctl_elem_value_get_enumerated
                                      (*(undefined8 *)(param_1 + 0x60),uVar12);
                    snprintf(&DAT_00424420,0x10,"%u",uVar6 & 0xffffffff);
                    FUN_0040b2e8(&DAT_00424020,&DAT_00424420,0x400);
                  }
                  break;
                case 4:
                case 5:
                  if (iVar3 == 5) {
                    uVar4 = 0xb0;
                  }
                  else if (0x1ff < uVar4) {
                    uVar4 = 0x400;
                  }
                  pbVar8 = (byte *)snd_ctl_elem_value_get_bytes(*(undefined8 *)(param_1 + 0x60));
                  pbVar1 = pbVar8 + -uVar4;
                  pcVar7 = &DAT_00424021;
                  for (; pbVar8 != pbVar1; pbVar8 = pbVar8 + 1) {
                    bVar2 = *pbVar8;
                    pcVar7[-1] = "0123456789abcdef"[bVar2 >> 4];
                    *pcVar7 = "0123456789abcdef"[(ulong)bVar2 & 0xf];
                    pcVar7 = pcVar7 + 2;
                  }
                  (&DAT_00424020)[(ulong)-uVar4 * 2] = 0;
                  return &DAT_00424020;
                case 6:
                  for (uVar12 = 0; uVar4 != uVar12; uVar12 = uVar12 + 1) {
                    if (uVar12 != 0) {
                      FUN_0040b2e8(&DAT_00424020,&DAT_004120c3,0x400);
                    }
                    uVar9 = snd_ctl_elem_value_get_integer64(*(undefined8 *)(param_1 + 0x60),uVar12)
                    ;
                    snprintf(&DAT_00424420,0x10,"%lli",uVar9);
                    FUN_0040b2e8(&DAT_00424020,&DAT_00424420,0x400);
                  }
                  break;
                default:
                  FUN_0040b7c0(param_1,"unknown element type \'%i\'",iVar3);
                  return (char *)0x0;
                }
                return &DAT_00424020;
              }
              iVar3 = strncasecmp(param_2,"dBmin",5);
              if (iVar3 == 0) {
                iVar3 = FUN_0040bcc0(param_1,1);
                if (iVar3 != 0) {
                  return (char *)0x0;
                }
                uVar9 = snd_hctl_ctl(*(undefined8 *)(param_1 + 0x40));
                iVar3 = snd_ctl_get_dB_range
                                  (uVar9,*(undefined8 *)(param_1 + 0x50),&local_10,&local_8);
                if (-1 < iVar3) {
LAB_0040ce6c:
                  iVar11 = (int)local_10 + (int)(local_10 / 100) * -100;
                  iVar3 = -iVar11;
                  if (-1 < iVar11) {
                    iVar3 = iVar11;
                  }
                  sprintf(&DAT_00423f20,"%li.%02idB",local_10 / 100,iVar3);
                  goto LAB_0040c97c;
                }
              }
              else {
                iVar3 = strncasecmp(param_2,"dBmax",5);
                if (iVar3 == 0) {
                  iVar3 = FUN_0040bcc0(param_1,1);
                  if (iVar3 != 0) {
                    return (char *)0x0;
                  }
                  uVar9 = snd_hctl_ctl(*(undefined8 *)(param_1 + 0x40));
                  iVar3 = snd_ctl_get_dB_range
                                    (uVar9,*(undefined8 *)(param_1 + 0x50),&local_10,&local_8);
                  if (-1 < iVar3) {
                    local_10 = local_8;
                    goto LAB_0040ce6c;
                  }
                }
                else {
                  iVar3 = strncasecmp(param_2,"enums",5);
                  if (iVar3 != 0) {
                    iVar3 = strncasecmp(param_2,"do_search",9);
                    if (iVar3 == 0) {
                      pcVar7 = strchr(param_2,0x20);
                      iVar3 = 0;
                      if (pcVar7 != (char *)0x0) {
                        lVar10 = strtol(pcVar7,(char **)0x0,0);
                        iVar3 = (int)lVar10;
                      }
                      iVar11 = snd_ctl_elem_id_malloc(&local_8);
                      if (iVar11 < 0) {
                        return (char *)0x0;
                      }
                      lVar10 = snd_hctl_first_elem(*(undefined8 *)(param_1 + 0x40));
                      do {
                        if (lVar10 == 0) {
                          snd_ctl_elem_id_free();
                          pcVar7 = strcpy(&DAT_00423f20,"0");
                          return pcVar7;
                        }
                        snd_hctl_elem_get_id(lVar10,local_8);
                        iVar11 = FUN_00406638(*(undefined8 *)(param_1 + 0x50),local_8);
                        if (iVar11 != 0) {
                          if (iVar3 < 1) {
                            strcpy(&DAT_00423f20,"1");
                            snd_ctl_elem_id_copy(*(undefined8 *)(param_1 + 0x50),local_8);
                            snd_ctl_elem_id_free(local_8);
                            FUN_0040b150("elemid_get",0x2c9,"do_ctl_search found a control");
                            goto LAB_0040c97c;
                          }
                          iVar3 = iVar3 + -1;
                        }
                        lVar10 = snd_hctl_elem_next(lVar10);
                      } while( true );
                    }
                    iVar3 = strncasecmp(param_2,"do_count",8);
                    if (iVar3 != 0) {
                      FUN_0040b7c0(param_1,"unknown ctl{} attribute \'%s\'",param_2);
                      return (char *)0x0;
                    }
                    iVar3 = snd_ctl_elem_id_malloc(&local_8);
                    if (iVar3 < 0) {
                      return (char *)0x0;
                    }
                    lVar10 = snd_hctl_first_elem(*(undefined8 *)(param_1 + 0x40));
                    uVar4 = 0;
                    for (; lVar10 != 0; lVar10 = snd_hctl_elem_next(lVar10)) {
                      snd_hctl_elem_get_id(lVar10,local_8);
                      iVar3 = FUN_00406638(*(undefined8 *)(param_1 + 0x50),local_8);
                      if (iVar3 != 0) {
                        uVar4 = uVar4 + 1;
                      }
                    }
                    snd_ctl_elem_id_free();
                    sprintf(&DAT_00423f20,"%u",(ulong)uVar4);
                    FUN_0040b150("elemid_get",0x2e2,"do_ctl_count found %s controls",&DAT_00423f20);
                    goto LAB_0040c97c;
                  }
                  iVar3 = FUN_0040bcc0(param_1,1);
                  if (iVar3 != 0) {
                    return (char *)0x0;
                  }
                  iVar3 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
                  if (iVar3 == 3) {
                    iVar11 = snd_ctl_elem_info_get_items(*(undefined8 *)(param_1 + 0x58));
                    strcpy(&DAT_00423f20,"|");
                    for (iVar3 = 0; iVar3 != iVar11; iVar3 = iVar3 + 1) {
                      snd_ctl_elem_info_set_item(*(undefined8 *)(param_1 + 0x58),iVar3);
                      lVar10 = snd_hctl_find_elem(*(undefined8 *)(param_1 + 0x40),
                                                  *(undefined8 *)(param_1 + 0x50));
                      if ((lVar10 == 0) ||
                         (iVar5 = snd_hctl_elem_info(lVar10,*(undefined8 *)(param_1 + 0x58)),
                         iVar5 < 0)) break;
                      uVar9 = snd_ctl_elem_info_get_item_name(*(undefined8 *)(param_1 + 0x58));
                      FUN_0040b2e8(&DAT_00423f20,uVar9,0x100);
                      FUN_0040b2e8(&DAT_00423f20,&DAT_0041226a,0x100);
                    }
                    return &DAT_00423f20;
                  }
                }
              }
            }
LAB_0040cb3c:
            DAT_00423f20 = 0;
LAB_0040cb48:
            return &DAT_00423f20;
          }
          iVar3 = FUN_0040bcc0(param_1,1);
          if (iVar3 != 0) {
            return (char *)0x0;
          }
          iVar3 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
          if (iVar3 == 6) {
            uVar6 = snd_ctl_elem_info_get_step64(*(undefined8 *)(param_1 + 0x58));
          }
          else {
            if (iVar3 != 2) goto LAB_0040cb3c;
            uVar6 = snd_ctl_elem_info_get_step(*(undefined8 *)(param_1 + 0x58));
          }
        }
      }
    }
  }
  sprintf(&DAT_00423f20,"%lli",uVar6);
LAB_0040c97c:
  return &DAT_00423f20;
}

