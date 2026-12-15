// 功能：功能未能确认；可见对 sprintf、snd_config_search 的调用。
// rea decompile_all
// name: FUN_001432a0
// address: 0x1432a0
// body: available
// range: 0x1432a0-0x143ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001432a0(undefined8 param_1,long param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *param0;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *__dest;
  size_t sVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  char *__s;
  long local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  char *local_20;
  long local_18;
  char *local_10;
  char *local_8;
  
  local_18 = (long)*(int *)(param_2 + 0x34);
  *(undefined8 *)(param_2 + 0x38) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x40) = 0xffffffffffffffff;
  local_40 = 0;
  param0 = malloc(0x80);
  if (param0 == (char *)0x0) {
    return -0xc;
  }
  sprintf(param0,"%s.%s",param_3,param_4);
  iVar1 = snd_config_search(param_1,param0,&local_38);
  if ((iVar1 < 0) || (iVar1 = snd_config_get_string(local_38,&local_20), iVar1 < 0)) {
LAB_0014331c:
    if (*(int *)(param_2 + 0x30) < 0) {
      strcpy(param0,param_4);
    }
    else if (*(int *)(param_2 + 0x34) < 0) {
      pcVar12 = (char *)snd_ctl_card_info_get_id(*(undefined8 *)(param_2 + 0x28));
      sprintf(param0,"%s:CARD=%s",param_4,pcVar12);
    }
    else {
      pcVar12 = (char *)snd_ctl_card_info_get_id(*(undefined8 *)(param_2 + 0x28));
      sprintf(param0,"%s:CARD=%s,DEV=%i",param_4,pcVar12,*(int *)(param_2 + 0x34));
    }
    uVar2 = snd_lib_error_set_local(&DAT_00142f9c);
    iVar1 = snd_config_search_definition(param_1,param_3,param0,&local_40);
    snd_lib_error_set_local(uVar2);
    if (iVar1 < 0) {
LAB_00143b84:
      iVar13 = 0;
    }
    else {
      iVar1 = snd_config_get_type(local_40);
      if ((iVar1 == 0x400) && (iVar1 = snd_config_search(local_40,"type",0), -1 < iVar1)) {
        local_30 = local_40;
        iVar13 = 0;
        pcVar12 = (char *)0x0;
        do {
          iVar13 = iVar13 + 1;
          iVar1 = snd_config_search(local_30,"type",&local_38);
          if (((-1 < iVar1) && (iVar1 = snd_config_get_string(local_38,&local_20), -1 < iVar1)) &&
             (iVar1 = strcmp(local_20,"hw"), iVar1 == 0)) {
            *(undefined8 *)(param_2 + 0x38) = 0xffffffffffffffff;
            *(undefined8 *)(param_2 + 0x40) = 0xffffffffffffffff;
            iVar1 = snd_config_search(local_30,"device",&local_38);
            if ((iVar1 < 0) || (iVar1 = snd_config_get_integer(local_38,&local_18), -1 < iVar1))
            goto LAB_0014356c;
            pcVar11 = "(%s) device must be an integer";
            uVar2 = 0x115;
LAB_00143558:
            iVar13 = 1;
            (*(code *)snd_lib_error)("namehint.c",uVar2,"try_config",0,pcVar11,param0);
            goto LAB_00143680;
          }
LAB_0014356c:
          iVar1 = snd_config_search(local_30,&DAT_001b2058,&local_38);
          if (iVar1 < 0) {
            if ((iVar13 == 1) && (*(int *)(param_2 + 0x4c) == 0)) goto LAB_00143680;
          }
          else {
            iVar1 = snd_config_get_type(local_38);
            if (iVar1 != 0x400) {
              pcVar11 = "hint (%s) must be a compound";
              uVar2 = 0x11e;
              goto LAB_00143558;
            }
            if (((iVar13 == 1) &&
                (iVar1 = snd_config_search(local_38,&DAT_001b207a,&local_28), -1 < iVar1)) &&
               (iVar1 = snd_config_get_bool(local_28), iVar1 < 1)) goto LAB_00143680;
            if (((pcVar12 == (char *)0x0) &&
                (iVar1 = snd_config_search(local_38,"description",&local_28), -1 < iVar1)) &&
               ((iVar1 = snd_config_get_string(local_28,&local_20), -1 < iVar1 &&
                (pcVar12 = strdup(local_20), pcVar12 == (char *)0x0)))) {
              iVar13 = 1;
              iVar1 = -0xc;
              goto LAB_0014341c;
            }
            iVar1 = snd_config_search(local_38,"device",&local_28);
            if (-1 < iVar1) {
              iVar1 = snd_config_get_integer(local_28,&local_18);
              if (iVar1 < 0) {
                pcVar11 = "(%s) device must be an integer";
                uVar2 = 0x131;
                goto LAB_00143558;
              }
              *(long *)(param_2 + 0x38) = local_18;
              *(long *)(param_2 + 0x40) = local_18;
            }
            iVar1 = snd_config_search(local_38,"device_input",&local_28);
            if (-1 < iVar1) {
              iVar1 = snd_config_get_integer(local_28,param_2 + 0x38);
              if (iVar1 < 0) {
                pcVar11 = "(%s) device_input must be an integer";
                uVar2 = 0x13a;
                goto LAB_00143558;
              }
              if (*(long *)(param_2 + 0x40) < 0) {
                *(undefined8 *)(param_2 + 0x40) = 9999;
              }
            }
            iVar1 = snd_config_search(local_38,"device_output",&local_28);
            if (-1 < iVar1) {
              iVar1 = snd_config_get_integer(local_28,param_2 + 0x40);
              if (iVar1 < 0) {
                pcVar11 = "(%s) device_output must be an integer";
                uVar2 = 0x144;
                goto LAB_00143558;
              }
              if (*(long *)(param_2 + 0x38) < 0) {
                *(undefined8 *)(param_2 + 0x38) = 9999;
              }
            }
          }
          iVar1 = snd_config_search(local_30,"slave",&local_38);
        } while ((-1 < iVar1) && (iVar1 = snd_config_search(local_38,param_3,&local_30), -1 < iVar1)
                );
        snd_config_delete(local_40);
        local_40 = 0;
        pcVar11 = strchr(param0,0x3a);
        if (pcVar11 == (char *)0x0) {
          uVar2 = snd_lib_error_set_local(&DAT_00142f9c);
          iVar1 = snd1_config_search_alias_hooks(param_1,param_3,param0,&local_40);
          snd_lib_error_set_local(uVar2);
          if (-1 < iVar1) {
            iVar1 = snd_config_search(local_40,"@args",&local_38);
            if (-1 < iVar1) {
              lVar3 = snd_config_iterator_first(local_38);
              lVar4 = snd_config_iterator_next();
              while (lVar5 = snd_config_iterator_end(local_38), lVar3 != lVar5) {
                uVar2 = snd_config_iterator_entry(lVar3);
                iVar1 = snd_config_search(uVar2,"default",0);
                if (iVar1 < 0) {
                  iVar13 = 0;
LAB_00143680:
                  iVar1 = -0x16;
                  goto LAB_0014341c;
                }
                lVar5 = snd_config_iterator_next(lVar4);
                lVar3 = lVar4;
                lVar4 = lVar5;
              }
            }
            goto LAB_00143818;
          }
        }
        else {
LAB_00143818:
          iVar1 = (int)local_18;
          *(int *)(param_2 + 0x34) = iVar1;
          if (*(int *)(param_2 + 0x30) < 0) {
LAB_00143860:
            local_20 = (char *)0x0;
LAB_00143864:
            if (-1 < *(int *)(param_2 + 0x34)) goto LAB_0014338c;
          }
          else {
            local_10 = (char *)0x0;
            if (-1 < *(long *)(param_2 + 0x38)) {
              iVar1 = (int)*(long *)(param_2 + 0x38);
            }
            if ((-1 < iVar1 && iVar1 != 9999) &&
               (iVar1 = FUN_001430c0(param_2,&local_10,iVar1,1), iVar1 < 0)) goto LAB_00143860;
            uVar10 = *(ulong *)(param_2 + 0x40);
            if ((long)uVar10 < 0) {
              uVar10 = (ulong)*(uint *)(param_2 + 0x34);
            }
            local_8 = (char *)0x0;
            if ((-1 < (int)uVar10 && (int)uVar10 != 9999) &&
               (iVar1 = FUN_001430c0(param_2,&local_8,uVar10,0), iVar1 < 0)) {
              pcVar11 = local_10;
              if (local_10 != (char *)0x0) {
LAB_001438ec:
                free(pcVar11);
              }
              goto LAB_00143860;
            }
            pcVar7 = local_8;
            pcVar11 = local_10;
            if (local_10 == (char *)0x0) {
              if (local_8 != (char *)0x0) {
                pcVar11 = "Output";
                local_10 = local_8;
                goto LAB_00143ab0;
              }
              if (((-1 < *(int *)(param_2 + 0x34)) || (-1 < *(long *)(param_2 + 0x38))) ||
                 (-1 < *(long *)(param_2 + 0x40))) goto LAB_00143860;
              __dest = strdup(*(char **)(param_2 + 0x50));
            }
            else {
              if (local_8 == (char *)0x0) {
                pcVar11 = "Input";
LAB_00143ab0:
                pcVar7 = *(char **)(param_2 + 0x50);
                local_8 = pcVar11;
                sVar6 = strlen(pcVar7);
                pcVar11 = local_10;
                sVar9 = strlen(local_10);
                __dest = malloc(sVar6 + sVar9 + 0x13);
                if (__dest == (char *)0x0) goto LAB_001438ec;
                strcpy(__dest,pcVar7);
                strcat(__dest,", ");
                strcat(__dest,pcVar11);
                strcat(__dest,"|IOID");
                strcat(__dest,local_8);
              }
              else {
                iVar1 = strcmp(local_10,local_8);
                sVar6 = strlen(pcVar7);
                __s = *(char **)(param_2 + 0x50);
                sVar9 = strlen(__s);
                if (iVar1 == 0) {
                  __dest = malloc(sVar9 + sVar6 + 3);
                  if (__dest != (char *)0x0) {
                    strcpy(__dest,__s);
                    strcat(__dest,", ");
                    pcVar11 = pcVar7;
                    goto LAB_00143988;
                  }
                }
                else {
                  sVar8 = strlen(pcVar11);
                  __dest = malloc(sVar9 + sVar6 + 6 + sVar8);
                  if (__dest != (char *)0x0) {
                    strcpy(__dest,__s);
                    strcat(__dest,", ");
                    strcat(__dest,pcVar7);
                    strcat(__dest," / ");
LAB_00143988:
                    strcat(__dest,pcVar11);
                  }
                }
                free(pcVar7);
                pcVar11 = local_10;
              }
              free(pcVar11);
            }
            local_20 = __dest;
            if (__dest == (char *)0x0) goto LAB_00143864;
            if (pcVar12 == (char *)0x0) {
              iVar1 = 1;
            }
            else {
              sVar6 = strlen(pcVar12);
              iVar1 = (int)sVar6 + 1;
            }
            sVar6 = strlen(__dest);
            iVar1 = iVar1 + (int)sVar6;
            pcVar11 = realloc(__dest,(long)(iVar1 + 1));
            if (pcVar11 == (char *)0x0) {
              free(__dest);
            }
            else {
              if (pcVar12 != (char *)0x0) {
                pcVar7 = strchr(pcVar11,0x7c);
                local_20 = pcVar7;
                if (pcVar7 == (char *)0x0) {
                  sVar6 = strlen(pcVar11);
                  local_20 = pcVar11 + sVar6;
                }
                else {
                  sVar6 = strlen(pcVar7);
                  memmove(pcVar11 + ((long)iVar1 - sVar6),pcVar7,sVar6);
                }
                *local_20 = '\n';
                local_20 = local_20 + 1;
                sVar6 = strlen(pcVar12);
                memcpy(local_20,pcVar12,sVar6);
                pcVar11[iVar1] = '\0';
                free(pcVar12);
              }
              pcVar12 = pcVar11;
            }
          }
          iVar1 = FUN_00142fa0(param_2,param0,pcVar12);
        }
        iVar13 = 0;
        goto LAB_0014341c;
      }
      iVar13 = 1;
      iVar1 = -0x16;
    }
    pcVar12 = (char *)0x0;
  }
  else {
    sVar6 = strlen(param_3);
    pcVar12 = local_20;
    iVar1 = strncmp(param_3,local_20,sVar6);
    if ((iVar1 == 0) && (iVar1 = 0, pcVar12[sVar6] == '.')) goto LAB_00143b84;
    pcVar11 = strchr(pcVar12,0x2e);
    pcVar12 = (char *)0x0;
    if (pcVar11 != (char *)0x0) goto LAB_0014331c;
LAB_0014338c:
    iVar13 = 0;
    iVar1 = 0;
  }
LAB_0014341c:
  if ((local_40 != 0) && (iVar13 != 0)) {
    snd_config_delete();
  }
  if (pcVar12 != (char *)0x0) {
    free(pcVar12);
  }
  free(param0);
  return iVar1;
}

