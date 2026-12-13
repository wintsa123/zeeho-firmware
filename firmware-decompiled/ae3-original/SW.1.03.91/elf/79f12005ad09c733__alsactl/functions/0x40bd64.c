// 功能：功能未能确认；可见对 strncasecmp、snd_ctl_elem_id_clear 的调用。
// rea decompile_all
// name: FUN_0040bd64
// address: 0x40bd64
// body: available
// range: 0x40bd64-0x40c677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040bd64(long param_1,byte *param_2,byte *param_3)

{
  char *__nptr;
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  longlong lVar14;
  size_t sVar15;
  ushort **ppuVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  code *pcVar21;
  long local_8;
  
  iVar3 = strncasecmp((char *)param_2,"numid",5);
  if (iVar3 == 0) {
    pcVar21 = snd_ctl_elem_id_set_numid;
    goto LAB_0040c62c;
  }
  iVar3 = strncasecmp((char *)param_2,"iface",5);
  if ((((iVar3 == 0) || (iVar3 = strncasecmp((char *)param_2,"interface",9), iVar3 == 0)) ||
      (iVar3 = strncasecmp((char *)param_2,"reset",5), iVar3 == 0)) ||
     (iVar3 = strncasecmp((char *)param_2,"search",6), iVar3 == 0)) {
    if (*param_3 == 0) {
      iVar3 = 0;
      iVar4 = strncasecmp((char *)param_2,"search",6);
      if (iVar4 == 0) {
LAB_0040be98:
        snd_ctl_elem_id_clear(*(undefined8 *)(param_1 + 0x50));
        snd_ctl_elem_id_set_interface(*(undefined8 *)(param_1 + 0x50),0xffffffff);
        snd_ctl_elem_id_set_device(*(undefined8 *)(param_1 + 0x50),0xffffffff);
        snd_ctl_elem_id_set_subdevice(*(undefined8 *)(param_1 + 0x50),0xffffffff);
        snd_ctl_elem_id_set_name(*(undefined8 *)(param_1 + 0x50),&DAT_004120db);
        snd_ctl_elem_id_set_index(*(undefined8 *)(param_1 + 0x50),0xffffffff);
        if (*param_3 == 0) {
          return 0;
        }
LAB_0040be78:
        snd_ctl_elem_id_set_interface(*(undefined8 *)(param_1 + 0x50),iVar3);
        goto LAB_0040be84;
      }
    }
    else {
      iVar3 = 0;
    }
    do {
      pcVar9 = (char *)snd_ctl_elem_iface_name(iVar3);
      iVar4 = strcasecmp((char *)param_3,pcVar9);
      if (iVar4 == 0) {
        iVar4 = strncasecmp((char *)param_2,"reset",5);
        if (iVar4 == 0) {
          snd_ctl_elem_id_clear(*(undefined8 *)(param_1 + 0x50));
        }
        iVar4 = strncasecmp((char *)param_2,"search",5);
        if (iVar4 == 0) goto LAB_0040be98;
        goto LAB_0040be78;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 7);
    pcVar9 = "unknown control interface name \'%s\'";
    param_2 = param_3;
LAB_0040bf08:
    FUN_0040b7c0(param_1,pcVar9,param_2);
    return -0x16;
  }
  iVar3 = strncasecmp((char *)param_2,"device",6);
  if (iVar3 == 0) {
    pcVar21 = snd_ctl_elem_id_set_device;
LAB_0040c62c:
    uVar19 = strtol((char *)param_3,(char **)0x0,0);
    (*pcVar21)(*(undefined8 *)(param_1 + 0x50),uVar19 & 0xffffffff);
LAB_0040be84:
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    return 0;
  }
  iVar3 = strncasecmp((char *)param_2,"subdev",6);
  if (iVar3 == 0) {
    pcVar21 = snd_ctl_elem_id_set_subdevice;
    goto LAB_0040c62c;
  }
  iVar3 = strncasecmp((char *)param_2,"name",4);
  if (iVar3 == 0) {
    snd_ctl_elem_id_set_name(*(undefined8 *)(param_1 + 0x50),param_3);
    uVar5 = 0xffffffff;
    iVar3 = 0;
    goto LAB_0040bf74;
  }
  iVar3 = strncasecmp((char *)param_2,"index",5);
  if (iVar3 == 0) {
    pcVar21 = snd_ctl_elem_id_set_index;
    goto LAB_0040c62c;
  }
  iVar3 = strncasecmp((char *)param_2,"values",6);
  if ((iVar3 != 0) && (iVar3 = strncasecmp((char *)param_2,"value",5), iVar3 != 0)) {
    pcVar9 = "unknown CTL{} attribute \'%s\'";
    goto LAB_0040bf08;
  }
  iVar3 = FUN_0040bcc0(param_1,1);
  if (iVar3 < 0) {
    FUN_0040b7c0(param_1,"control element not found");
    return iVar3;
  }
  iVar4 = strncasecmp((char *)param_2,"values",6);
  uVar5 = snd_ctl_elem_info_get_type(*(undefined8 *)(param_1 + 0x58));
  uVar6 = snd_ctl_elem_info_get_count(*(undefined8 *)(param_1 + 0x58));
  switch(uVar5) {
  case 1:
    for (uVar5 = 0; uVar6 != uVar5; uVar5 = uVar5 + 1) {
      for (; *param_3 == 0x20; param_3 = param_3 + 1) {
      }
      if (*param_3 == 0) {
        pcVar9 = "missing some ctl values (line %i)";
        uVar5 = *(uint *)(param_1 + 0x28);
        goto LAB_0040c58c;
      }
      iVar3 = strncasecmp((char *)param_3,"true",4);
      if (((iVar3 == 0) || (iVar3 = strncasecmp((char *)param_3,"yes",3), iVar3 == 0)) ||
         (iVar3 = strncasecmp((char *)param_3,"on",2), iVar3 == 0)) {
        bVar2 = true;
      }
      else {
        iVar3 = strncasecmp((char *)param_3,"1",1);
        bVar2 = iVar3 == 0;
      }
      snd_ctl_elem_value_set_boolean(*(undefined8 *)(param_1 + 0x60),uVar5,bVar2);
      if (iVar4 != 0) {
        pcVar9 = strchr((char *)param_3,0x2c);
        if (pcVar9 == (char *)0x0) {
          sVar15 = strlen((char *)param_3);
          param_3 = param_3 + (sVar15 - 1);
        }
        else {
          param_3 = (byte *)(pcVar9 + 1);
        }
      }
    }
    break;
  case 2:
    for (uVar5 = 0; uVar6 != uVar5; uVar5 = uVar5 + 1) {
      for (; *param_3 == 0x20; param_3 = param_3 + 1) {
      }
      pcVar9 = strchr((char *)param_3,0x2c);
      if (pcVar9 != (char *)0x0) {
        *pcVar9 = '\0';
      }
      FUN_0040b2a8(param_3,0x20);
      if (pcVar9 == (char *)0x0) {
        sVar15 = strlen((char *)param_3);
        uVar8 = (uint)sVar15;
      }
      else {
        uVar8 = (int)pcVar9 - (int)param_3;
      }
      if (uVar8 < 2) {
LAB_0040c360:
        uVar10 = *(undefined8 *)(param_1 + 0x60);
        lVar17 = strtol((char *)param_3,(char **)0x0,0);
      }
      else {
        if (param_3[uVar8 - 1] == 0x25) {
          lVar17 = strtol((char *)param_3,(char **)0x0,0);
          lVar11 = snd_ctl_elem_info_get_max(*(undefined8 *)(param_1 + 0x58));
          lVar12 = snd_ctl_elem_info_get_min(*(undefined8 *)(param_1 + 0x58));
          lVar13 = snd_ctl_elem_info_get_min(*(undefined8 *)(param_1 + 0x58));
          lVar17 = (long)(int)((double)lVar13 + (double)((lVar11 - lVar12) * lVar17) * 0.01);
        }
        else {
          if (((uVar8 == 2) || (param_3[uVar8 - 2] != 100)) || (param_3[uVar8 - 1] != 0x42))
          goto LAB_0040c360;
          lVar17 = strtol((char *)param_3,(char **)0x0,0);
          iVar3 = (int)lVar17 * 100;
          pcVar18 = strchr((char *)param_3,0x2e);
          if (pcVar18 != (char *)0x0) {
            ppuVar16 = __ctype_b_loc();
            if (((*ppuVar16)[(byte)pcVar18[-1]] >> 0xb & 1) != 0) {
              __nptr = pcVar18 + 1;
              if (((*ppuVar16)[(byte)pcVar18[-2]] >> 0xb & 1) == 0) {
                if (iVar3 < 0) {
                  lVar17 = strtol(__nptr,(char **)0x0,0);
                  iVar3 = iVar3 + (int)lVar17 * -10;
                }
                else {
                  lVar17 = strtol(__nptr,(char **)0x0,0);
                  iVar3 = iVar3 + (int)lVar17 * 10;
                }
              }
              else if (iVar3 < 0) {
                lVar17 = strtol(__nptr,(char **)0x0,0);
                iVar3 = iVar3 - (int)lVar17;
              }
              else {
                lVar17 = strtol(__nptr,(char **)0x0,0);
                iVar3 = iVar3 + (int)lVar17;
              }
            }
          }
          uVar10 = snd_hctl_ctl(*(undefined8 *)(param_1 + 0x40));
          iVar3 = snd_ctl_convert_from_dB
                            (uVar10,*(undefined8 *)(param_1 + 0x50),(long)iVar3,&local_8,0xffffffff)
          ;
          if (iVar3 < 0) {
            FUN_0040b150("set_ctl_value",399,
                         "unable to convert dB value \'%s\' to internal integer range",param_3);
            goto LAB_0040c318;
          }
          lVar17 = local_8;
        }
        uVar10 = *(undefined8 *)(param_1 + 0x60);
      }
      snd_ctl_elem_value_set_integer(uVar10,uVar5,lVar17);
      if (iVar4 != 0) {
        if (pcVar9 == (char *)0x0) {
          sVar15 = strlen((char *)param_3);
          param_3 = param_3 + (sVar15 - 1);
        }
        else {
          param_3 = (byte *)(pcVar9 + 1);
        }
      }
    }
    break;
  case 3:
    for (uVar5 = 0; uVar6 != uVar5; uVar5 = uVar5 + 1) {
      while( true ) {
        bVar1 = *param_3;
        if (bVar1 != 0x20) break;
        param_3 = param_3 + 1;
      }
      pcVar9 = strchr((char *)param_3,0x2c);
      ppuVar16 = __ctype_b_loc();
      if ((((*ppuVar16)[bVar1] >> 0xb & 1) == 0) && (bVar1 != 0x2d)) {
        if (pcVar9 != (char *)0x0) {
          *pcVar9 = '\0';
        }
        FUN_0040b2a8(param_3,0x20);
        uVar8 = 0;
        uVar7 = snd_ctl_elem_info_get_items(*(undefined8 *)(param_1 + 0x58));
        while( true ) {
          if (uVar7 == uVar8) {
            FUN_0040b7c0(param_1,"wrong enum identifier \'%s\'",param_3);
            goto LAB_0040c4d4;
          }
          snd_ctl_elem_info_set_item(*(undefined8 *)(param_1 + 0x58),uVar8);
          lVar17 = snd_hctl_find_elem(*(undefined8 *)(param_1 + 0x40),
                                      *(undefined8 *)(param_1 + 0x50));
          if (lVar17 == 0) {
            iVar3 = -2;
            goto LAB_0040c318;
          }
          iVar3 = snd_hctl_elem_info(lVar17,*(undefined8 *)(param_1 + 0x58));
          if (iVar3 < 0) goto LAB_0040c318;
          pcVar18 = (char *)snd_ctl_elem_info_get_item_name(*(undefined8 *)(param_1 + 0x58));
          iVar3 = strcasecmp(pcVar18,(char *)param_3);
          if (iVar3 == 0) break;
          uVar8 = uVar8 + 1;
        }
        uVar19 = (ulong)uVar8;
        uVar10 = *(undefined8 *)(param_1 + 0x60);
      }
      else {
        uVar10 = *(undefined8 *)(param_1 + 0x60);
        uVar19 = strtol((char *)param_3,(char **)0x0,0);
        uVar19 = uVar19 & 0xffffffff;
      }
      snd_ctl_elem_value_set_enumerated(uVar10,uVar5,uVar19);
      if (iVar4 != 0) {
        if (pcVar9 == (char *)0x0) {
          sVar15 = strlen((char *)param_3);
          param_3 = param_3 + (sVar15 - 1);
        }
        else {
          param_3 = (byte *)(pcVar9 + 1);
        }
      }
    }
    break;
  case 4:
  case 5:
    bVar2 = uVar5 == 5;
    uVar5 = uVar6;
    if (bVar2) {
      uVar5 = 0xb0;
    }
    for (; *param_3 == 0x20; param_3 = param_3 + 1) {
    }
    sVar15 = strlen((char *)param_3);
    uVar19 = 0;
    if (sVar15 == uVar5 << 1) {
      while (uVar20 = uVar19 & 0xffffffff, (uint)uVar19 < uVar5) {
        iVar3 = FUN_0040b23c(param_3[uVar19]);
        uVar6 = iVar3 << 4;
        uVar8 = FUN_0040b23c(param_3[uVar19 + 1]);
        if (0xff < (int)(uVar6 | uVar8)) {
          FUN_0040b7c0(param_1,"bad ctl hexa value");
          goto LAB_0040c4d4;
        }
        snd_ctl_elem_value_set_byte(*(undefined8 *)(param_1 + 0x60),uVar20 & 0xffffffff);
        uVar19 = uVar19 + 2;
      }
      break;
    }
    pcVar9 = "bad ctl value hexa length (should be %u bytes)";
    goto LAB_0040c58c;
  case 6:
    for (uVar5 = 0; uVar6 != uVar5; uVar5 = uVar5 + 1) {
      for (; *param_3 == 0x20; param_3 = param_3 + 1) {
      }
      uVar10 = *(undefined8 *)(param_1 + 0x60);
      lVar14 = strtoll((char *)param_3,(char **)0x0,0);
      snd_ctl_elem_value_set_integer64(uVar10,uVar5,lVar14);
      if (iVar4 != 0) {
        pcVar9 = strchr((char *)param_3,0x2c);
        if (pcVar9 == (char *)0x0) {
          sVar15 = strlen((char *)param_3);
          param_3 = param_3 + (sVar15 - 1);
        }
        else {
          param_3 = (byte *)(pcVar9 + 1);
        }
      }
    }
    break;
  default:
    pcVar9 = "unknown element type \'%i\'";
LAB_0040c58c:
    FUN_0040b7c0(param_1,pcVar9,uVar5);
LAB_0040c4d4:
    iVar3 = -0x16;
LAB_0040c318:
    uVar5 = *(uint *)(param_1 + 0x38) | 2;
LAB_0040bf74:
    *(uint *)(param_1 + 0x38) = uVar5;
    return iVar3;
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffffffd;
  snd_ctl_elem_value_set_id(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x50));
  uVar10 = snd_hctl_ctl(*(undefined8 *)(param_1 + 0x40));
  iVar3 = snd_ctl_elem_write(uVar10,*(undefined8 *)(param_1 + 0x60));
  if (iVar3 < 0) {
    uVar10 = snd_strerror();
    FUN_0040b7c0(param_1,"value write error: %s",uVar10);
    return iVar3;
  }
  return iVar3;
}

