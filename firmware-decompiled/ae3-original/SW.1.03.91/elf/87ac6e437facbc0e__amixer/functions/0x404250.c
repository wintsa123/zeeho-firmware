// 功能：功能未能确认；可见对 getopt_long、strncpy 的调用。
// rea decompile_all
// name: FUN_00404250
// address: 0x404250
// body: available
// range: 0x404250-0x40492b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404798 to 0x404110 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00404250(int param_1,long param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint param2;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  char *__function;
  ulong uVar9;
  undefined8 local_8;
  
  uVar4 = 0;
  bVar2 = false;
  iVar5 = 0;
LAB_00404294:
  iVar3 = getopt_long(param_1,param_2,"hc:D:qidnva:sRM",&PTR_s_help_0040884d_0x17_00408668,0);
  pcVar6 = optarg;
  if (iVar3 < 0) goto LAB_00404494;
  if (iVar3 == 100) {
    DAT_0041a5ac = 1;
    goto LAB_00404294;
  }
  if (iVar3 < 0x65) {
    if (iVar3 == 0x52) {
      DAT_0041a594 = 0;
      goto LAB_00404294;
    }
    if (iVar3 < 0x53) {
      if (iVar3 == 0x44) {
        pcVar6 = strncpy(s_default_0041a500,optarg,0x3f);
        pcVar6[0x3f] = '\0';
      }
      else {
        if (iVar3 != 0x4d) goto LAB_004042dc;
        DAT_0041a594 = 2;
      }
      goto LAB_00404294;
    }
    if (iVar3 != 0x61) {
      if (iVar3 != 99) goto LAB_004042dc;
      param2 = snd_card_get_index(optarg);
      if (0x1f < param2) {
        pcVar6 = "Invalid card number.\n";
        goto LAB_004043b8;
      }
      sprintf(s_default_0041a500,"hw:%i",param2);
      goto LAB_00404294;
    }
    DAT_0041a574 = 0;
    DAT_0041a578._0_4_ = 0;
    DAT_0041a578._4_4_ = 0;
    uRam000000000041a580 = 0;
    DAT_0041a584 = 0;
    DAT_0041a58c = 0;
    DAT_0041a570 = 1;
    DAT_0041a590 = 1;
    iVar3 = strcmp(optarg,"none");
    if (iVar3 == 0) goto LAB_00404294;
    iVar3 = strcmp(pcVar6,"basic");
    if (iVar3 == 0) {
      DAT_0041a574 = 1;
      goto LAB_00404294;
    }
    pcVar6 = "Select correct abstraction level (none or basic)...\n";
  }
  else {
    if (iVar3 == 0x6e) {
      DAT_0041a598 = 1;
      goto LAB_00404294;
    }
    if (iVar3 < 0x6f) {
      if (iVar3 == 0x68) {
        FUN_00404a44();
        return 0;
      }
      if (iVar3 == 0x69) {
        uVar4 = 2;
        goto LAB_00404294;
      }
    }
    else {
      if (iVar3 == 0x73) {
        bVar2 = true;
        goto LAB_00404294;
      }
      if (iVar3 == 0x76) {
        puts("amixer version 1.1.7");
        return 1;
      }
      if (iVar3 == 0x71) {
        DAT_0041a5b0 = 1;
        goto LAB_00404294;
      }
    }
LAB_004042dc:
    pcVar6 = "Invalid switch or option needs an argument.\n";
  }
LAB_004043b8:
  fputs(pcVar6,stderr);
  iVar5 = iVar5 + 1;
  goto LAB_00404294;
LAB_00404494:
  if (iVar5 != 0) {
    FUN_00404a44();
    return 1;
  }
  DAT_0041a578._0_4_ = 0x41a500;
  DAT_0041a578._4_4_ = 0;
  if (bVar2) {
    uVar4 = FUN_00407e1c();
    return uVar4;
  }
  param_1 = param_1 - optind;
  if (param_1 < 1) {
LAB_004044dc:
    uVar4 = uVar4 | 1;
LAB_00404594:
    iVar5 = FUN_00406f04(uVar4);
  }
  else {
    uVar9 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
    pcVar6 = *(char **)(param_2 + uVar9);
    iVar5 = strcmp(pcVar6,"help");
    if (iVar5 == 0) {
      iVar5 = FUN_00404a44();
      goto LAB_00404504;
    }
    iVar5 = strcmp(pcVar6,"info");
    if (iVar5 == 0) {
      iVar5 = FUN_00404c20();
      goto LAB_00404504;
    }
    iVar5 = strcmp(pcVar6,"controls");
    if (iVar5 != 0) {
      iVar5 = strcmp(pcVar6,"contents");
      if (iVar5 != 0) {
        iVar5 = strcmp(pcVar6,"scontrols");
        if ((iVar5 != 0) && (iVar5 = strcmp(pcVar6,"simple"), iVar5 != 0)) {
          iVar5 = strcmp(pcVar6,"scontents");
          if (iVar5 != 0) {
            iVar5 = strcmp(pcVar6,"sset");
            if ((iVar5 == 0) || (iVar5 = strcmp(pcVar6,"set"), iVar5 == 0)) {
              uVar8 = 0;
            }
            else {
              iVar5 = strcmp(pcVar6,"sget");
              if ((iVar5 != 0) && (iVar5 = strcmp(pcVar6,"get"), iVar5 != 0)) {
                iVar5 = strcmp(pcVar6,"cset");
                if (iVar5 == 0) {
                  uVar8 = 0;
                }
                else {
                  iVar5 = strcmp(pcVar6,"cget");
                  if (iVar5 != 0) {
                    iVar5 = strcmp(pcVar6,"events");
                    if (iVar5 == 0) {
                      uVar4 = snd_hctl_open(&local_8,s_default_0041a500,0);
                      if ((int)uVar4 < 0) {
                        uVar8 = snd_strerror();
                        pcVar6 = "Control %s open error: %s\n";
                      }
                      else {
                        snd_hctl_set_callback(local_8,&LAB_0040573c);
                        uVar4 = snd_hctl_load(local_8);
                        if (-1 < (int)uVar4) {
                          for (lVar7 = snd_hctl_first_elem(local_8); lVar7 != 0;
                              lVar7 = snd_hctl_elem_next(lVar7)) {
                            snd_hctl_elem_set_callback(lVar7,FUN_00405038);
                          }
                          puts("Ready to listen...");
                          do {
                            do {
                              iVar5 = snd_hctl_wait(local_8,0xffffffff);
                            } while (iVar5 < 0);
                            printf("Poll ok: %i\n",iVar5);
                            iVar5 = snd_hctl_handle_events(local_8);
                          } while (0 < iVar5);
                          pcVar6 = "res > 0";
                          __function = "events";
                          uVar4 = 0x63c;
LAB_00404798:
                    /* WARNING: Subroutine does not return */
                          __assert_fail(pcVar6,"amixer.c",uVar4,__function);
                        }
                        uVar8 = snd_strerror();
                        pcVar6 = "Control %s hbuild error: %s\n";
                      }
LAB_004046e4:
                      FUN_00404b74(pcVar6,s_default_0041a500,uVar8);
                      return uVar4;
                    }
                    iVar5 = strcmp(pcVar6,"sevents");
                    if (iVar5 != 0) {
                      fprintf(stderr,"amixer: Unknown command \'%s\'...\n",pcVar6);
                      return 0;
                    }
                    uVar4 = snd_mixer_open(&local_8,0);
                    if ((int)uVar4 < 0) {
                      uVar8 = snd_strerror();
                      pcVar6 = "Mixer %s open error: %s";
                      goto LAB_004046e4;
                    }
                    if ((DAT_0041a590 == 0) &&
                       (uVar4 = snd_mixer_attach(local_8,s_default_0041a500), (int)uVar4 < 0)) {
                      uVar8 = snd_strerror();
                      pcVar6 = "Mixer attach %s error: %s";
                    }
                    else {
                      puVar1 = &DAT_0041a570;
                      if (DAT_0041a590 < 1) {
                        puVar1 = (undefined4 *)0x0;
                      }
                      uVar4 = snd_mixer_selem_register(local_8,puVar1,0);
                      if ((int)uVar4 < 0) {
                        uVar8 = snd_strerror();
                        FUN_00404b74("Mixer register error: %s",uVar8);
                        goto LAB_00404870;
                      }
                      snd_mixer_set_callback(local_8,&LAB_004057fc);
                      uVar4 = snd_mixer_load(local_8);
                      if (-1 < (int)uVar4) {
                        puts("Ready to listen...");
                        do {
                          do {
                            iVar5 = snd_mixer_wait(local_8,0xffffffff);
                          } while (iVar5 < 0);
                          printf("Poll ok: %i\n",iVar5);
                          iVar5 = snd_mixer_handle_events(local_8);
                        } while (-1 < iVar5);
                        pcVar6 = "res >= 0";
                        __function = "sevents";
                        uVar4 = 0x695;
                        goto LAB_00404798;
                      }
                      uVar8 = snd_strerror();
                      pcVar6 = "Mixer %s load error: %s";
                    }
                    FUN_00404b74(pcVar6,s_default_0041a500,uVar8);
LAB_00404870:
                    snd_mixer_close(local_8);
                    return uVar4;
                  }
                  uVar8 = 1;
                }
                param_2 = param_2 + uVar9 + 8;
                if (param_1 == 1) {
                  param_2 = 0;
                }
                iVar5 = FUN_00407a94(param_1 + -1,param_2,uVar8,0);
                goto LAB_00404504;
              }
              uVar8 = 1;
            }
            param_2 = param_2 + uVar9 + 8;
            if (param_1 == 1) {
              param_2 = 0;
            }
            iVar5 = FUN_0040638c(param_1 + -1,param_2,uVar8,0);
            goto LAB_00404504;
          }
          goto LAB_004044dc;
        }
        goto LAB_00404594;
      }
      uVar4 = uVar4 | 1;
    }
    iVar5 = FUN_00407fd0(uVar4);
  }
LAB_00404504:
  return (uint)(iVar5 != 0);
}

