// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_dapm_widget
// address: 0x1ab634
// body: available
// range: 0x1ab634-0x1abb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_dapm_widget(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_10 = (char *)0x0;
  lVar3 = tplg_elem_new_common(param_1,param_2,0,9);
  if (lVar3 == 0) {
    uVar7 = 0xfffffff4;
  }
  else {
    puVar11 = *(undefined4 **)(lVar3 + 0x40);
    FUN_001aada4(puVar11 + 2,lVar3,0x2c);
    *puVar11 = *(undefined4 *)(lVar3 + 0x34);
    lVar4 = snd_config_iterator_first(param_2);
    lVar5 = snd_config_iterator_next();
    while (lVar6 = snd_config_iterator_end(param_2), lVar4 != lVar6) {
      uVar7 = snd_config_iterator_entry(lVar4);
      iVar2 = snd_config_get_id(uVar7,&local_18);
      pcVar1 = local_18;
      if (((-1 < iVar2) && (iVar2 = strcmp(local_18,"comment"), iVar2 != 0)) && (*pcVar1 != '#')) {
        iVar2 = strcmp(pcVar1,"type");
        if (iVar2 == 0) {
          iVar2 = snd_config_get_string(uVar7,&local_10);
          pcVar1 = local_10;
          if (iVar2 < 0) {
            return 0xffffffea;
          }
          uVar10 = 0;
          while( true ) {
            iVar2 = strcmp((&PTR_s_input_001b208b_7_001d9018)[uVar10 * 2],pcVar1);
            if (iVar2 == 0) break;
            uVar10 = uVar10 + 1;
            if (uVar10 == 0x18) goto LAB_001ab780;
          }
          if ((int)(&DAT_001d9020)[(uVar10 & 0xffffffff) * 4] < 0) {
LAB_001ab780:
            (*(code *)snd_lib_error)
                      ("dapm.c",0x201,"tplg_parse_dapm_widget",0,
                       "Widget \'%s\': Unsupported widget type %s\n",lVar3);
            return 0xffffffea;
          }
          puVar11[1] = (&DAT_001d9020)[(uVar10 & 0xffffffff) * 4];
        }
        else {
          iVar2 = strcmp(pcVar1,"stream_name");
          if (iVar2 == 0) {
            iVar2 = snd_config_get_string(uVar7,&local_10);
            if (iVar2 < 0) {
              return 0xffffffea;
            }
            FUN_001aada4(puVar11 + 0xd,local_10,0x2c);
          }
          else {
            iVar2 = strcmp(pcVar1,"no_pm");
            if (iVar2 == 0) {
              iVar2 = snd_config_get_string(uVar7,&local_10);
              if (iVar2 < 0) {
                return 0xffffffea;
              }
              iVar2 = strcmp(local_10,"true");
              if (iVar2 == 0) {
                iVar2 = -1;
LAB_001ab858:
                puVar11[0x18] = iVar2;
              }
            }
            else {
              iVar2 = strcmp(pcVar1,"shift");
              if (iVar2 == 0) {
                iVar2 = snd_config_get_string(uVar7,&local_10);
                if (iVar2 < 0) {
                  return 0xffffffea;
                }
                iVar2 = atoi(local_10);
                puVar11[0x19] = iVar2;
              }
              else {
                iVar2 = strcmp(pcVar1,"reg");
                if (iVar2 == 0) {
                  iVar2 = snd_config_get_string(uVar7,&local_10);
                  if (iVar2 < 0) {
                    return 0xffffffea;
                  }
                  iVar2 = atoi(local_10);
                  goto LAB_001ab858;
                }
                iVar2 = strcmp(pcVar1,"invert");
                if (iVar2 == 0) {
                  iVar2 = snd_config_get_string(uVar7,&local_10);
                  if (iVar2 < 0) {
                    return 0xffffffea;
                  }
                  iVar2 = atoi(local_10);
                  puVar11[0x1c] = iVar2;
                }
                else {
                  iVar2 = strcmp(pcVar1,"subseq");
                  if (iVar2 == 0) {
                    iVar2 = snd_config_get_string(uVar7,&local_10);
                    if (iVar2 < 0) {
                      return 0xffffffea;
                    }
                    iVar2 = atoi(local_10);
                    puVar11[0x1b] = iVar2;
                  }
                  else {
                    iVar2 = strcmp(pcVar1,"event_type");
                    if (iVar2 == 0) {
                      iVar2 = snd_config_get_string(uVar7,&local_10);
                      if (iVar2 < 0) {
                        return 0xffffffea;
                      }
                      iVar2 = atoi(local_10);
                      *(short *)((long)puVar11 + 0x7a) = (short)iVar2;
                    }
                    else {
                      iVar2 = strcmp(pcVar1,"event_flags");
                      if (iVar2 == 0) {
                        iVar2 = snd_config_get_string(uVar7,&local_10);
                        if (iVar2 < 0) {
                          return 0xffffffea;
                        }
                        iVar2 = atoi(local_10);
                        *(short *)(puVar11 + 0x1e) = (short)iVar2;
                      }
                      else {
                        iVar2 = strcmp(pcVar1,"enum");
                        if (iVar2 == 0) {
                          local_8 = 0;
                          lVar6 = snd_config_iterator_first(uVar7);
                          lVar4 = snd_config_iterator_next();
                          while (lVar9 = lVar4, lVar4 = snd_config_iterator_end(uVar7),
                                lVar6 != lVar4) {
                            uVar8 = snd_config_iterator_entry(lVar6);
                            iVar2 = snd_config_get_string(uVar8,&local_8);
                            if (-1 < iVar2) {
                              tplg_ref_add(lVar3,2,local_8);
                            }
                            lVar4 = snd_config_iterator_next(lVar9);
                            lVar6 = lVar9;
                          }
                        }
                        else {
                          iVar2 = strcmp(pcVar1,"mixer");
                          if (iVar2 == 0) {
                            local_8 = 0;
                            lVar6 = snd_config_iterator_first(uVar7);
                            lVar4 = snd_config_iterator_next();
                            while (lVar9 = lVar4, lVar4 = snd_config_iterator_end(uVar7),
                                  lVar6 != lVar4) {
                              uVar8 = snd_config_iterator_entry(lVar6);
                              iVar2 = snd_config_get_string(uVar8,&local_8);
                              if (-1 < iVar2) {
                                tplg_ref_add(lVar3,1,local_8);
                              }
                              lVar4 = snd_config_iterator_next(lVar9);
                              lVar6 = lVar9;
                            }
                          }
                          else {
                            iVar2 = strcmp(pcVar1,"bytes");
                            if (iVar2 == 0) {
                              local_8 = 0;
                              lVar6 = snd_config_iterator_first(uVar7);
                              lVar4 = snd_config_iterator_next();
                              while (lVar9 = lVar4, lVar4 = snd_config_iterator_end(uVar7),
                                    lVar6 != lVar4) {
                                uVar8 = snd_config_iterator_entry(lVar6);
                                iVar2 = snd_config_get_string(uVar8,&local_8);
                                if (-1 < iVar2) {
                                  tplg_ref_add(lVar3,5,local_8);
                                }
                                lVar4 = snd_config_iterator_next(lVar9);
                                lVar6 = lVar9;
                              }
                            }
                            else {
                              iVar2 = strcmp(pcVar1,"data");
                              if ((iVar2 == 0) &&
                                 (uVar7 = tplg_parse_data_refs(uVar7,lVar3), (int)uVar7 < 0)) {
                                return uVar7;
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
      lVar6 = snd_config_iterator_next(lVar5);
      lVar4 = lVar5;
      lVar5 = lVar6;
    }
    uVar7 = 0;
  }
  return uVar7;
}

