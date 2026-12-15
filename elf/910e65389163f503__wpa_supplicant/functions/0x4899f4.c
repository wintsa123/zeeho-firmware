// 功能：功能未能确认；可见对 strchr、strcasecmp 的调用。
// rea decompile_all
// name: FUN_004899f4
// address: 0x4899f4
// body: available
// range: 0x4899f4-0x48a57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004899f4(long param_1,char *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  void *pvVar11;
  char *pcVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  code *pcVar16;
  byte *pbVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  void *pvVar21;
  size_t sVar22;
  ulong uVar23;
  byte *__s;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  pcVar10 = strchr(param_2,0x20);
  if (pcVar10 == (char *)0x0) {
    return -1;
  }
  pcVar12 = pcVar10 + 1;
  *pcVar10 = '\0';
  FUN_004161dc(2,"CTRL_IFACE SET \'%s\'=\'%s\'",param_2,pcVar12);
  iVar4 = strcasecmp(param_2,"EAPOL::heldPeriod");
  if (iVar4 == 0) {
    iVar5 = atoi(pcVar12);
    iVar6 = -1;
    iVar4 = -1;
    iVar7 = -1;
  }
  else {
    iVar4 = strcasecmp(param_2,"EAPOL::authPeriod");
    if (iVar4 == 0) {
      iVar4 = atoi(pcVar12);
      iVar6 = -1;
    }
    else {
      iVar4 = strcasecmp(param_2,"EAPOL::startPeriod");
      if (iVar4 != 0) {
        iVar4 = strcasecmp(param_2,"EAPOL::maxStart");
        if (iVar4 != 0) {
          iVar4 = strcasecmp(param_2,"dot11RSNAConfigPMKLifetime");
          if (iVar4 == 0) {
            iVar4 = atoi(pcVar12);
            uVar15 = 0;
          }
          else {
            iVar4 = strcasecmp(param_2,"dot11RSNAConfigPMKReauthThreshold");
            if (iVar4 == 0) {
              iVar4 = atoi(pcVar12);
              uVar15 = 1;
            }
            else {
              iVar4 = strcasecmp(param_2,"dot11RSNAConfigSATimeout");
              if (iVar4 != 0) {
                iVar4 = strcasecmp(param_2,"wps_fragment_size");
                if (iVar4 == 0) {
                  iVar4 = atoi(pcVar12);
                  *(int *)(param_1 + 0xe30) = iVar4;
                  return 0;
                }
                iVar4 = strcasecmp(param_2,"ampdu");
                if (iVar4 == 0) {
                  iVar4 = atoi(pcVar12);
                  pcVar16 = *(code **)(*(long *)(param_1 + 0x240) + 0x290);
                  if (pcVar16 == (code *)0x0) {
                    return -1;
                  }
                  iVar4 = (*pcVar16)(*(undefined8 *)(param_1 + 0x160),iVar4);
                  return iVar4 >> 0x1f;
                }
                iVar4 = strcasecmp(param_2,"pno");
                if (iVar4 == 0) {
                  iVar4 = atoi(pcVar12);
                  if (iVar4 == 0) {
                    iVar4 = FUN_004a960c(param_1);
                  }
                  else {
                    pcVar10 = strchr(pcVar12,0x20);
                    free(*(void **)(param_1 + 0x328));
                    if ((pcVar10 == (char *)0x0) ||
                       (pcVar10 = strstr(pcVar10 + 1,"freq="), pcVar10 == (char *)0x0)) {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = FUN_00488ce0(param_1,pcVar10 + 5);
                    }
                    *(undefined8 *)(param_1 + 0x328) = uVar15;
                    iVar4 = FUN_004a927c(param_1);
                  }
                  return iVar4;
                }
                iVar4 = strcasecmp(param_2,"radio_disabled");
                if (iVar4 == 0) {
                  iVar4 = atoi(pcVar12);
                  pcVar16 = *(code **)(*(long *)(param_1 + 0x240) + 0x340);
                  if (pcVar16 == (code *)0x0) {
                    return -1;
                  }
                  iVar7 = (*pcVar16)(*(undefined8 *)(param_1 + 0x160),iVar4);
                  if (iVar7 < 0) {
                    return -1;
                  }
                  if (iVar4 == 0) {
                    return 0;
                  }
                  FUN_0049ca30(param_1,2);
                  return 0;
                }
                iVar4 = strcasecmp(param_2,"uapsd");
                if (iVar4 == 0) {
                  iVar4 = strcmp(pcVar12,"disable");
                  if (iVar4 == 0) {
                    *(undefined4 *)(param_1 + 0x488) = 0;
                    return 0;
                  }
                  iVar4 = atoi(pcVar12);
                  pcVar10 = strchr(pcVar12,0x2c);
                  if (pcVar10 == (char *)0x0) {
                    return -1;
                  }
                  iVar7 = atoi(pcVar10 + 1);
                  pcVar10 = strchr(pcVar10 + 1,0x2c);
                  if (pcVar10 == (char *)0x0) {
                    return -1;
                  }
                  iVar5 = atoi(pcVar10 + 1);
                  pcVar10 = strchr(pcVar10 + 1,0x2c);
                  if (pcVar10 == (char *)0x0) {
                    return -1;
                  }
                  iVar6 = atoi(pcVar10 + 1);
                  *(undefined4 *)(param_1 + 0x488) = 1;
                  uVar8 = iVar4 != 0 | 2;
                  if (iVar7 == 0) {
                    uVar8 = (uint)(iVar4 != 0);
                  }
                  *(uint *)(param_1 + 0x48c) = uVar8;
                  if (iVar5 != 0) {
                    *(uint *)(param_1 + 0x48c) = uVar8 | 4;
                  }
                  if (iVar6 == 0) {
                    return 0;
                  }
                  *(uint *)(param_1 + 0x48c) = *(uint *)(param_1 + 0x48c) | 8;
                  return 0;
                }
                iVar4 = strcasecmp(param_2,"ps");
                if (iVar4 == 0) {
                  iVar4 = atoi(pcVar12);
                  iVar4 = FUN_00488b84(param_1,iVar4,0xffffffff);
                  return iVar4;
                }
                iVar4 = strcasecmp(param_2,"bssid_filter");
                if (iVar4 == 0) {
                  uVar20 = 0;
                  pvVar21 = (void *)0x0;
                  while( true ) {
                    if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
                      FUN_004162a8(2,"bssid_filter",pvVar21,uVar20 * 6);
                      free(*(void **)(param_1 + 0x170));
                      *(void **)(param_1 + 0x170) = pvVar21;
                      *(ulong *)(param_1 + 0x178) = uVar20;
                      return 0;
                    }
                    iVar4 = FUN_004149cc(pcVar12,&local_8);
                    if ((iVar4 != 0) ||
                       (uVar20 = uVar20 + 1, auVar1._8_8_ = 0, auVar1._0_8_ = uVar20,
                       SUB168(auVar1 * ZEXT816(6),8) != 0)) break;
                    sVar22 = uVar20 * 6;
                    pvVar11 = realloc(pvVar21,sVar22);
                    if (pvVar11 == (void *)0x0) break;
                    *(uint *)((long)pvVar11 + (sVar22 - 6)) = CONCAT22(uStack_6,local_8);
                    *(uint *)((long)pvVar11 + (sVar22 - 4)) = CONCAT22(uStack_4,uStack_6);
                    pcVar12 = strchr(pcVar12,0x20);
                    if (pcVar12 != (char *)0x0) {
                      pcVar12 = pcVar12 + 1;
                    }
                    pvVar21 = pvVar11;
                  }
LAB_00489e80:
                  free(pvVar21);
                  return -1;
                }
                iVar4 = strcasecmp(param_2,"disallow_aps");
                if (iVar4 != 0) {
                  iVar4 = strcasecmp(param_2,"no_keep_alive");
                  if (iVar4 == 0) {
                    iVar4 = atoi(pcVar12);
                    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) & 0xfe | iVar4 != 0;
                    return 0;
                  }
                  iVar4 = strcmp(param_2,"blob");
                  if (iVar4 == 0) {
                    pcVar10 = strchr(pcVar12,0x20);
                    if (pcVar10 == (char *)0x0) {
                      return -1;
                    }
                    *pcVar10 = '\0';
                    sVar22 = strlen(pcVar10 + 1);
                    if ((sVar22 & 1) != 0) {
                      return -1;
                    }
                    FUN_004161dc(2,"CTRL: Set blob \'%s\'",pcVar12);
                    puVar14 = (undefined8 *)FUN_0041b438(0x20);
                    if (puVar14 == (undefined8 *)0x0) {
                      return -1;
                    }
                    pcVar12 = strdup(pcVar12);
                    *puVar14 = pcVar12;
                    uVar20 = sVar22 >> 1;
                    pvVar21 = malloc(uVar20);
                    puVar14[1] = pvVar21;
                    if ((pcVar12 != (char *)0x0) && (pvVar21 != (void *)0x0)) {
                      iVar4 = FUN_00414b54(pcVar10 + 1,pvVar21,uVar20);
                      if (-1 < iVar4) {
                        uVar15 = *(undefined8 *)(param_1 + 0xe0);
                        puVar14[2] = uVar20;
                        FUN_00412340(uVar15,puVar14);
                        return 0;
                      }
                      FUN_004161dc(2,"CTRL: Invalid blob hex data");
                    }
                    FUN_004120cc(puVar14);
                    return -1;
                  }
                  iVar4 = strcasecmp(param_2,"setband");
                  if (iVar4 == 0) {
                    iVar4 = FUN_004070b4(param_1,pcVar12);
                    return iVar4;
                  }
                  iVar4 = strcasecmp(param_2,"lci");
                  if (iVar4 == 0) {
                    if ((pcVar10[1] == '\0') || (iVar4 = strcmp(pcVar12,"\"\""), iVar4 == 0)) {
                      FUN_0041711c(*(undefined8 *)(param_1 + 0x11d8));
                      *(undefined8 *)(param_1 + 0x11d8) = 0;
                      return 0;
                    }
                    lVar19 = FUN_00417470(pcVar12);
                    if (lVar19 == 0) {
                      return -1;
                    }
                    iVar4 = FUN_0041af0c(param_1 + 0x11e0);
                    if (iVar4 == 0) {
                      FUN_0041711c(*(undefined8 *)(param_1 + 0x11d8));
                      *(long *)(param_1 + 0x11d8) = lVar19;
                      return 0;
                    }
                    FUN_0041711c(lVar19);
                    return -1;
                  }
                  iVar4 = strcasecmp(param_2,"tdls_trigger_control");
                  if (iVar4 == 0) {
                    iVar4 = atoi(pcVar12);
                    pcVar16 = *(code **)(*(long *)(param_1 + 0x240) + 0x410);
                    if (pcVar16 == (code *)0x0) {
                      return -1;
                    }
                    iVar4 = (*pcVar16)(*(undefined8 *)(param_1 + 0x160),iVar4);
                    return iVar4;
                  }
                  iVar4 = strcasecmp(param_2,"relative_rssi");
                  if (iVar4 == 0) {
                    iVar4 = strcmp(pcVar12,"disable");
                    if (iVar4 == 0) {
                      *(undefined4 *)(param_1 + 0x1210) = 0;
                      return 0;
                    }
                    uVar8 = atoi(pcVar12);
                    if (uVar8 < 0x65) {
                      *(uint *)(param_1 + 0x1214) = uVar8;
                      *(undefined4 *)(param_1 + 0x1210) = 1;
                      return 0;
                    }
                    return -1;
                  }
                  iVar4 = strcasecmp(param_2,"relative_band_adjust");
                  if (iVar4 == 0) {
                    pcVar10 = strchr(pcVar12,0x3a);
                    if (pcVar10 == (char *)0x0) {
                      return -1;
                    }
                    iVar4 = atoi(pcVar10 + 1);
                    if (200 < iVar4 + 100U) {
                      return -1;
                    }
                    iVar7 = strncmp(pcVar12,"2G",2);
                    if (iVar7 == 0) {
                      uVar9 = 2;
                    }
                    else {
                      iVar7 = strncmp(pcVar12,"5G",2);
                      if (iVar7 != 0) {
                        return -1;
                      }
                      uVar9 = 1;
                    }
                    *(undefined4 *)(param_1 + 0x1218) = uVar9;
                    *(int *)(param_1 + 0x121c) = iVar4;
                    return 0;
                  }
                  iVar4 = strcasecmp(param_2,"ric_ies");
                  if (iVar4 == 0) {
                    if ((pcVar10[1] == '\0') || (iVar4 = strcmp(pcVar12,"\"\""), iVar4 == 0)) {
                      FUN_0041711c(*(undefined8 *)(param_1 + 0x1220));
                      *(undefined8 *)(param_1 + 0x1220) = 0;
                      return 0;
                    }
                    lVar19 = FUN_00417470(pcVar12);
                    if (lVar19 == 0) {
                      return -1;
                    }
                    FUN_0041711c(*(undefined8 *)(param_1 + 0x1220));
                    *(long *)(param_1 + 0x1220) = lVar19;
                    return 0;
                  }
                  iVar4 = strcasecmp(param_2,"roaming");
                  if (iVar4 != 0) {
                    *pcVar10 = '=';
                    iVar4 = FUN_004126f4(*(undefined8 *)(param_1 + 0xe0),param_2,0xffffffff);
                    if (iVar4 == 0) {
                      FUN_0049b7fc(param_1);
                      return 0;
                    }
                    return iVar4;
                  }
                  iVar4 = atoi(pcVar12);
                  pcVar16 = *(code **)(*(long *)(param_1 + 0x240) + 0x390);
                  if (pcVar16 == (code *)0x0) {
                    return -1;
                  }
                  iVar4 = (*pcVar16)(*(undefined8 *)(param_1 + 0x160),iVar4,0);
                  return iVar4;
                }
                uVar23 = 0;
                uVar20 = 0;
                pvVar21 = (void *)0x0;
                pvVar11 = (void *)0x0;
                do {
                  if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
                    FUN_004162a8(2,"disallow_aps_bssid",pvVar21,uVar20 * 6);
                    free(*(void **)(param_1 + 0x180));
                    *(void **)(param_1 + 0x180) = pvVar21;
                    *(ulong *)(param_1 + 0x188) = uVar20;
                    FUN_004161dc(2,"disallow_aps_ssid_count %d",uVar23 & 0xffffffff);
                    free(*(void **)(param_1 + 400));
                    lVar19 = *(long *)(param_1 + 0x118);
                    *(void **)(param_1 + 400) = pvVar11;
                    *(ulong *)(param_1 + 0x198) = uVar23;
                    if (lVar19 == 0) {
                      return 0;
                    }
                    if (*(uint *)(param_1 + 0x268) < 4) {
                      return 0;
                    }
                    if (1 < *(uint *)(lVar19 + 0x338)) {
                      return 0;
                    }
                    iVar4 = FUN_0049e514(param_1,param_1 + 0x100);
                    if ((iVar4 == 0) &&
                       (iVar4 = FUN_0049e584(param_1,*(undefined8 *)(lVar19 + 0x18),
                                             *(undefined8 *)(lVar19 + 0x20)), iVar4 == 0)) {
                      return 0;
                    }
                    FUN_004161dc(2,
                                 "Disconnect and try to find another network because current AP was marked disallowed"
                                );
                    *(undefined4 *)(param_1 + 0x10c) = 1;
                    *(undefined4 *)(param_1 + 0xad8) = 0;
                    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
                    FUN_0049a8c8(param_1,3);
                    FUN_004a66a8(param_1,0,0);
                    return 0;
                  }
                  iVar4 = strncmp(pcVar12,"bssid ",6);
                  if (iVar4 != 0) {
                    iVar4 = strncmp(pcVar12,"ssid ",5);
                    if (iVar4 == 0) {
                      pbVar17 = (byte *)(pcVar12 + 5);
                      for (__s = pbVar17; (*__s & 0xdf) != 0; __s = __s + 1) {
                      }
                      uVar23 = uVar23 + 1;
                      auVar3._8_8_ = 0;
                      auVar3._0_8_ = uVar23;
                      if (SUB168(auVar3 * ZEXT816(0x28),8) == 0) {
                        pvVar13 = realloc(pvVar11,uVar23 * 0x28);
                        if (pvVar13 != (void *)0x0) {
                          uVar18 = (long)__s - (long)pbVar17;
                          if (((uVar18 & 1) == 0) && ((long)uVar18 < 0x41)) {
                            lVar19 = (long)pvVar13 + (uVar23 * 0x28 - 0x28);
                            iVar4 = FUN_00414b54(pbVar17,lVar19,(long)uVar18 / 2);
                            if (-1 < iVar4) {
                              *(long *)(lVar19 + 0x20) = (long)uVar18 / 2;
                              FUN_00416304(2,"disallow_aps SSID",lVar19);
                              goto LAB_00489ff0;
                            }
                          }
                          free(pvVar13);
                          free(pvVar21);
                          pcVar10 = "Invalid disallow_aps SSID value \'%s\'";
LAB_00489f94:
                          FUN_004161dc(2,pcVar10,pbVar17);
                          return -1;
                        }
                      }
                    }
                    else {
                      FUN_004161dc(2,"Unexpected disallow_aps value \'%s\'",pcVar12);
                    }
                    goto LAB_00489fcc;
                  }
                  pbVar17 = (byte *)(pcVar12 + 6);
                  iVar4 = FUN_00414ad0(pbVar17,&local_8);
                  if (iVar4 < 0) {
                    free(pvVar11);
                    free(pvVar21);
                    pcVar10 = "Invalid disallow_aps BSSID value \'%s\'";
                    goto LAB_00489f94;
                  }
                  uVar20 = uVar20 + 1;
                  __s = pbVar17 + iVar4;
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = uVar20;
                  if (SUB168(auVar2 * ZEXT816(6),8) != 0) {
LAB_00489fcc:
                    free(pvVar11);
                    goto LAB_00489e80;
                  }
                  sVar22 = uVar20 * 6;
                  pvVar13 = realloc(pvVar21,sVar22);
                  if (pvVar13 == (void *)0x0) goto LAB_00489fcc;
                  *(uint *)((long)pvVar13 + (sVar22 - 6)) = CONCAT22(uStack_6,local_8);
                  *(uint *)((long)pvVar13 + (sVar22 - 4)) = CONCAT22(uStack_4,uStack_6);
                  pvVar21 = pvVar13;
                  pvVar13 = pvVar11;
LAB_00489ff0:
                  pcVar12 = strchr((char *)__s,0x20);
                  if (pcVar12 != (char *)0x0) {
                    pcVar12 = pcVar12 + 1;
                  }
                  pvVar11 = pvVar13;
                } while( true );
              }
              iVar4 = atoi(pcVar12);
              uVar15 = 2;
            }
          }
          iVar4 = FUN_004221c8(*(undefined8 *)(param_1 + 0x250),uVar15,iVar4);
          if (iVar4 == 0) {
            *pcVar10 = '=';
            FUN_004126f4(*(undefined8 *)(param_1 + 0xe0),param_2,0xffffffff);
            return 0;
          }
          return -1;
        }
        iVar7 = atoi(pcVar12);
        iVar6 = -1;
        iVar4 = -1;
        iVar5 = -1;
        goto LAB_00489a84;
      }
      iVar6 = atoi(pcVar12);
      iVar4 = -1;
    }
    iVar5 = -1;
    iVar7 = iVar5;
  }
LAB_00489a84:
  FUN_00459e18(*(undefined8 *)(param_1 + 600),iVar5,iVar4,iVar6,iVar7);
  return 0;
}

