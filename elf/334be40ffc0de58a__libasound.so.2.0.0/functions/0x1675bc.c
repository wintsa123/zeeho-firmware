// 功能：功能未能确认；可见对 snd_config_search、snd_config_get_bool 的调用。
// rea decompile_all
// name: _snd_pcm_hw_open
// address: 0x1675bc
// body: available
// range: 0x1675bc-0x167e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_hw_open(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    int param_5,uint param_6)

{
  undefined *puVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int local_88;
  int local_78;
  int local_74;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  char *local_30;
  int local_28;
  int local_24;
  undefined8 local_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_68 = 0xffffffffffffffff;
  local_60 = 0;
  local_58 = 0xffffffffffffffff;
  local_50 = 0;
  local_48 = 0xffffffffffffffff;
  iVar4 = snd_config_search(param_3,"defaults.pcm.nonblock",&local_38);
  if (iVar4 < 0) {
LAB_00167630:
    iVar4 = 1;
  }
  else {
    iVar4 = snd_config_get_bool(local_38);
    if (iVar4 < 0) goto LAB_00167630;
  }
  iVar7 = 2;
  lVar15 = 0;
  iVar5 = -1;
  iVar16 = 0;
  iVar17 = 0;
  lVar9 = snd_config_iterator_first(param_4);
  lVar10 = snd_config_iterator_next();
  local_88 = 0xac44;
  local_78 = 2;
  local_74 = 0;
  while (lVar11 = snd_config_iterator_end(param_4), uVar3 = local_50, uVar2 = local_58,
        lVar9 != lVar11) {
    local_38 = snd_config_iterator_entry(lVar9);
    iVar8 = snd_config_get_id(local_38,&local_30);
    if ((-1 < iVar8) && (iVar8 = _snd_conf_generic_id(local_30), pcVar14 = local_30, iVar8 == 0)) {
      iVar8 = strcmp(local_30,"card");
      if (iVar8 == 0) {
        iVar8 = snd_config_get_integer(local_38,&local_68);
        if (iVar8 < 0) {
          iVar8 = snd_config_get_string(local_38,&local_40);
          if (iVar8 < 0) {
            pcVar13 = "Invalid type for %s";
            uVar12 = 0x765;
            pcVar14 = local_30;
            goto LAB_0016775c;
          }
          iVar8 = snd_card_get_index(local_40);
          local_68 = (ulong)iVar8;
          if ((long)local_68 < 0) {
            (*(code *)snd_lib_error)
                      ("pcm_hw.c",0x76b,"_snd_pcm_hw_open",0,"Invalid value for %s",local_30);
            iVar8 = (int)local_68;
            goto LAB_001677c0;
          }
        }
      }
      else {
        iVar8 = strcmp(pcVar14,"ext_card");
        if (iVar8 == 0) {
          iVar8 = snd_config_get_integer(local_38,&local_58);
          if (iVar8 < 0) {
            pcVar14 = "Invalid value for %s";
            uVar12 = 0x775;
LAB_0016781c:
            (*(code *)snd_lib_error)("pcm_hw.c",uVar12,"_snd_pcm_hw_open",0,pcVar14,local_30);
            goto LAB_001677c0;
          }
        }
        else {
          iVar8 = strcmp(pcVar14,"device");
          if (iVar8 == 0) {
            iVar8 = snd_config_get_integer(local_38,&local_60);
            if (iVar8 < 0) {
              pcVar14 = "Invalid value for %s";
              uVar12 = 0x77d;
              goto LAB_0016781c;
            }
          }
          else {
            iVar8 = strcmp(pcVar14,"ext_device");
            if (iVar8 == 0) {
              iVar8 = snd_config_get_integer(local_38,&local_50);
              if (iVar8 < 0) {
                pcVar14 = "Invalid value for %s";
                uVar12 = 0x785;
                goto LAB_0016781c;
              }
            }
            else {
              iVar8 = strcmp(pcVar14,"subdevice");
              if (iVar8 == 0) {
                iVar8 = snd_config_get_integer(local_38,&local_48);
                if (iVar8 < 0) {
                  pcVar14 = "Invalid type for %s";
                  uVar12 = 0x78e;
                  goto LAB_0016781c;
                }
              }
              else {
                iVar8 = strcmp(pcVar14,"sync_ptr_ioctl");
                if (iVar8 == 0) {
                  iVar8 = snd_config_get_bool(local_38);
                  if (-1 < iVar8) {
                    iVar17 = iVar8;
                  }
                }
                else {
                  iVar8 = strcmp(pcVar14,"nonblock");
                  if (iVar8 == 0) {
                    iVar8 = snd_config_get_bool(local_38);
                    if (-1 < iVar8) {
                      iVar4 = iVar8;
                    }
                  }
                  else {
                    iVar8 = strcmp(pcVar14,"rate");
                    if (iVar8 == 0) {
                      iVar8 = snd_config_get_integer(local_38,&local_28);
                      if (iVar8 < 0) {
                        pcVar14 = "Invalid type for %s";
                        uVar12 = 0x7a5;
                        goto LAB_0016781c;
                      }
                      local_74 = local_28;
                    }
                    else {
                      iVar8 = strcmp(pcVar14,"ext_rate");
                      if (iVar8 == 0) {
                        iVar8 = snd_config_get_integer(local_38,&local_28);
                        if (iVar8 < 0) {
                          pcVar14 = "Invalid type for %s";
                          uVar12 = 0x7af;
                          goto LAB_0016781c;
                        }
                        local_88 = local_28;
                      }
                      else {
                        iVar8 = strcmp(pcVar14,"format");
                        if (iVar8 == 0) {
                          iVar8 = snd_config_get_string(local_38,&local_40);
                          if (iVar8 < 0) {
                            pcVar14 = "invalid type for %s";
                            uVar12 = 0x7b8;
                            goto LAB_0016781c;
                          }
                          iVar5 = snd_pcm_format_value(local_40);
                        }
                        else {
                          iVar8 = strcmp(pcVar14,"ext_format");
                          if (iVar8 == 0) {
                            iVar8 = snd_config_get_string(local_38,&local_40);
                            if (iVar8 < 0) {
                              pcVar14 = "invalid type for %s";
                              uVar12 = 0x7c1;
                              goto LAB_0016781c;
                            }
                            iVar7 = snd_pcm_format_value(local_40);
                          }
                          else {
                            iVar8 = strcmp(pcVar14,"channels");
                            if (iVar8 == 0) {
                              iVar8 = snd_config_get_integer(local_38,&local_28);
                              if (iVar8 < 0) {
                                pcVar14 = "Invalid type for %s";
                                uVar12 = 0x7cb;
                                goto LAB_0016781c;
                              }
                              iVar16 = local_28;
                            }
                            else {
                              iVar8 = strcmp(pcVar14,"ext_channels");
                              if (iVar8 != 0) {
                                iVar8 = strcmp(pcVar14,"chmap");
                                if (iVar8 == 0) {
                                  snd_pcm_free_chmaps(lVar15);
                                  lVar15 = _snd_pcm_parse_config_chmaps(local_38);
                                  if (lVar15 != 0) goto LAB_00167958;
                                  pcVar13 = "Invalid channel map for %s";
                                  uVar12 = 0x7df;
                                  pcVar14 = local_30;
                                }
                                else {
                                  pcVar13 = "Unknown field %s";
                                  uVar12 = 0x7e5;
                                }
LAB_0016775c:
                                (*(code *)snd_lib_error)
                                          ("pcm_hw.c",uVar12,"_snd_pcm_hw_open",0,pcVar13,pcVar14);
                                goto LAB_00167768;
                              }
                              iVar8 = snd_config_get_integer(local_38,&local_28);
                              if (iVar8 < 0) {
                                pcVar14 = "Invalid type for %s";
                                uVar12 = 0x7d5;
                                goto LAB_0016781c;
                              }
                              local_78 = local_28;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00167958:
    lVar11 = snd_config_iterator_next(lVar10);
    lVar9 = lVar10;
    lVar10 = lVar11;
  }
  if ((long)local_68 < 0) {
    (*(code *)snd_lib_error)("pcm_hw.c",0x7ea,"_snd_pcm_hw_open",0,"card is not defined");
LAB_00167768:
    iVar8 = -0x16;
    goto LAB_001677c0;
  }
  if ((int)local_58 < 0) {
LAB_00167d60:
    lVar9 = 0;
  }
  else {
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    local_28 = local_78;
    local_24 = local_88;
    local_20 = 0x800000400;
    if (iVar7 == 6) {
      uVar6 = 4;
LAB_00167d6c:
      local_18 = (ulong)uVar6;
    }
    else if (iVar7 == 10) {
      uVar6 = 1;
      goto LAB_00167d6c;
    }
    uVar6 = 0x802;
    if ((iVar4 != 0) == 0 && (param_6 & 1) == 0) {
      uVar6 = 2;
    }
    if ((param_6 >> 1 & 1) != 0) {
      uVar6 = uVar6 | 0x2000;
    }
    if ((param_6 >> 8 & 1) != 0) {
      uVar6 = uVar6 | 0x400;
    }
    lVar9 = pcm_fmode_open(local_58 & 0xffffffff,local_50 & 0xffffffff,(uint)(param_5 != 0) << 0x1c,
                           &local_28,uVar6);
    if ((lVar9 == 0) || (iVar7 = pcm_is_ready(), iVar7 == 0)) {
      puVar1 = snd_lib_error;
      uVar12 = pcm_get_error(lVar9);
      (*(code *)puVar1)("pcm_hw.c",0x706,"snd_pcm_ahub_open",0,
                        "Unable to open PCM device hw:%u,%u (%s)",uVar2 & 0xffffffff,
                        uVar3 & 0xffffffff,uVar12);
      goto LAB_00167d60;
    }
    pcm_prepare(lVar9);
  }
  iVar8 = snd_pcm_hw_open(param_1,param_2,local_68 & 0xffffffff,local_60 & 0xffffffff,
                          local_48 & 0xffffffff,param_5,iVar4 != 0 | param_6,0,iVar17);
  if (-1 < iVar8) {
    lVar10 = *param_1;
    if ((iVar4 == 0) || ((param_6 & 1) != 0)) {
      param_6 = *(uint *)(lVar10 + 0x18) | param_6 & 0xf0000;
    }
    else {
      FUN_001655d8(lVar10,0);
      lVar10 = *param_1;
    }
    *(uint *)(lVar10 + 0x18) = param_6;
    lVar10 = *(long *)(*param_1 + 0x1b0);
    if (iVar5 != -1) {
      *(int *)(lVar10 + 0x5c) = iVar5;
    }
    if (0 < iVar16) {
      *(int *)(lVar10 + 100) = iVar16;
    }
    if (0 < local_74) {
      *(int *)(lVar10 + 0x60) = local_74;
    }
    if (lVar15 != 0) {
      *(long *)(lVar10 + 0x70) = lVar15;
    }
    *(long *)(lVar10 + 8) = lVar9;
    return 0;
  }
LAB_001677c0:
  snd_pcm_free_chmaps(lVar15);
  return iVar8;
}

