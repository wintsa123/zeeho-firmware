// 功能：功能未能确认；可见对 snd_ctl_elem_value_sizeof、snd_ctl_elem_info_sizeof 的调用。
// rea decompile_all
// name: FUN_0040935c
// address: 0x40935c
// body: available
// range: 0x40935c-0x409f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040935c(undefined8 param_1,undefined8 param_2,int *param_3,int param_4)

{
  undefined1 *__s;
  undefined1 *__s_00;
  undefined1 *__s_01;
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong *puVar22;
  undefined8 uVar23;
  char *pcVar24;
  long lVar25;
  long lVar26;
  undefined1 auStack_f0 [16];
  int local_4c;
  ulong local_38;
  ulong local_30;
  char *local_28;
  ulong local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  local_28 = (char *)0x0;
  local_20 = 0xffffffffffffffff;
  lVar12 = snd_ctl_elem_value_sizeof();
  lVar12 = -(lVar12 + 0x1eU & 0xfffffffffffffff0);
  __s = auStack_f0 + lVar12 + 0x10;
  sVar13 = snd_ctl_elem_value_sizeof();
  memset(__s,0,sVar13);
  lVar14 = snd_ctl_elem_info_sizeof();
  lVar14 = -(lVar14 + 0x1eU & 0xfffffffffffffff0);
  puVar4 = (undefined8 *)(auStack_f0 + lVar14 + lVar12);
  __s_00 = auStack_f0 + lVar14 + lVar12 + 0x10;
  sVar13 = snd_ctl_elem_info_sizeof();
  memset(__s_00,0,sVar13);
  iVar5 = snd_config_get_type(param_2);
  if (iVar5 != 0x400) {
    pcVar24 = "control is not a compound";
    uVar21 = 0x4c9;
LAB_0040940c:
    FUN_0040b060("set_control",uVar21,param_4,pcVar24);
    return 0xffffffea;
  }
  iVar5 = snd_config_get_id(param_2,&local_18);
  if (iVar5 < 0) {
    pcVar24 = "unable to get id";
    uVar21 = 0x4ce;
    goto LAB_0040940c;
  }
  iVar5 = atoi(local_18);
  if (*param_3 < iVar5) {
    *param_3 = iVar5;
  }
  lVar15 = snd_config_iterator_first(param_2);
  lVar16 = snd_config_iterator_next();
  local_4c = -1;
  lVar26 = 0;
  lVar25 = 0;
  while (lVar17 = snd_config_iterator_end(param_2), lVar15 != lVar17) {
    lVar15 = snd_config_iterator_entry(lVar15);
    iVar7 = snd_config_get_id(lVar15,&local_10);
    pcVar24 = local_10;
    if (-1 < iVar7) {
      iVar7 = strcmp(local_10,"comment");
      if (iVar7 == 0) {
        iVar7 = snd_config_get_type(lVar15);
        if (iVar7 != 0x400) {
          uVar21 = 0x4db;
          goto LAB_0040952c;
        }
        lVar26 = lVar15;
      }
      else {
        iVar7 = strcmp(pcVar24,"iface");
        if (iVar7 == 0) {
          iVar7 = snd_config_get_type(lVar15);
          if (iVar7 == 1) {
            snd_config_get_integer64(lVar15,&local_8);
LAB_00409584:
            local_4c = (int)local_8;
          }
          else {
            if (iVar7 == 0) {
              snd_config_get_integer(lVar15,&local_8);
              goto LAB_00409584;
            }
            if (iVar7 == 3) {
              local_4c = 0;
              snd_config_get_string(lVar15,&local_8);
              do {
                pcVar24 = (char *)snd_ctl_elem_iface_name(local_4c);
                iVar7 = strcasecmp(pcVar24,local_8);
                if (iVar7 == 0) goto LAB_00409588;
                local_4c = local_4c + 1;
              } while (local_4c != 7);
            }
            local_4c = -1;
          }
LAB_00409588:
        }
        else {
          iVar7 = strcmp(pcVar24,"device");
          if (iVar7 == 0) {
            iVar7 = snd_config_get_type(lVar15);
            if (iVar7 != 0) {
              uVar21 = 0x4e7;
LAB_0040952c:
              FUN_0040b060("set_control",uVar21,param_4,"control.%d.%s is invalid",iVar5,local_10);
              return 0xffffffea;
            }
            puVar22 = &local_38;
          }
          else {
            iVar7 = strcmp(pcVar24,"subdevice");
            if (iVar7 != 0) {
              iVar7 = strcmp(pcVar24,"name");
              if (iVar7 == 0) {
                iVar7 = snd_config_get_type(lVar15);
                if (iVar7 != 3) {
                  uVar21 = 0x4f7;
                  goto LAB_0040952c;
                }
                snd_config_get_string(lVar15,&local_28);
              }
              else {
                iVar7 = strcmp(pcVar24,"index");
                if (iVar7 == 0) {
                  iVar7 = snd_config_get_type(lVar15);
                  if (iVar7 != 0) {
                    uVar21 = 0x4ff;
                    goto LAB_0040952c;
                  }
                  puVar22 = &local_20;
                  goto LAB_00409624;
                }
                iVar7 = strcmp(pcVar24,"value");
                if (iVar7 == 0) {
                  lVar25 = lVar15;
                }
                else {
                  FUN_0040b060("set_control",0x509,param_4,"unknown control.%d.%s field",iVar5,
                               pcVar24);
                }
              }
              goto LAB_0040958c;
            }
            iVar7 = snd_config_get_type(lVar15);
            if (iVar7 != 0) {
              uVar21 = 0x4ef;
              goto LAB_0040952c;
            }
            puVar22 = &local_30;
          }
LAB_00409624:
          snd_config_get_integer(lVar15,puVar22);
        }
      }
    }
LAB_0040958c:
    lVar17 = snd_config_iterator_next(lVar16);
    lVar15 = lVar16;
    lVar16 = lVar17;
  }
  if (lVar25 == 0) {
    pcVar24 = "missing control.%d.value";
    uVar21 = 0x50c;
    goto LAB_004094c0;
  }
  if ((long)local_38 < 0) {
    local_38 = 0;
  }
  if ((long)local_30 < 0) {
    local_30 = 0;
  }
  if ((long)local_20 < 0) {
    local_20 = 0;
  }
  if (DAT_00423c20 == 0) {
    snd_ctl_elem_info_set_numid(__s_00,iVar5);
    uVar6 = snd_ctl_elem_info(param_1,__s_00);
    if ((int)uVar6 < 0) goto LAB_004097a0;
    goto LAB_004098cc;
  }
  uVar6 = 0xffffffea;
LAB_004097a0:
  if (local_28 == (char *)0x0) {
LAB_00409894:
    uVar21 = snd_strerror(uVar6);
    uVar23 = 0x52d;
LAB_004098c0:
    FUN_0040b060("set_control",uVar23,param_4,"failed to obtain info for control #%d (%s)",iVar5,
                 uVar21);
    return 0xfffffffe;
  }
  snd_ctl_elem_info_set_numid(__s_00,0);
  snd_ctl_elem_info_set_interface(__s_00,local_4c);
  snd_ctl_elem_info_set_device(__s_00,local_38 & 0xffffffff);
  snd_ctl_elem_info_set_subdevice(__s_00,local_30 & 0xffffffff);
  snd_ctl_elem_info_set_name(__s_00,local_28);
  snd_ctl_elem_info_set_index(__s_00,local_20 & 0xffffffff);
  uVar6 = snd_ctl_elem_info(param_1,__s_00);
  if ((int)uVar6 < 0 && lVar26 != 0) {
    iVar7 = FUN_00407dc4(lVar26,"user");
    if (iVar7 == 0) goto LAB_00409894;
    uVar6 = FUN_00407704(param_1,__s_00,lVar26);
    if ((int)uVar6 < 0) {
      uVar21 = snd_strerror();
      FUN_0040b060("set_control",0x527,param_4,"failed to add user control #%d (%s)",iVar5,uVar21);
      return uVar6;
    }
  }
  else if ((int)uVar6 < 0) goto LAB_00409894;
LAB_004098cc:
  iVar7 = snd_ctl_elem_info_get_numid(__s_00);
  iVar8 = snd_ctl_elem_info_get_interface(__s_00);
  uVar18 = snd_ctl_elem_info_get_device(__s_00);
  uVar19 = snd_ctl_elem_info_get_subdevice(__s_00);
  pcVar24 = (char *)snd_ctl_elem_info_get_name(__s_00);
  uVar20 = snd_ctl_elem_info_get_index(__s_00);
  uVar9 = snd_ctl_elem_info_get_count(__s_00);
  iVar10 = snd_ctl_elem_info_get_type(__s_00);
  if (iVar5 == iVar7) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)(DAT_00423c20 == 0);
  }
  if ((uVar11 | uVar6) != 0) {
    FUN_0040b060("set_control",0x53a,param_4,"warning: numid mismatch (%d/%d) for control #%d",iVar5
                 ,iVar7,iVar5);
  }
  uVar6 = (uint)(iVar8 != local_4c) | uVar11 | uVar6;
  if (uVar6 != 0) {
    FUN_0040b060("set_control",0x53c,param_4,"warning: iface mismatch (%d/%d) for control #%d",
                 local_4c,iVar8,iVar5);
  }
  uVar6 = local_38 != (uVar18 & 0xffffffff) | uVar6;
  if (uVar6 != 0) {
    FUN_0040b060("set_control",0x53e,param_4,"warning: device mismatch (%ld/%ld) for control #%d",
                 local_38,uVar18 & 0xffffffff,iVar5);
  }
  uVar6 = local_30 != (uVar19 & 0xffffffff) | uVar6;
  if (uVar6 != 0) {
    FUN_0040b060("set_control",0x540,param_4,"warning: subdevice mismatch (%ld/%ld) for control #%d"
                 ,local_30,uVar19 & 0xffffffff,iVar5);
  }
  pcVar3 = local_28;
  uVar11 = strcmp(local_28,pcVar24);
  uVar11 = uVar11 | uVar6;
  if (uVar11 != 0) {
    FUN_0040b060("set_control",0x542,param_4,"warning: name mismatch (%s/%s) for control #%d",pcVar3
                 ,pcVar24,iVar5);
  }
  uVar11 = local_20 != (uVar20 & 0xffffffff) | uVar11;
  if ((uVar11 != 0) &&
     (FUN_0040b060("set_control",0x544,param_4,"warning: index mismatch (%ld/%ld) for control #%d",
                   local_20,uVar20 & 0xffffffff,iVar5), (int)uVar11 < 0)) {
    uVar21 = snd_strerror(uVar11);
    uVar23 = 0x546;
    goto LAB_004098c0;
  }
  if (lVar26 != 0) {
    iVar8 = snd_config_search(lVar26,"type",&local_8);
    if ((iVar8 < 0) || (iVar8 = FUN_0040721c(local_8), iVar10 == iVar8)) {
LAB_00409c0c:
      if ((iVar10 == 2) && (iVar8 = FUN_00407b3c(param_1,lVar26,__s_00,lVar25,param_4), iVar8 < 0))
      {
        pcVar24 = "value range mismatch for control #%d";
        uVar21 = 0x550;
        goto LAB_004094c0;
      }
    }
    else {
      if (2 < iVar8 - 1U && iVar8 != 6) {
LAB_00409be8:
        FUN_0040b060("set_control",0x54c,param_4,"incompatible field type for control #%d",iVar5);
        goto LAB_00409c0c;
      }
      if (iVar10 - 1U < 2 || iVar10 == 6) goto LAB_00409c0c;
      if (iVar10 != 3) goto LAB_00409be8;
    }
    iVar8 = FUN_00407dc4(lVar26,"inactive");
    if (iVar8 != 0) {
      return 0;
    }
  }
  iVar8 = snd_ctl_elem_info_is_inactive(__s_00);
  if (iVar8 != 0) {
    return 0;
  }
  iVar8 = snd_ctl_elem_info_is_writable(__s_00);
  if (iVar8 == 0) {
    return 0;
  }
  snd_ctl_elem_value_set_numid(__s,iVar7);
  if (uVar9 == 1) {
    uVar6 = FUN_00407e8c(param_1,__s_00,iVar10,lVar25,__s,0,param_4);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    if (uVar6 == 0) goto LAB_00409b44;
  }
  else {
LAB_00409b44:
    if ((iVar10 - 4U < 2) && (iVar7 = snd_config_get_string(lVar25,&local_8), -1 < iVar7)) {
      uVar6 = 0;
      bVar2 = false;
      sVar13 = strlen(local_8);
      if (iVar10 != 4) {
        uVar9 = 0xb0;
      }
      uVar11 = 0;
      if ((int)sVar13 != uVar9 * 2) {
        pcVar24 = "bad control.%d.value contents\n";
        uVar21 = 0x572;
LAB_004094c0:
        FUN_0040b060("set_control",uVar21,param_4,pcVar24,iVar5);
        return 0xffffffea;
      }
      while (puVar4 = (undefined8 *)(auStack_f0 + lVar14 + lVar12), *local_8 != '\0') {
        cVar1 = *local_8;
        local_8 = local_8 + 1;
        uVar9 = FUN_00407144(cVar1);
        if ((int)uVar9 < 0) {
          pcVar24 = "bad control.%d.value contents\n";
          uVar21 = 0x578;
          goto LAB_004094c0;
        }
        if (bVar2) {
          snd_ctl_elem_value_set_byte(__s,uVar6 >> 1,uVar9 | uVar11 << 4);
          uVar9 = uVar11;
        }
        uVar11 = uVar9;
        uVar6 = uVar6 + 1;
        bVar2 = (bool)(bVar2 ^ 1);
      }
    }
    else {
      iVar7 = snd_config_get_type(lVar25);
      if (iVar7 != 0x400) {
        if ((DAT_00423c20 == 0) || (uVar6 = 0, param_4 == 0)) {
          pcVar24 = "bad control.%d.value type";
          uVar21 = 0x589;
          goto LAB_004094c0;
        }
        for (; puVar4 = (undefined8 *)(auStack_f0 + lVar14 + lVar12), uVar6 != uVar9;
            uVar6 = uVar6 + 1) {
          uVar11 = FUN_0040928c(param_1,__s_00,iVar10,lVar25,__s,uVar6,iVar5,1);
          if ((int)uVar11 < 0) {
            return uVar11;
          }
        }
        goto LAB_00409d64;
      }
      lVar15 = -((ulong)uVar9 + 0x1e & 0x1fffffff0);
      puVar4 = (undefined8 *)(auStack_f0 + lVar15 + lVar14 + lVar12);
      __s_01 = auStack_f0 + lVar15 + lVar14 + lVar12 + 0x10;
      memset(__s_01,0,(ulong)uVar9);
      lVar14 = snd_config_iterator_first(lVar25);
      lVar12 = snd_config_iterator_next();
      while (lVar15 = lVar12, lVar12 = snd_config_iterator_end(lVar25), lVar14 != lVar12) {
        uVar21 = snd_config_iterator_entry(lVar14);
        iVar7 = snd_config_get_id(uVar21,&local_8);
        if (-1 < iVar7) {
          uVar6 = atoi(local_8);
          if ((uVar6 < uVar9) && (__s_01[uVar6] == '\0')) {
            uVar11 = FUN_0040928c(param_1,__s_00,iVar10,uVar21,__s,uVar6,iVar5,param_4);
            if ((int)uVar11 < 0) {
              return uVar11;
            }
            if (uVar11 != 0) {
              __s_01[uVar6] = 1;
            }
          }
          else {
            FUN_0040b060("set_control",0x59e,param_4,"bad control.%d.value index",iVar5);
            if (DAT_00423c20 == 0) {
              return 0xffffffea;
            }
            if (param_4 == 0) {
              return 0xffffffea;
            }
          }
        }
        lVar12 = snd_config_iterator_next(lVar15);
        lVar14 = lVar15;
      }
      for (uVar18 = 0; (uint)uVar18 < uVar9; uVar18 = uVar18 + 1) {
        if (__s_01[uVar18] == '\0') {
          FUN_0040b060("set_control",0x5ac,param_4,"control.%d.value.%d is not specified",iVar5,
                       uVar18 & 0xffffffff);
          if (DAT_00423c20 == 0) {
            return 0xffffffea;
          }
          if (param_4 == 0) {
            return 0xffffffea;
          }
        }
      }
    }
  }
  if (param_4 == 0) {
    return 0;
  }
LAB_00409d64:
  uVar6 = snd_ctl_elem_write(param_1,__s);
  uVar20 = local_20;
  pcVar24 = local_28;
  uVar19 = local_30;
  uVar18 = local_38;
  if ((int)uVar6 < 0) {
    uVar21 = snd_strerror();
    *puVar4 = uVar21;
    FUN_0040af80("set_control",0x5b5,"Cannot write control \'%d:%ld:%ld:%s:%ld\' : %s",local_4c,
                 uVar18,uVar19,pcVar24,uVar20);
    return uVar6;
  }
  return 0;
}

