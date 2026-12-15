// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_iterator_first 的调用。
// rea decompile_all
// name: FUN_001a42a4
// address: 0x1a42a4
// body: available
// range: 0x1a42a4-0x1a47ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a42a4(undefined8 param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  char *local_10;
  undefined1 auStack_8 [8];
  
  local_10 = (char *)0x0;
  iVar2 = snd_config_get_type(param_3);
  if (iVar2 == 0x400) {
    lVar3 = snd_config_iterator_first(param_3);
    lVar4 = snd_config_iterator_next();
    bVar1 = false;
    while (lVar5 = snd_config_iterator_end(param_3), lVar3 != lVar5) {
      uVar7 = snd_config_iterator_entry(lVar3);
      iVar2 = snd_config_get_id(uVar7,auStack_8);
      if (-1 < iVar2) {
        if (bVar1) {
          plVar6 = calloc(1,0x28);
          pcVar8 = local_10;
          if (plVar6 == (long *)0x0) {
            return -0xc;
          }
          plVar9 = *(long **)(param_2 + 8);
          *plVar9 = (long)plVar6;
          *(long **)(param_2 + 8) = plVar6;
          *plVar6 = param_2;
          plVar6[1] = (long)plVar9;
          iVar2 = strcmp(local_10,"cdev");
          if (iVar2 == 0) {
            *(undefined4 *)(plVar6 + 2) = 1;
            iVar2 = parse_string(uVar7,plVar6 + 3);
            if (iVar2 < 0) {
              pcVar8 = "error: cdev requires a string!";
              uVar7 = 0x18c;
LAB_001a447c:
              (*(code *)snd_lib_error)("parser.c",uVar7,"parse_sequence",0,pcVar8);
              return iVar2;
            }
          }
          else {
            iVar2 = strcmp(pcVar8,"cset");
            if (iVar2 == 0) {
              *(undefined4 *)(plVar6 + 2) = 2;
              iVar2 = parse_string(uVar7,plVar6 + 3);
              if (iVar2 < 0) {
                pcVar8 = "error: cset requires a string!";
                uVar7 = 0x196;
                goto LAB_001a447c;
              }
            }
            else {
              iVar2 = strcmp(pcVar8,"enadev");
              if (iVar2 == 0) {
                *(undefined4 *)(plVar6 + 2) = 7;
                iVar2 = FUN_001a420c(param_1,uVar7,1,plVar6 + 3);
                if (iVar2 < 0) {
                  pcVar8 = "error: enadev requires a valid device!";
                  uVar7 = 0x1a2;
                  goto LAB_001a447c;
                }
              }
              else {
                iVar2 = strcmp(pcVar8,"disdev");
                if (iVar2 == 0) {
                  *(undefined4 *)(plVar6 + 2) = 7;
                  iVar2 = FUN_001a420c(param_1,uVar7,0,plVar6 + 3);
                  if (iVar2 < 0) {
                    pcVar8 = "error: disdev requires a valid device!";
                    uVar7 = 0x1ae;
                    goto LAB_001a447c;
                  }
                }
                else {
                  iVar2 = strcmp(pcVar8,"cset-bin-file");
                  if (iVar2 == 0) {
                    *(undefined4 *)(plVar6 + 2) = 5;
                    iVar2 = parse_string(uVar7,plVar6 + 3);
                    if (iVar2 < 0) {
                      pcVar8 = "error: cset-bin-file requires a string!";
                      uVar7 = 0x1b8;
                      goto LAB_001a447c;
                    }
                  }
                  else {
                    iVar2 = strcmp(pcVar8,"cset-tlv");
                    if (iVar2 == 0) {
                      *(undefined4 *)(plVar6 + 2) = 6;
                      iVar2 = parse_string(uVar7,plVar6 + 3);
                      if (iVar2 < 0) {
                        pcVar8 = "error: cset-tlv requires a string!";
                        uVar7 = 0x1c2;
                        goto LAB_001a447c;
                      }
                    }
                    else {
                      iVar2 = strcmp(pcVar8,"usleep");
                      if (iVar2 == 0) {
                        *(undefined4 *)(plVar6 + 2) = 3;
                        iVar2 = snd_config_get_integer(uVar7,plVar6 + 3);
                        if (iVar2 < 0) {
                          pcVar8 = "error: usleep requires integer!";
                          uVar7 = 0x1cc;
                          goto LAB_001a447c;
                        }
                      }
                      else {
                        iVar2 = strcmp(pcVar8,"msleep");
                        if (iVar2 == 0) {
                          *(undefined4 *)(plVar6 + 2) = 3;
                          iVar2 = snd_config_get_integer(uVar7,plVar6 + 3);
                          if (iVar2 < 0) {
                            pcVar8 = "error: msleep requires integer!";
                            uVar7 = 0x1d6;
                            goto LAB_001a447c;
                          }
                          plVar6[3] = plVar6[3] * 1000;
                        }
                        else {
                          iVar2 = strcmp(pcVar8,"exec");
                          if (iVar2 == 0) {
                            *(undefined4 *)(plVar6 + 2) = 4;
                            iVar2 = parse_string(uVar7,plVar6 + 3);
                            if (iVar2 < 0) {
                              pcVar8 = "error: exec requires a string!";
                              uVar7 = 0x1e1;
                              goto LAB_001a447c;
                            }
                          }
                          else {
                            *plVar9 = param_2;
                            *(long **)(*plVar6 + 8) = plVar9;
                            uc_mgr_free_sequence_element(plVar6);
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
        else {
          iVar2 = snd_config_get_type(uVar7);
          if (iVar2 != 3) {
            pcVar8 = "error: string type is expected for sequence command";
            uVar7 = 0x17b;
            goto LAB_001a4308;
          }
          snd_config_get_string(uVar7,&local_10);
        }
      }
      lVar5 = snd_config_iterator_next(lVar4);
      bVar1 = (bool)(bVar1 ^ 1);
      lVar3 = lVar4;
      lVar4 = lVar5;
    }
    iVar2 = 0;
  }
  else {
    pcVar8 = "error: compound is expected for sequence definition";
    uVar7 = 0x16e;
LAB_001a4308:
    iVar2 = -0x16;
    (*(code *)snd_lib_error)("parser.c",uVar7,"parse_sequence",0,pcVar8);
  }
  return iVar2;
}

