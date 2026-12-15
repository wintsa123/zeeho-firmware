// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: snd_use_case_set
// address: 0x1a7a40
// body: available
// range: 0x1a7a40-0x1a8123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_use_case_set(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = strcmp(param_2,"_verb");
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,"_enadev");
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    else {
      iVar1 = strcmp(param_2,"_disdev");
      if (iVar1 != 0) {
        iVar1 = strcmp(param_2,"_enamod");
        if (iVar1 == 0) {
          uVar6 = 1;
        }
        else {
          iVar1 = strcmp(param_2,"_dismod");
          if (iVar1 != 0) {
            pcVar7 = strchr(param_2,0x2f);
            if (pcVar7 == (char *)0x0) {
              iVar1 = -0x16;
              goto LAB_001a7b08;
            }
            pcVar7 = strdup(pcVar7 + 1);
            if (pcVar7 == (char *)0x0) {
              iVar1 = -0xc;
              goto LAB_001a7b08;
            }
            iVar1 = FUN_001a5fc4(param_2,"_swdev");
            if (iVar1 == 0) {
              iVar1 = FUN_001a5fc4(param_2,"_swmod");
              if (iVar1 != 0) {
                if (*(long *)(param_1 + 0xe0) == 0) goto LAB_001a7d8c;
                lVar11 = modifier_status(param_1,pcVar7);
                if (lVar11 == 0) {
                  pcVar9 = "error: modifier %s not enabled";
                  pcVar8 = "switch_modifier";
                  uVar6 = 0x716;
                  param_3 = pcVar7;
                }
                else {
                  lVar11 = modifier_status(param_1,param_3);
                  if (lVar11 == 0) {
                    lVar3 = *(long *)(param_1 + 0xe0);
                    lVar11 = FUN_001a5e6c(param_1,lVar3,pcVar7,1);
                    if ((lVar11 != 0) && (lVar4 = FUN_001a5e6c(param_1,lVar3,param_3,1), lVar4 != 0)
                       ) {
                      for (puVar10 = *(undefined8 **)(lVar11 + 0x50);
                          puVar10 != (undefined8 *)(lVar11 + 0x50); puVar10 = (undefined8 *)*puVar10
                          ) {
                        iVar1 = strcmp((char *)puVar10[2],param_3);
                        if (iVar1 == 0) {
                          iVar1 = FUN_001a61d0(param_1,puVar10 + 3,lVar11 + 0x78,lVar3 + 0x88,
                                               param_1 + 0xd0);
                          if (-1 < iVar1) {
                            FUN_001a5dc0(lVar11 + 0x10);
                            plVar5 = *(long **)(param_1 + 0x100);
                            *plVar5 = lVar4 + 0x10;
                            *(long **)(lVar4 + 0x18) = plVar5;
                            *(long *)(lVar4 + 0x10) = param_1 + 0xf8;
                            *(long *)(param_1 + 0x100) = lVar4 + 0x10;
                          }
                          goto LAB_001a7d90;
                        }
                      }
                      iVar1 = FUN_001a6ff8(param_1,lVar11,0);
                      if (-1 < iVar1) {
                        iVar1 = FUN_001a6ff8(param_1,lVar4,1);
                      }
                      goto LAB_001a7d90;
                    }
                    goto LAB_001a7d8c;
                  }
                  pcVar9 = "error: modifier %s already enabled";
                  pcVar8 = "switch_modifier";
                  uVar6 = 0x71a;
                }
                goto LAB_001a7dd8;
              }
LAB_001a7de4:
              iVar1 = -0x16;
            }
            else {
              if (*(long *)(param_1 + 0xe0) == 0) goto LAB_001a7d8c;
              lVar11 = device_status(param_1,pcVar7);
              if (lVar11 == 0) {
                pcVar9 = "error: device %s not enabled";
                pcVar8 = "switch_device";
                uVar6 = 0x6e0;
                param_3 = pcVar7;
LAB_001a7dd8:
                (*(code *)snd_lib_error)("main.c",uVar6,pcVar8,0,pcVar9,param_3);
                goto LAB_001a7de4;
              }
              lVar11 = device_status(param_1,param_3);
              if (lVar11 != 0) {
                pcVar9 = "error: device %s already enabled";
                pcVar8 = "switch_device";
                uVar6 = 0x6e4;
                goto LAB_001a7dd8;
              }
              lVar11 = FUN_001a5ee4(param_1,*(undefined8 *)(param_1 + 0xe0),pcVar7,1);
              if (lVar11 == 0) {
LAB_001a7d8c:
                iVar1 = -2;
              }
              else {
                lVar3 = lVar11 + 0x10;
                FUN_001a5dc0(lVar3);
                lVar12 = *(long *)(param_1 + 0xe0);
                lVar4 = FUN_001a5ee4(param_1,lVar12,param_3,1);
                plVar5 = *(long **)(param_1 + 0xf0);
                *plVar5 = lVar3;
                *(long *)(lVar11 + 0x10) = param_1 + 0xe8;
                *(long **)(lVar11 + 0x18) = plVar5;
                *(long *)(param_1 + 0xf0) = lVar3;
                if (lVar4 == 0) goto LAB_001a7d8c;
                for (puVar10 = *(undefined8 **)(lVar11 + 0x50);
                    puVar10 != (undefined8 *)(lVar11 + 0x50); puVar10 = (undefined8 *)*puVar10) {
                  iVar1 = strcmp((char *)puVar10[2],param_3);
                  if (iVar1 == 0) {
                    iVar1 = FUN_001a61d0(param_1,puVar10 + 3,lVar11 + 0x78,lVar12 + 0x88,
                                         param_1 + 0xd0);
                    if (-1 < iVar1) {
                      FUN_001a5dc0(lVar3);
                      plVar5 = *(long **)(param_1 + 0xf0);
                      *plVar5 = lVar4 + 0x10;
                      *(long *)(lVar4 + 0x10) = param_1 + 0xe8;
                      *(long **)(lVar4 + 0x18) = plVar5;
                      *(long *)(param_1 + 0xf0) = lVar4 + 0x10;
                    }
                    goto LAB_001a7d90;
                  }
                }
                iVar1 = FUN_001a6e94(param_1,lVar11,0);
                if (-1 < iVar1) {
                  iVar1 = FUN_001a6e94(param_1,lVar4,1);
                }
              }
            }
LAB_001a7d90:
            free(pcVar7);
            goto LAB_001a7b08;
          }
          uVar6 = 0;
        }
        iVar1 = FUN_001a70a4(param_1,param_3,uVar6);
        goto LAB_001a7b08;
      }
      uVar6 = 0;
    }
    iVar1 = FUN_001a6f40(param_1,param_3,uVar6);
    goto LAB_001a7b08;
  }
  lVar11 = *(long *)(param_1 + 0xe0);
  if (lVar11 != 0) {
    iVar2 = strcmp(*(char **)(lVar11 + 0x18),param_3);
    iVar1 = 0;
    if (iVar2 == 0) goto LAB_001a7b08;
  }
  iVar1 = strcmp(param_3,"Inactive");
  if (iVar1 == 0) {
    iVar1 = 0;
    if (lVar11 == 0) goto LAB_001a7b08;
    lVar3 = 0;
LAB_001a80b4:
    for (puVar10 = *(undefined8 **)(lVar11 + 0x48); puVar10 != (undefined8 *)(lVar11 + 0x48);
        puVar10 = (undefined8 *)*puVar10) {
      iVar1 = strcmp((char *)puVar10[2],*(char **)(lVar3 + 0x18));
      if (iVar1 == 0) {
        iVar1 = FUN_001a61d0(param_1,puVar10 + 3,lVar11 + 0x88,param_1 + 0xd0,0);
        if (-1 < iVar1) {
          iVar1 = 1;
          *(long *)(param_1 + 0xe0) = lVar3;
        }
        goto LAB_001a7b08;
      }
    }
    plVar5 = (long *)*(long *)(param_1 + 0xf8);
    while (lVar11 = *plVar5, plVar5 != (long *)(param_1 + 0xf8)) {
      iVar1 = FUN_001a6ff8(param_1,plVar5 + -2,0);
      if (iVar1 < 0) {
        (*(code *)snd_lib_error)
                  ("main.c",0x3f3,"dismantle_use_case",0,"Unable to disable modifier %s",plVar5[2]);
      }
      plVar5 = (long *)lVar11;
    }
    *(long **)(param_1 + 0xf8) = plVar5;
    *(long **)(param_1 + 0x100) = plVar5;
    plVar5 = (long *)*(long *)(param_1 + 0xe8);
    while (lVar11 = *plVar5, plVar5 != (long *)(param_1 + 0xe8)) {
      iVar1 = FUN_001a6e94(param_1,plVar5 + -2,0);
      if (iVar1 < 0) {
        (*(code *)snd_lib_error)
                  ("main.c",0x3fc,"dismantle_use_case",0,"Unable to disable device %s",plVar5[2]);
      }
      plVar5 = (long *)lVar11;
    }
    *(long **)(param_1 + 0xe8) = plVar5;
    *(long **)(param_1 + 0xf0) = plVar5;
    iVar1 = FUN_001a61d0(param_1,*(long *)(param_1 + 0xe0) + 0x38,*(long *)(param_1 + 0xe0) + 0x88,
                         param_1 + 0xd0,0);
    if (-1 < iVar1) {
      *(undefined8 *)(param_1 + 0xe0) = 0;
      iVar1 = FUN_001a61d0(param_1,param_1 + 0xc0,param_1 + 0xd0,0,0);
      if ((iVar1 < 0) || (lVar3 == 0)) goto LAB_001a7b08;
      goto LAB_001a7c9c;
    }
    pcVar8 = "Unable to disable verb %s";
    pcVar7 = "dismantle_use_case";
    param_3 = *(char **)(*(long *)(param_1 + 0xe0) + 0x18);
    uVar6 = 0x402;
  }
  else {
    lVar3 = FUN_001a6a54(param_1,param_3);
    if (lVar3 == 0) {
      iVar1 = -2;
      goto LAB_001a7b08;
    }
    if (lVar11 != 0) goto LAB_001a80b4;
LAB_001a7c9c:
    iVar1 = FUN_001a61d0(param_1,lVar3 + 0x28,lVar3 + 0x88,param_1 + 0xd0,0);
    if (-1 < iVar1) {
      *(long *)(param_1 + 0xe0) = lVar3;
      goto LAB_001a7b08;
    }
    pcVar8 = "error: failed to initialize new use case: %s";
    pcVar7 = "set_verb_user";
    uVar6 = 0x6b0;
  }
  (*(code *)snd_lib_error)("main.c",uVar6,pcVar7,0,pcVar8,param_3);
LAB_001a7b08:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  return iVar1;
}

