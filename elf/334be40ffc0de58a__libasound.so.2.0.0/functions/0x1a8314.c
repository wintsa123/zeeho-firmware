// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: snd_tplg_build_file
// address: 0x1a8314
// body: available
// range: 0x1a8314-0x1a8967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_tplg_build_file(long param_1,char *param_2,char *param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  FILE *__stream;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 local_10;
  char *local_8;
  
  iVar2 = open64(param_3,0x242,0x180);
  *(int *)(param_1 + 0x10) = iVar2;
  puVar1 = snd_lib_error;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    (*(code *)puVar1)("parser.c",0x141,"snd_tplg_build_file",0,"error: failed to open %s err %d\n",
                      param_3,-*piVar3);
    return -*piVar3;
  }
  __stream = fopen64(param_2,"r");
  if (__stream == (FILE *)0x0) {
    (*(code *)snd_lib_error)
              ("parser.c",0xea,"tplg_load_config",0,"error: could not open configuration file %s",
               param_2);
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
    pcVar10 = (char *)0x0;
    if (*piVar3 < 1) {
LAB_001a8420:
      iVar2 = snd_config_get_type(pcVar10);
      if (iVar2 == 0x400) {
        lVar4 = snd_config_iterator_first(pcVar10);
        lVar5 = snd_config_iterator_next();
        while (lVar6 = snd_config_iterator_end(pcVar10), lVar4 != lVar6) {
          uVar7 = snd_config_iterator_entry(lVar4);
          iVar2 = snd_config_get_id(uVar7,&local_8);
          pcVar9 = local_8;
          if (-1 < iVar2) {
            iVar2 = strcmp(local_8,"SectionTLV");
            if (iVar2 == 0) {
              pcVar8 = tplg_parse_tlv;
            }
            else {
              iVar2 = strcmp(pcVar9,"SectionControlMixer");
              if (iVar2 == 0) {
                pcVar8 = tplg_parse_control_mixer;
              }
              else {
                iVar2 = strcmp(pcVar9,"SectionControlEnum");
                if (iVar2 == 0) {
                  pcVar8 = tplg_parse_control_enum;
                }
                else {
                  iVar2 = strcmp(pcVar9,"SectionControlBytes");
                  if (iVar2 == 0) {
                    pcVar8 = tplg_parse_control_bytes;
                  }
                  else {
                    iVar2 = strcmp(pcVar9,"SectionWidget");
                    if (iVar2 == 0) {
                      pcVar8 = tplg_parse_dapm_widget;
                    }
                    else {
                      iVar2 = strcmp(pcVar9,"SectionPCMCapabilities");
                      if (iVar2 == 0) {
                        pcVar8 = tplg_parse_stream_caps;
                      }
                      else {
                        iVar2 = strcmp(pcVar9,"SectionPCM");
                        if (iVar2 == 0) {
                          pcVar8 = tplg_parse_pcm;
                        }
                        else {
                          iVar2 = strcmp(pcVar9,"SectionDAI");
                          if (iVar2 == 0) {
                            pcVar8 = tplg_parse_dai;
                          }
                          else {
                            iVar2 = strcmp(pcVar9,"SectionHWConfig");
                            if (iVar2 == 0) {
                              pcVar8 = tplg_parse_hw_config;
                            }
                            else {
                              iVar2 = strcmp(pcVar9,"SectionLink");
                              if ((iVar2 == 0) || (iVar2 = strcmp(pcVar9,"SectionBE"), iVar2 == 0))
                              {
                                pcVar8 = tplg_parse_link;
                              }
                              else {
                                iVar2 = strcmp(pcVar9,"SectionCC");
                                if (iVar2 == 0) {
                                  pcVar8 = tplg_parse_cc;
                                }
                                else {
                                  iVar2 = strcmp(pcVar9,"SectionGraph");
                                  if (iVar2 == 0) {
                                    pcVar8 = tplg_parse_dapm_graph;
                                  }
                                  else {
                                    iVar2 = strcmp(pcVar9,"SectionText");
                                    if (iVar2 == 0) {
                                      pcVar8 = tplg_parse_text;
                                    }
                                    else {
                                      iVar2 = strcmp(pcVar9,"SectionData");
                                      if (iVar2 == 0) {
                                        pcVar8 = tplg_parse_data;
                                      }
                                      else {
                                        iVar2 = strcmp(pcVar9,"SectionVendorTokens");
                                        if (iVar2 == 0) {
                                          pcVar8 = tplg_parse_tokens;
                                        }
                                        else {
                                          iVar2 = strcmp(pcVar9,"SectionVendorTuples");
                                          if (iVar2 == 0) {
                                            pcVar8 = tplg_parse_tuples;
                                          }
                                          else {
                                            iVar2 = strcmp(pcVar9,"SectionManifest");
                                            if (iVar2 != 0) {
                                              (*(code *)snd_lib_error)
                                                        ("parser.c",0xdb,"tplg_parse_config",0,
                                                         "error: unknown section %s\n",pcVar9);
                                              goto LAB_001a86a0;
                                            }
                                            pcVar8 = tplg_parse_manifest_data;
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
            iVar2 = tplg_parse_compound(param_1,uVar7,pcVar8,0);
            if (iVar2 < 0) goto LAB_001a8468;
          }
LAB_001a86a0:
          lVar6 = snd_config_iterator_next(lVar5);
          lVar4 = lVar5;
          lVar5 = lVar6;
        }
        iVar2 = FUN_001a8124(param_1);
        if (iVar2 < 0) {
          pcVar9 = "error: failed to check topology integrity\n";
          uVar7 = 0x154;
          goto LAB_001a8490;
        }
        iVar2 = tplg_write_data(param_1);
        if (iVar2 < 0) {
          (*(code *)snd_lib_error)
                    ("parser.c",0x15a,"snd_tplg_build_file",0,"error: failed to write data %d\n",
                     iVar2);
        }
      }
      else {
        iVar2 = -0x16;
        (*(code *)snd_lib_error)
                  ("parser.c",0x46,"tplg_parse_config",0,
                   "error: compound type expected at top level");
LAB_001a8468:
        pcVar9 = "error: failed to parse topology\n";
        uVar7 = 0x14e;
LAB_001a8490:
        (*(code *)snd_lib_error)("parser.c",uVar7,"snd_tplg_build_file",0,pcVar9);
      }
      snd_config_delete(pcVar10);
      goto LAB_001a8538;
    }
  }
  else {
    iVar2 = snd_input_stdio_attach(&local_10,__stream,1);
    if (iVar2 < 0) {
      (*(code *)snd_lib_error)
                ("parser.c",0xf0,"tplg_load_config",0,"error: could not attach stdio %s",param_2);
    }
    else {
      iVar2 = snd_config_top(&local_8);
      if (-1 < iVar2) {
        iVar2 = snd_config_load(local_8,local_10);
        if (iVar2 < 0) {
          (*(code *)snd_lib_error)
                    ("parser.c",0xfa,"tplg_load_config",0,
                     "error: could not load configuration file %s",param_2);
        }
        else {
          iVar2 = snd_input_close(local_10);
          if (-1 < iVar2) {
            pcVar10 = local_8;
            goto LAB_001a8420;
          }
        }
        snd_config_delete(local_8);
      }
    }
    fclose(__stream);
  }
  (*(code *)snd_lib_error)
            ("parser.c",0x148,"snd_tplg_build_file",0,"error: failed to load topology file %s\n",
             param_2);
LAB_001a8538:
  close(*(int *)(param_1 + 0x10));
  return iVar2;
}

