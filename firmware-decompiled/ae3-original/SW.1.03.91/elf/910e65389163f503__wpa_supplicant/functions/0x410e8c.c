// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// rea decompile_all
// name: FUN_00410e8c
// address: 0x410e8c
// body: available
// range: 0x410e8c-0x411817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00410e8c(long param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  void *pvVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  uint local_8;
  int iStack_4;
  
  iVar1 = strcmp(param_2,"temporary");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0xc) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"priority");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x10) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"sp_priority");
  if (iVar1 == 0) {
    uVar2 = atoi(param_3);
    if (uVar2 < 0x100) {
      *(uint *)(param_1 + 0x440) = uVar2;
      return 0;
    }
    return -1;
  }
  iVar1 = strcmp(param_2,"pcsc");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"eap");
  if (iVar1 == 0) {
    iStack_4 = FUN_0045dd2c(param_3,&local_8);
    if ((local_8 == 0) && (iStack_4 == 0)) {
      FUN_004161dc(5,"Line %d: unknown EAP type \'%s\' for a credential",param_4,param_3);
      return -1;
    }
    free(*(void **)(param_1 + 0x3f8));
    puVar3 = malloc(8);
    *(undefined8 **)(param_1 + 0x3f8) = puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      return -1;
    }
    *puVar3 = CONCAT44(iStack_4,local_8);
    return 0;
  }
  iVar1 = strcmp(param_2,"password");
  if ((iVar1 == 0) && (iVar1 = strncmp(param_3,"ext:",4), iVar1 == 0)) {
    iVar1 = FUN_0041529c(param_3);
    if (iVar1 == 0) {
      FUN_00415928(*(undefined8 *)(param_1 + 0x28));
      pcVar4 = strdup(param_3);
      *(char **)(param_1 + 0x28) = pcVar4;
      *(undefined4 *)(param_1 + 0x30) = 1;
      return 0;
    }
    return -1;
  }
  iVar1 = strcmp(param_2,"update_identifier");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x430) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_dl_bandwidth_home");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x444) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_ul_bandwidth_home");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x448) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_dl_bandwidth_roaming");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x44c) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_ul_bandwidth_roaming");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x450) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"max_bss_load");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x454) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"req_conn_capab");
  if (iVar1 == 0) {
    lVar5 = FUN_0040d304(*(undefined8 *)(param_1 + 0x460),*(int *)(param_1 + 0x458) + 1,1);
    if (lVar5 == 0) {
      return -1;
    }
    *(long *)(param_1 + 0x460) = lVar5;
    lVar6 = FUN_0040d304(*(undefined8 *)(param_1 + 0x468),*(int *)(param_1 + 0x458) + 1,8);
    if (lVar6 == 0) {
      return -1;
    }
    *(long *)(param_1 + 0x468) = lVar6;
    iVar1 = atoi(param_3);
    *(char *)(lVar5 + (ulong)*(uint *)(param_1 + 0x458)) = (char)iVar1;
    pcVar7 = strchr(param_3,0x3a);
    if (pcVar7 == (char *)0x0) {
      uVar2 = *(uint *)(param_1 + 0x458);
      *(undefined8 *)(lVar6 + (ulong)uVar2 * 8) = 0;
      *(uint *)(param_1 + 0x458) = uVar2 + 1;
      return 0;
    }
    uVar12 = 0;
    pcVar4 = (char *)0x0;
    while( true ) {
      pcVar7 = pcVar7 + 1;
      uVar11 = (ulong)((int)uVar12 + 1);
      if (*pcVar7 == '\0') break;
      pcVar8 = (char *)FUN_0040d304(pcVar4,uVar11,4);
      if (pcVar8 == (char *)0x0) goto LAB_00411224;
      iVar1 = atoi(pcVar7);
      *(int *)(pcVar8 + uVar12 * 4) = iVar1;
      pcVar7 = strchr(pcVar7,0x2c);
      pcVar4 = pcVar8;
      if (pcVar7 == (char *)0x0) goto LAB_004111ec;
      uVar12 = uVar11;
    }
    uVar11 = uVar12;
LAB_004111ec:
    lVar5 = FUN_0040d304(pcVar4,(int)uVar11 + 1,4);
    if (lVar5 != 0) {
      *(undefined4 *)(lVar5 + uVar11 * 4) = 0xffffffff;
      uVar2 = *(uint *)(param_1 + 0x458);
      *(long *)(lVar6 + (ulong)uVar2 * 8) = lVar5;
      *(uint *)(param_1 + 0x458) = uVar2 + 1;
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_2,"ocsp");
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(int *)(param_1 + 0x470) = iVar1;
      return 0;
    }
    iVar1 = strcmp(param_2,"sim_num");
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(int *)(param_1 + 0x474) = iVar1;
      return 0;
    }
    pcVar4 = (char *)FUN_004153dc(param_3,&local_8);
    if ((pcVar4 == (char *)0x0) ||
       ((((iVar1 = strcmp(param_2,"excluded_ssid"), iVar1 != 0 &&
          (iVar1 = strcmp(param_2,"roaming_consortium"), iVar1 != 0)) &&
         (iVar1 = strcmp(param_2,"required_roaming_consortium"), iVar1 != 0)) &&
        (iVar1 = FUN_0041529c(pcVar4), iVar1 != 0)))) {
      FUN_004161dc(5,"Line %d: invalid field \'%s\' string value \'%s\'.",param_4,param_2,param_3);
    }
    else {
      iVar1 = strcmp(param_2,"realm");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x18));
        *(char **)(param_1 + 0x18) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"username");
      if (iVar1 == 0) {
        FUN_00415928(*(undefined8 *)(param_1 + 0x20));
        *(char **)(param_1 + 0x20) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"password");
      if (iVar1 == 0) {
        FUN_00415928(*(undefined8 *)(param_1 + 0x28));
        *(char **)(param_1 + 0x28) = pcVar4;
        *(undefined4 *)(param_1 + 0x30) = 0;
        return 0;
      }
      iVar1 = strcmp(param_2,"ca_cert");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x38));
        *(char **)(param_1 + 0x38) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"client_cert");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x40));
        *(char **)(param_1 + 0x40) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"private_key");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x48));
        *(char **)(param_1 + 0x48) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"private_key_passwd");
      if (iVar1 == 0) {
        FUN_00415928(*(undefined8 *)(param_1 + 0x50));
        *(char **)(param_1 + 0x50) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"imsi");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x58));
        *(char **)(param_1 + 0x58) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"milenage");
      if (iVar1 == 0) {
        FUN_00415928(*(undefined8 *)(param_1 + 0x60));
        *(char **)(param_1 + 0x60) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"domain_suffix_match");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x68));
        *(char **)(param_1 + 0x68) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"domain");
      if (iVar1 == 0) {
        lVar5 = FUN_0040d304(*(undefined8 *)(param_1 + 0x70),*(long *)(param_1 + 0x78) + 1,8);
        if (lVar5 != 0) {
          lVar6 = *(long *)(param_1 + 0x78);
          *(long *)(param_1 + 0x78) = lVar6 + 1;
          *(char **)(lVar5 + lVar6 * 8) = pcVar4;
          *(long *)(param_1 + 0x70) = lVar5;
          return 0;
        }
      }
      else {
        iVar1 = strcmp(param_2,"phase1");
        if (iVar1 == 0) {
          free(*(void **)(param_1 + 0x400));
          *(char **)(param_1 + 0x400) = pcVar4;
          return 0;
        }
        iVar1 = strcmp(param_2,"phase2");
        if (iVar1 == 0) {
          free(*(void **)(param_1 + 0x408));
          *(char **)(param_1 + 0x408) = pcVar4;
          return 0;
        }
        iVar1 = strcmp(param_2,"roaming_consortium");
        if (iVar1 == 0) {
          sVar10 = CONCAT44(iStack_4,local_8);
          if (sVar10 - 3 < 0xd) {
            memcpy((void *)(param_1 + 0x80),pcVar4,sVar10);
            *(size_t *)(param_1 + 0x90) = sVar10;
            iVar1 = 0;
            goto LAB_004115c0;
          }
          pcVar7 = "Line %d: invalid roaming_consortium length %d (3..15 expected)";
          uVar12 = (ulong)local_8;
        }
        else {
          iVar1 = strcmp(param_2,"required_roaming_consortium");
          if (iVar1 == 0) {
            sVar10 = CONCAT44(iStack_4,local_8);
            if (sVar10 - 3 < 0xd) {
              memcpy((void *)(param_1 + 0x98),pcVar4,sVar10);
              *(size_t *)(param_1 + 0xa8) = sVar10;
              iVar1 = 0;
LAB_004115c0:
              free(pcVar4);
              return iVar1;
            }
            pcVar7 = "Line %d: invalid required_roaming_consortium length %d (3..15 expected)";
            uVar12 = (ulong)local_8;
          }
          else {
            iVar1 = strcmp(param_2,"roaming_consortiums");
            if (iVar1 == 0) {
              iVar1 = FUN_00405420(param_1,pcVar4);
              if (iVar1 < 0) {
                FUN_004161dc(5,"Line %d: invalid roaming_consortiums",param_4);
              }
              goto LAB_004115c0;
            }
            iVar1 = strcmp(param_2,"excluded_ssid");
            if (iVar1 != 0) {
              iVar1 = strcmp(param_2,"roaming_partner");
              if (iVar1 == 0) {
                lVar5 = FUN_0040d304(*(undefined8 *)(param_1 + 0x420),*(long *)(param_1 + 0x428) + 1
                                     ,0x88);
                if (lVar5 != 0) {
                  *(long *)(param_1 + 0x420) = lVar5;
                  pvVar9 = (void *)(lVar5 + *(long *)(param_1 + 0x428) * 0x88);
                  pcVar7 = strchr(pcVar4,0x2c);
                  if (pcVar7 != (char *)0x0) {
                    pcVar8 = pcVar7 + 1;
                    *pcVar7 = '\0';
                    if ((long)pcVar8 - (long)pcVar4 < 0x81) {
                      memcpy(pvVar9,pcVar4,(long)pcVar8 - (long)pcVar4);
                      iVar1 = atoi(pcVar8);
                      *(int *)((long)pvVar9 + 0x80) = iVar1;
                      pcVar7 = strchr(pcVar8,0x2c);
                      if (pcVar7 != (char *)0x0) {
                        *pcVar7 = '\0';
                        iVar1 = atoi(pcVar7 + 1);
                        *(char *)((long)pvVar9 + 0x84) = (char)iVar1;
                        pcVar7 = strchr(pcVar7 + 1,0x2c);
                        if (pcVar7 != (char *)0x0) {
                          *pcVar7 = '\0';
                          sVar10 = strlen(pcVar7 + 1);
                          if (sVar10 < 3) {
                            memcpy((void *)((long)pvVar9 + 0x85),pcVar7 + 1,sVar10 + 1);
                            *(long *)(param_1 + 0x428) = *(long *)(param_1 + 0x428) + 1;
                            iVar1 = 0;
                            goto LAB_004115c0;
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar1 = strcmp(param_2,"provisioning_sp");
                if (iVar1 == 0) {
                  free(*(void **)(param_1 + 0x438));
                  *(char **)(param_1 + 0x438) = pcVar4;
                  return 0;
                }
                if (param_4 != 0) {
                  FUN_004161dc(5,"Line %d: unknown cred field \'%s\'.",param_4,param_2);
                }
              }
              goto LAB_00411224;
            }
            uVar12 = CONCAT44(iStack_4,local_8);
            if (uVar12 < 0x21) {
              lVar5 = FUN_0040d304(*(undefined8 *)(param_1 + 0x410),*(long *)(param_1 + 0x418) + 1,
                                   0x28);
              if (lVar5 != 0) {
                lVar6 = *(long *)(param_1 + 0x418);
                *(long *)(param_1 + 0x418) = lVar6 + 1;
                *(long *)(param_1 + 0x410) = lVar5;
                pvVar9 = memcpy((void *)(lVar5 + lVar6 * 0x28),pcVar4,CONCAT44(iStack_4,local_8));
                *(ulong *)((long)pvVar9 + 0x20) = CONCAT44(iStack_4,local_8);
                iVar1 = 0;
                goto LAB_004115c0;
              }
              goto LAB_00411224;
            }
            pcVar7 = "Line %d: invalid excluded_ssid length %d";
          }
        }
        FUN_004161dc(5,pcVar7,param_4,uVar12);
      }
    }
  }
LAB_00411224:
  free(pcVar4);
  return -1;
}

