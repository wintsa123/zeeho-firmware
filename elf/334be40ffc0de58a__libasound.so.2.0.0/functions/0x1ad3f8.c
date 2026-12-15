// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_hw_config
// address: 0x1ad3f8
// body: available
// range: 0x1ad3f8-0x1adbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_hw_config(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  char *local_10;
  char *local_8;
  
  local_8 = (char *)0x0;
  lVar5 = tplg_elem_new_common(param_1,param_2,0,0x11);
  if (lVar5 == 0) {
    uVar8 = 0xfffffff4;
  }
  else {
    puVar9 = *(undefined4 **)(lVar5 + 0x40);
    *puVar9 = *(undefined4 *)(lVar5 + 0x34);
    lVar5 = snd_config_iterator_first(param_2);
    lVar6 = snd_config_iterator_next();
    while (lVar7 = snd_config_iterator_end(param_2), lVar5 != lVar7) {
      uVar8 = snd_config_iterator_entry(lVar5);
      iVar3 = snd_config_get_id(uVar8,&local_10);
      pcVar1 = local_10;
      if (((-1 < iVar3) && (iVar3 = strcmp(local_10,"comment"), iVar3 != 0)) && (*pcVar1 != '#')) {
        iVar3 = strcmp(pcVar1,"id");
        if (iVar3 == 0) {
          iVar3 = snd_config_get_string(uVar8,&local_8);
          if (iVar3 < 0) {
            return 0xffffffea;
          }
          iVar3 = atoi(local_8);
          puVar9[1] = iVar3;
        }
        else {
          iVar3 = strcmp(pcVar1,"format");
          if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"fmt"), iVar3 == 0)) {
            iVar3 = snd_config_get_string(uVar8,&local_8);
            pcVar1 = local_8;
            if (iVar3 < 0) {
              return 0xffffffea;
            }
            if (*local_8 == '\0') {
              return 0xffffffea;
            }
            iVar3 = strcmp(local_8,"I2S");
            if (iVar3 == 0) {
              uVar4 = 1;
            }
            else {
              iVar3 = strcmp(pcVar1,"RIGHT_J");
              if (iVar3 == 0) {
                uVar4 = 2;
              }
              else {
                iVar3 = strcmp(pcVar1,"LEFT_J");
                if (iVar3 == 0) {
                  uVar4 = 3;
                }
                else {
                  iVar3 = strcmp(pcVar1,"DSP_A");
                  if (iVar3 == 0) {
                    uVar4 = 4;
                  }
                  else {
                    iVar3 = strcmp(pcVar1,"DSP_B");
                    if (iVar3 == 0) {
                      uVar4 = 5;
                    }
                    else {
                      iVar3 = strcmp(pcVar1,"AC97");
                      if (iVar3 == 0) {
                        uVar4 = 6;
                      }
                      else {
                        iVar3 = strcmp(pcVar1,"PDM");
                        if (iVar3 != 0) {
                          (*(code *)snd_lib_error)
                                    ("pcm.c",0x43c,"get_audio_hw_format",0,
                                     "error: invalid audio HW format %s\n",pcVar1);
                          return 0xffffffea;
                        }
                        uVar4 = 7;
                      }
                    }
                  }
                }
              }
            }
            puVar9[2] = uVar4;
          }
          else {
            iVar3 = strcmp(pcVar1,"bclk");
            if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"bclk_master"), iVar3 == 0)) {
              iVar3 = snd_config_get_string(uVar8,&local_8);
              pcVar1 = local_8;
              if (iVar3 < 0) {
                return 0xffffffea;
              }
              iVar3 = strcmp(local_8,"master");
              if (iVar3 == 0) {
                (*(code *)snd_lib_error)
                          ("pcm.c",0x47f,"tplg_parse_hw_config",0,
                           "warning: deprecated bclk value \'%s\'\n",pcVar1);
              }
              else {
                iVar3 = strcmp(pcVar1,"codec_slave");
                if (iVar3 != 0) {
                  iVar3 = strcmp(pcVar1,"codec_master");
                  if (iVar3 == 0) {
                    *(undefined1 *)((long)puVar9 + 0xf) = 0;
                  }
                  goto LAB_001ad4fc;
                }
              }
              *(undefined1 *)((long)puVar9 + 0xf) = 1;
            }
            else {
              iVar3 = strcmp(pcVar1,"bclk_freq");
              if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"bclk_rate"), iVar3 == 0)) {
                iVar3 = snd_config_get_string(uVar8,&local_8);
                if (iVar3 < 0) {
                  return 0xffffffea;
                }
                iVar3 = atoi(local_8);
                puVar9[6] = iVar3;
              }
              else {
                iVar3 = strcmp(pcVar1,"bclk_invert");
                if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"invert_bclk"), iVar3 == 0)) {
                  iVar3 = snd_config_get_string(uVar8,&local_8);
                  if (iVar3 < 0) {
                    return 0xffffffea;
                  }
                  iVar3 = strcmp(local_8,"true");
                  if (iVar3 == 0) {
                    *(undefined1 *)((long)puVar9 + 0xd) = 1;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar1,"fsync");
                  if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"fsync_master"), iVar3 == 0)) {
                    iVar3 = snd_config_get_string(uVar8,&local_8);
                    pcVar1 = local_8;
                    if (iVar3 < 0) {
                      return 0xffffffea;
                    }
                    iVar3 = strcmp(local_8,"master");
                    if (iVar3 == 0) {
                      (*(code *)snd_lib_error)
                                ("pcm.c",0x4a7,"tplg_parse_hw_config",0,
                                 "warning: deprecated fsync value \'%s\'\n",pcVar1);
                    }
                    else {
                      iVar3 = strcmp(pcVar1,"codec_slave");
                      if (iVar3 != 0) {
                        iVar3 = strcmp(pcVar1,"codec_master");
                        if (iVar3 == 0) {
                          *(undefined1 *)(puVar9 + 4) = 0;
                        }
                        goto LAB_001ad4fc;
                      }
                    }
                    *(undefined1 *)(puVar9 + 4) = 1;
                  }
                  else {
                    iVar3 = strcmp(pcVar1,"fsync_invert");
                    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"invert_fsync"), iVar3 == 0)) {
                      iVar3 = snd_config_get_string(uVar8,&local_8);
                      if (iVar3 < 0) {
                        return 0xffffffea;
                      }
                      iVar3 = strcmp(local_8,"true");
                      if (iVar3 == 0) {
                        *(undefined1 *)((long)puVar9 + 0xe) = 1;
                      }
                    }
                    else {
                      iVar3 = strcmp(pcVar1,"fsync_freq");
                      if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"fsync_rate"), iVar3 == 0)) {
                        iVar3 = snd_config_get_string(uVar8,&local_8);
                        if (iVar3 < 0) {
                          return 0xffffffea;
                        }
                        iVar3 = atoi(local_8);
                        puVar9[7] = iVar3;
                      }
                      else {
                        iVar3 = strcmp(pcVar1,"mclk_freq");
                        if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"mclk_rate"), iVar3 == 0)) {
                          iVar3 = snd_config_get_string(uVar8,&local_8);
                          if (iVar3 < 0) {
                            return 0xffffffea;
                          }
                          iVar3 = atoi(local_8);
                          puVar9[5] = iVar3;
                        }
                        else {
                          iVar3 = strcmp(pcVar1,"mclk");
                          if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"mclk_direction"), iVar3 == 0))
                          {
                            iVar3 = snd_config_get_string(uVar8,&local_8);
                            pcVar1 = local_8;
                            if (iVar3 < 0) {
                              return 0xffffffea;
                            }
                            iVar3 = strcmp(local_8,"master");
                            if (iVar3 == 0) {
                              (*(code *)snd_lib_error)
                                        ("pcm.c",0x4d8,"tplg_parse_hw_config",0,
                                         "warning: deprecated mclk value \'%s\'\n",pcVar1);
                            }
                            else {
                              iVar3 = strcmp(pcVar1,"codec_mclk_in");
                              if (iVar3 != 0) {
                                iVar3 = strcmp(pcVar1,"codec_mclk_out");
                                if (iVar3 == 0) {
                                  *(undefined1 *)((long)puVar9 + 0x11) = 0;
                                }
                                goto LAB_001ad4fc;
                              }
                            }
                            *(undefined1 *)((long)puVar9 + 0x11) = 1;
                          }
                          else {
                            iVar3 = strcmp(pcVar1,"pm_gate_clocks");
                            if ((iVar3 == 0) || (iVar3 = strcmp(pcVar1,"clock_gated"), iVar3 == 0))
                            {
                              iVar3 = snd_config_get_string(uVar8,&local_8);
                              if (iVar3 < 0) {
                                return 0xffffffea;
                              }
                              iVar3 = strcmp(local_8,"true");
                              uVar2 = 2;
                              if (iVar3 == 0) {
                                uVar2 = 1;
                              }
                              *(undefined1 *)(puVar9 + 3) = uVar2;
                            }
                            else {
                              iVar3 = strcmp(pcVar1,"tdm_slots");
                              if (iVar3 == 0) {
                                iVar3 = snd_config_get_string(uVar8,&local_8);
                                if (iVar3 < 0) {
                                  return 0xffffffea;
                                }
                                iVar3 = atoi(local_8);
                                puVar9[8] = iVar3;
                              }
                              else {
                                iVar3 = strcmp(pcVar1,"tdm_slot_width");
                                if (iVar3 == 0) {
                                  iVar3 = snd_config_get_string(uVar8,&local_8);
                                  if (iVar3 < 0) {
                                    return 0xffffffea;
                                  }
                                  iVar3 = atoi(local_8);
                                  puVar9[9] = iVar3;
                                }
                                else {
                                  iVar3 = strcmp(pcVar1,"tx_slots");
                                  if (iVar3 == 0) {
                                    iVar3 = snd_config_get_string(uVar8,&local_8);
                                    if (iVar3 < 0) {
                                      return 0xffffffea;
                                    }
                                    iVar3 = atoi(local_8);
                                    puVar9[10] = iVar3;
                                  }
                                  else {
                                    iVar3 = strcmp(pcVar1,"rx_slots");
                                    if (iVar3 == 0) {
                                      iVar3 = snd_config_get_string(uVar8,&local_8);
                                      if (iVar3 < 0) {
                                        return 0xffffffea;
                                      }
                                      iVar3 = atoi(local_8);
                                      puVar9[0xb] = iVar3;
                                    }
                                    else {
                                      iVar3 = strcmp(pcVar1,"tx_channels");
                                      if (iVar3 == 0) {
                                        iVar3 = snd_config_get_string(uVar8,&local_8);
                                        if (iVar3 < 0) {
                                          return 0xffffffea;
                                        }
                                        iVar3 = atoi(local_8);
                                        puVar9[0xc] = iVar3;
                                      }
                                      else {
                                        iVar3 = strcmp(pcVar1,"rx_channels");
                                        if (iVar3 == 0) {
                                          iVar3 = snd_config_get_string(uVar8,&local_8);
                                          if (iVar3 < 0) {
                                            return 0xffffffea;
                                          }
                                          iVar3 = atoi(local_8);
                                          puVar9[0x15] = iVar3;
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
              }
            }
          }
        }
      }
LAB_001ad4fc:
      lVar7 = snd_config_iterator_next(lVar6);
      lVar5 = lVar6;
      lVar6 = lVar7;
    }
    uVar8 = 0;
  }
  return uVar8;
}

