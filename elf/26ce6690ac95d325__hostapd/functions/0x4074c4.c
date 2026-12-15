// 功能：功能未能确认；可见对 strcmp、strdup 的调用。
// rea decompile_all
// name: FUN_004074c4
// address: 0x4074c4
// body: available
// range: 0x4074c4-0x40c39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004074c4(long *param_1,long param_2,char *param_3,byte *param_4,undefined4 param_5)

{
  __gid_t _Var1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  undefined8 *puVar14;
  group *pgVar15;
  void *pvVar16;
  long lVar17;
  FILE *__stream;
  byte *pbVar18;
  undefined1 *puVar19;
  size_t sVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined8 uVar23;
  ulong uVar24;
  byte *pbVar25;
  long lVar26;
  long lVar27;
  undefined1 *puVar28;
  long *plVar29;
  size_t __n;
  byte *pbVar30;
  int iVar31;
  double dVar32;
  undefined8 local_88;
  undefined8 local_80;
  
  iVar5 = strcmp(param_3,"interface");
  if (iVar5 == 0) {
    FUN_0042977c(*(undefined8 *)*param_1,param_4,0x11);
    return 0;
  }
  iVar5 = strcmp(param_3,"bridge");
  if (iVar5 == 0) {
    FUN_0042977c(param_2 + 0x11,param_4);
    return 0;
  }
  iVar5 = strcmp(param_3,"vlan_bridge");
  if (iVar5 == 0) {
    FUN_0042977c(param_2 + 0x22,param_4,0x11);
    return 0;
  }
  iVar5 = strcmp(param_3,"wds_bridge");
  if (iVar5 == 0) {
    FUN_0042977c(param_2 + 0x33,param_4,0x11);
    return 0;
  }
  iVar5 = strcmp(param_3,"driver");
  if (iVar5 == 0) {
    lVar11 = 0;
    do {
      puVar14 = (undefined8 *)(&PTR_PTR_00477ed8)[lVar11];
      if (puVar14 == (undefined8 *)0x0) {
        FUN_00427ff0(5,"Line %d: invalid/unknown driver \'%s\'",param_5,param_4);
        return 1;
      }
      lVar11 = lVar11 + 1;
      iVar5 = strcmp((char *)param_4,(char *)*puVar14);
    } while (iVar5 != 0);
    param_1[0xc] = (long)puVar14;
    return 0;
  }
  iVar5 = strcmp(param_3,"driver_params");
  if (iVar5 == 0) {
    free((void *)param_1[0xd]);
    pcVar8 = strdup((char *)param_4);
    param_1[0xd] = (long)pcVar8;
    return 0;
  }
  iVar5 = strcmp(param_3,"debug");
  if (iVar5 == 0) {
    FUN_00427ff0(2,"Line %d: DEPRECATED: \'debug\' configuration variable is not used anymore",
                 param_5);
    return 0;
  }
  iVar5 = strcmp(param_3,"logger_syslog_level");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x44) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"logger_stdout_level");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x48) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"logger_syslog");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x4c) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"logger_stdout");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x50) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"dump_file");
  if (iVar5 == 0) {
    FUN_00427ff0(3,"Line %d: DEPRECATED: \'dump_file\' configuration variable is not used anymore",
                 param_5);
    return 0;
  }
  iVar5 = strcmp(param_3,"ssid");
  if (iVar5 == 0) {
    sVar9 = strlen((char *)param_4);
    *(size_t *)(param_2 + 0x128) = sVar9;
    if (sVar9 - 1 < 0x20) {
      memcpy((void *)(param_2 + 0x108),param_4,sVar9);
      *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 1;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: invalid SSID \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"ssid2");
  if (iVar5 == 0) {
    pvVar10 = (void *)FUN_00427454(param_4,&local_80);
    if ((pvVar10 == (void *)0x0) ||
       (sVar9 = CONCAT71(local_80._1_7_,(byte)local_80), 0x1f < sVar9 - 1)) {
      FUN_00427ff0(5,"Line %d: invalid SSID \'%s\'",param_5,param_4);
      free(pvVar10);
      return 1;
    }
    memcpy((void *)(param_2 + 0x108),pvVar10,sVar9);
    *(size_t *)(param_2 + 0x128) = sVar9;
    *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 1;
    free(pvVar10);
    return 0;
  }
  iVar5 = strcmp(param_3,"utf8_ssid");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(byte *)(param_2 + 0x130) =
         *(byte *)(param_2 + 0x130) & 0xfc | *(byte *)(param_2 + 0x130) & 1 | (0 < iVar5) << 1;
    return 0;
  }
  iVar5 = strcmp(param_3,"macaddr_acl");
  if (iVar5 == 0) {
    uVar6 = atoi((char *)param_4);
    if (uVar6 < 3) {
      *(uint *)(param_2 + 0x228) = uVar6;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: unknown macaddr_acl %d",param_5,uVar6);
    return 1;
  }
  iVar5 = strcmp(param_3,"accept_mac_file");
  if (iVar5 == 0) {
    iVar5 = FUN_00405b88(param_4,param_2 + 0x230,param_2 + 0x238);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Failed to read accept_mac_file \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"deny_mac_file");
  if (iVar5 == 0) {
    iVar5 = FUN_00405b88(param_4,param_2 + 0x240,param_2 + 0x248);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Failed to read deny_mac_file \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"wds_sta");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x24c) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"start_disabled");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x254) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"ap_isolate");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x250) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"ap_max_inactivity");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x3b0) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"skip_inactivity_poll");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x3f8) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"country_code");
  if (iVar5 == 0) {
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)param_4;
    return 0;
  }
  iVar5 = strcmp(param_3,"country3");
  if (iVar5 == 0) {
    lVar11 = strtol((char *)param_4,(char **)0x0,0x10);
    *(char *)((long)param_1 + 0x82) = (char)lVar11;
    return 0;
  }
  iVar5 = strcmp(param_3,"ieee80211d");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)((long)param_1 + 0x84) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"ieee80211h");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_1 + 0x11) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"ieee8021x");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 100) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"eapol_version");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    if (iVar5 - 1U < 2) {
      *(int *)(param_2 + 0x68) = iVar5;
      FUN_00427ff0(2,"eapol_version=%d",iVar5);
      return 0;
    }
    FUN_00427ff0(5,"Line %d: invalid EAPOL version (%d): \'%s\'.",param_5,iVar5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"eap_message");
  if (iVar5 == 0) {
    free(*(void **)(param_2 + 0x1d0));
    pcVar8 = strdup((char *)param_4);
    *(char **)(param_2 + 0x1d0) = pcVar8;
    if (pcVar8 == (char *)0x0) {
      FUN_00427ff0(5,"Line %d: Failed to allocate memory for eap_req_id_text",param_5);
      return 1;
    }
    sVar9 = strlen(pcVar8);
    *(size_t *)(param_2 + 0x1d8) = sVar9;
    pcVar12 = strstr(pcVar8,"\\0");
    if (pcVar12 == (char *)0x0) {
      return 0;
    }
    *pcVar12 = '\0';
    memmove(pcVar12 + 1,pcVar12 + 2,(sVar9 - 1) - ((long)(pcVar12 + 1) - (long)pcVar8));
    *(size_t *)(param_2 + 0x1d8) = sVar9 - 1;
    return 0;
  }
  iVar5 = strcmp(param_3,"erp_send_reauth_start");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x204) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"erp_domain");
  if (iVar5 == 0) {
    free(*(void **)(param_2 + 0x208));
    pcVar8 = strdup((char *)param_4);
    *(char **)(param_2 + 0x208) = pcVar8;
    return 0;
  }
  iVar5 = strcmp(param_3,"wep_key_len_broadcast");
  if (iVar5 == 0) {
    uVar6 = atoi((char *)param_4);
    if (uVar6 < 0xe) {
      *(long *)(param_2 + 0x1e8) = (long)(int)uVar6;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: invalid WEP key len %d (= %d bits)",param_5,uVar6,uVar6 << 3);
    return 1;
  }
  iVar5 = strcmp(param_3,"wep_key_len_unicast");
  if (iVar5 == 0) {
    uVar6 = atoi((char *)param_4);
    if (uVar6 < 0xe) {
      *(uint *)(param_2 + 0x1f0) = uVar6;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: invalid WEP key len %d (= %d bits)",param_5,uVar6,uVar6 << 3);
    return 1;
  }
  iVar5 = strcmp(param_3,"wep_rekey_period");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 500) = iVar5;
    if (iVar5 < 0) {
      FUN_00427ff0(5,"Line %d: invalid period %d",param_5,iVar5);
      return 1;
    }
    return 0;
  }
  iVar5 = strcmp(param_3,"eap_reauth_period");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x200) = iVar5;
    if (iVar5 < 0) {
      FUN_00427ff0(5,"Line %d: invalid period %d",param_5,iVar5);
      return 1;
    }
    return 0;
  }
  iVar5 = strcmp(param_3,"eapol_key_index_workaround");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x1e0) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"iapp_interface");
  if (iVar5 == 0) {
    *(undefined4 *)(param_2 + 0x210) = 1;
    FUN_0042977c(param_2 + 0x214,param_4,0x11);
    return 0;
  }
  iVar5 = strcmp(param_3,"own_ip_addr");
  if (iVar5 == 0) {
    iVar5 = FUN_004299fc(param_4,param_2 + 0x90);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: invalid IP address \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"nas_identifier");
  if (iVar5 == 0) {
    free(*(void **)(param_2 + 0xa8));
    pcVar8 = strdup((char *)param_4);
    *(char **)(param_2 + 0xa8) = pcVar8;
    return 0;
  }
  iVar5 = strcmp(param_3,"auth_algs");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 600) = iVar5;
    if (iVar5 == 0) {
      FUN_00427ff0(5,"Line %d: no authentication algorithms allowed",param_5);
      return 1;
    }
    return 0;
  }
  iVar5 = strcmp(param_3,"max_num_sta");
  if (iVar5 == 0) {
    uVar6 = atoi((char *)param_4);
    *(uint *)(param_2 + 0x54) = uVar6;
    if (uVar6 < 0x7d8) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Invalid max_num_sta=%d; allowed range 0..%d",param_5,uVar6,0x7d7);
    return 1;
  }
  iVar5 = strcmp(param_3,"wpa");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x25c) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_group_rekey");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x284) = iVar5;
    *(undefined4 *)(param_2 + 0x288) = 1;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_strict_rekey");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x28c) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_gmk_rekey");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x290) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_ptk_rekey");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x294) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_group_update_count");
  if (iVar5 == 0) {
    uVar13 = strtoul((char *)param_4,(char **)&local_80,0);
    if ((*(char *)CONCAT71(local_80._1_7_,(byte)local_80) == '\0') && (uVar13 - 1 < 0xffffffff)) {
      *(int *)(param_2 + 0x298) = (int)uVar13;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Invalid wpa_group_update_count=%lu; allowed range 1..4294967295",
                 param_5,uVar13);
    return 1;
  }
  iVar5 = strcmp(param_3,"wpa_pairwise_update_count");
  if (iVar5 == 0) {
    uVar13 = strtoul((char *)param_4,(char **)&local_80,0);
    if ((*(char *)CONCAT71(local_80._1_7_,(byte)local_80) == '\0') && (uVar13 - 1 < 0xffffffff)) {
      *(int *)(param_2 + 0x29c) = (int)uVar13;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Invalid wpa_pairwise_update_count=%lu; allowed range 1..4294967295",
                 param_5,uVar13);
    return 1;
  }
  iVar5 = strcmp(param_3,"wpa_disable_eapol_key_retries");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2a0) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_passphrase");
  if (iVar5 == 0) {
    sVar9 = strlen((char *)param_4);
    if (0x37 < (int)sVar9 - 8U) {
      FUN_00427ff0(5,"Line %d: invalid WPA passphrase length %d (expected 8..63)",param_5,
                   sVar9 & 0xffffffff);
      return 1;
    }
    free(*(void **)(param_2 + 0x150));
    pcVar8 = strdup((char *)param_4);
    *(char **)(param_2 + 0x150) = pcVar8;
    if (pcVar8 == (char *)0x0) {
      return 0;
    }
    FUN_004174d8(param_2 + 0x148);
    *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 4;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_psk");
  if (iVar5 == 0) {
    FUN_004174d8(param_2 + 0x148);
    lVar11 = FUN_00429770(0x38);
    *(long *)(param_2 + 0x148) = lVar11;
    if (lVar11 == 0) {
      return 1;
    }
    iVar5 = FUN_00426bcc(param_4,lVar11 + 0xc,0x20);
    if ((iVar5 == 0) && (param_4[0x40] == 0)) {
      *(undefined4 *)(*(long *)(param_2 + 0x148) + 8) = 1;
      free(*(void **)(param_2 + 0x150));
      *(undefined8 *)(param_2 + 0x150) = 0;
      *(byte *)(param_2 + 0x130) = *(byte *)(param_2 + 0x130) | 8;
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Invalid PSK \'%s\'.",param_5,param_4);
    FUN_004174d8(param_2 + 0x148);
    return 1;
  }
  iVar5 = strcmp(param_3,"wpa_psk_file");
  if (iVar5 == 0) {
    free(*(void **)(param_2 + 0x158));
    pcVar8 = strdup((char *)param_4);
    *(char **)(param_2 + 0x158) = pcVar8;
    if (pcVar8 == (char *)0x0) {
      FUN_00427ff0(5,"Line %d: allocation failed",param_5);
      return 1;
    }
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_key_mgmt");
  if (iVar5 == 0) {
    pcVar8 = strdup((char *)param_4);
    if (pcVar8 == (char *)0x0) {
      *(undefined4 *)(param_2 + 0x260) = 0xffffffff;
      return 1;
    }
    uVar6 = 0;
    pcVar12 = pcVar8;
    while (*pcVar12 != '\0') {
      for (; cVar2 = *pcVar12, cVar2 == ' ' || cVar2 == '\t'; pcVar12 = pcVar12 + 1) {
      }
      if (cVar2 == '\0') break;
      for (pcVar22 = pcVar12; (cVar2 = *pcVar22, cVar2 != ' ' && cVar2 != '\t' && (cVar2 != '\0'));
          pcVar22 = pcVar22 + 1) {
      }
      *pcVar22 = '\0';
      iVar5 = strcmp(pcVar12,"WPA-PSK");
      if (iVar5 == 0) {
        uVar6 = uVar6 | 2;
      }
      else {
        iVar5 = strcmp(pcVar12,"WPA-EAP");
        if (iVar5 == 0) {
          uVar6 = uVar6 | 1;
        }
        else {
          iVar5 = strcmp(pcVar12,"FT-PSK");
          if (iVar5 == 0) {
            uVar6 = uVar6 | 0x40;
          }
          else {
            iVar5 = strcmp(pcVar12,"FT-EAP");
            if (iVar5 == 0) {
              uVar6 = uVar6 | 0x20;
            }
            else {
              iVar5 = strcmp(pcVar12,"WPA-PSK-SHA256");
              if (iVar5 == 0) {
                uVar6 = uVar6 | 0x100;
              }
              else {
                iVar5 = strcmp(pcVar12,"WPA-EAP-SHA256");
                if (iVar5 == 0) {
                  uVar6 = uVar6 | 0x80;
                }
                else {
                  iVar5 = strcmp(pcVar12,"OSEN");
                  if (iVar5 != 0) {
                    FUN_00427ff0(5,"Line %d: invalid key_mgmt \'%s\'",param_5,pcVar12);
                    free(pcVar8);
                    *(undefined4 *)(param_2 + 0x260) = 0xffffffff;
                    return 1;
                  }
                  uVar6 = uVar6 | 0x8000;
                }
              }
            }
          }
        }
      }
      if (cVar2 == '\0') break;
      pcVar12 = pcVar22 + 1;
    }
    free(pcVar8);
    if (uVar6 == 0) {
      FUN_00427ff0(5,"Line %d: no key_mgmt values configured.",param_5);
      *(undefined4 *)(param_2 + 0x260) = 0xffffffff;
      return 1;
    }
    *(uint *)(param_2 + 0x260) = uVar6;
    return 0;
  }
  iVar5 = strcmp(param_3,"wpa_psk_radius");
  if (iVar5 == 0) {
    uVar6 = atoi((char *)param_4);
    *(uint *)(param_2 + 0x274) = uVar6;
    if (uVar6 < 3) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: unknown wpa_psk_radius %d",param_5,uVar6);
    return 1;
  }
  iVar5 = strcmp(param_3,"wpa_pairwise");
  if (iVar5 == 0) {
    uVar6 = FUN_00405ac8(param_5,param_4);
    *(uint *)(param_2 + 0x278) = uVar6;
LAB_00408488:
    if (uVar6 + 1 < 2) {
      return 1;
    }
    if ((uVar6 & 7) == 0) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: unsupported pairwise cipher suite \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"rsn_pairwise");
  if (iVar5 == 0) {
    uVar6 = FUN_00405ac8(param_5,param_4);
    *(uint *)(param_2 + 0x2a4) = uVar6;
    goto LAB_00408488;
  }
  iVar5 = strcmp(param_3,"group_cipher");
  if (iVar5 == 0) {
    iVar5 = FUN_00405ac8(param_5,param_4);
    *(int *)(param_2 + 0x27c) = iVar5;
    if (iVar5 + 1U < 2) {
      return 1;
    }
    if (iVar5 - 8U < 0x39) {
      if ((0x100000000000101U >> ((ulong)(iVar5 - 8U) & 0x3f) & 1) != 0) {
        return 0;
      }
    }
    else if (iVar5 == 0x100) {
      return 0;
    }
    if (iVar5 == 0x200) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: unsupported group cipher suite \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"rsn_preauth");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2a8) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"rsn_preauth_interfaces");
  if (iVar5 == 0) {
    free(*(void **)(param_2 + 0x2b0));
    pcVar8 = strdup((char *)param_4);
    *(char **)(param_2 + 0x2b0) = pcVar8;
    return 0;
  }
  iVar5 = strcmp(param_3,"peerkey");
  if (iVar5 == 0) {
    FUN_00427ff0(3,"Line %d: Obsolete peerkey parameter ignored",param_5);
    return 0;
  }
  iVar5 = strcmp(param_3,"mobility_domain");
  if (iVar5 == 0) {
    sVar9 = strlen((char *)param_4);
    if ((sVar9 == 4) && (iVar5 = FUN_00426bcc(param_4,param_2 + 0x2b8,2), iVar5 == 0)) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Invalid mobility_domain \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"r1_key_holder");
  if (iVar5 == 0) {
    sVar9 = strlen((char *)param_4);
    if ((sVar9 == 0xc) && (iVar5 = FUN_00426bcc(param_4,param_2 + 0x2ba,6), iVar5 == 0)) {
      return 0;
    }
    FUN_00427ff0(5,"Line %d: Invalid r1_key_holder \'%s\'",param_5,param_4);
    return 1;
  }
  iVar5 = strcmp(param_3,"r0_key_lifetime");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2c0) = iVar5 * 0x3c;
    return 0;
  }
  iVar5 = strcmp(param_3,"ft_r0_key_lifetime");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2c0) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"r1_max_key_lifetime");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2f4) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"reassociation_deadline");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2d4) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"rkh_pos_timeout");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2c4) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"rkh_neg_timeout");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2c8) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"rkh_pull_timeout");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2cc) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"rkh_pull_retries");
  if (iVar5 == 0) {
    iVar5 = atoi((char *)param_4);
    *(int *)(param_2 + 0x2d0) = iVar5;
    return 0;
  }
  iVar5 = strcmp(param_3,"r0kh");
  if (iVar5 != 0) {
    iVar5 = strcmp(param_3,"r1kh");
    if (iVar5 != 0) {
      iVar5 = strcmp(param_3,"pmk_r1_push");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x2e8) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"ft_over_ds");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x2ec) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"ft_psk_generate_local");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x2f0) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"ctrl_interface");
      if (iVar5 == 0) {
        free(*(void **)(param_2 + 0x2f8));
        pcVar8 = strdup((char *)param_4);
        *(char **)(param_2 + 0x2f8) = pcVar8;
        return 0;
      }
      iVar5 = strcmp(param_3,"ctrl_interface_group");
      if (iVar5 == 0) {
        pgVar15 = getgrnam((char *)param_4);
        if (pgVar15 != (group *)0x0) {
          _Var1 = pgVar15->gr_gid;
          *(__gid_t *)(param_2 + 0x300) = _Var1;
          *(undefined4 *)(param_2 + 0x304) = 1;
          FUN_00427ff0(2,"ctrl_interface_group=%d (from group name \'%s\')",_Var1,param_4);
          return 0;
        }
        uVar13 = strtol((char *)param_4,(char **)&local_80,10);
        *(int *)(param_2 + 0x300) = (int)uVar13;
        if ((*param_4 == 0) || (*(char *)CONCAT71(local_80._1_7_,(byte)local_80) != '\0')) {
          FUN_00427ff0(2,"Line %d: Invalid group \'%s\'",param_5,param_4);
          return 1;
        }
        *(undefined4 *)(param_2 + 0x304) = 1;
        FUN_00427ff0(2,"ctrl_interface_group=%d",uVar13 & 0xffffffff);
        return 0;
      }
      iVar5 = strcmp(param_3,"use_pae_group_addr");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x3ac) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"hw_mode");
      if (iVar5 == 0) {
        iVar5 = strcmp((char *)param_4,"a");
        if (iVar5 == 0) {
          *(undefined4 *)((long)param_1 + 0x3c) = 2;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"b");
        if (iVar5 == 0) {
          *(undefined4 *)((long)param_1 + 0x3c) = 0;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"g");
        if (iVar5 == 0) {
          *(undefined4 *)((long)param_1 + 0x3c) = 1;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"ad");
        if (iVar5 == 0) {
          *(undefined4 *)((long)param_1 + 0x3c) = 3;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"any");
        if (iVar5 == 0) {
          *(undefined4 *)((long)param_1 + 0x3c) = 4;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: unknown hw_mode \'%s\'",param_5,param_4);
        return 1;
      }
      iVar5 = strcmp(param_3,"wps_rf_bands");
      if (iVar5 == 0) {
        iVar5 = strcmp((char *)param_4,"ad");
        if (iVar5 == 0) {
          *(undefined1 *)(param_2 + 0x608) = 4;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"a");
        if (iVar5 == 0) {
          *(undefined1 *)(param_2 + 0x608) = 2;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"g");
        if ((iVar5 == 0) || (iVar5 = strcmp((char *)param_4,"b"), iVar5 == 0)) {
          *(undefined1 *)(param_2 + 0x608) = 1;
          return 0;
        }
        iVar5 = strcmp((char *)param_4,"ag");
        if ((iVar5 == 0) || (iVar5 = strcmp((char *)param_4,"ga"), iVar5 == 0)) {
          *(undefined1 *)(param_2 + 0x608) = 3;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: unknown wps_rf_band \'%s\'",param_5,param_4);
        return 1;
      }
      iVar5 = strcmp(param_3,"acs_exclude_dfs");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_1 + 7) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"channel");
      if (iVar5 == 0) {
        iVar5 = strcmp((char *)param_4,"acs_survey");
        if (iVar5 == 0) {
          *(undefined2 *)((long)param_1 + 0x25) = 0x100;
          return 0;
        }
        uVar6 = atoi((char *)param_4);
        *(char *)((long)param_1 + 0x25) = (char)uVar6;
        *(bool *)((long)param_1 + 0x26) = (uVar6 & 0xff) == 0;
        return 0;
      }
      iVar5 = strcmp(param_3,"chanlist");
      if (iVar5 == 0) {
        pbVar18 = param_4;
        while ((pbVar18 != (byte *)0x0 &&
               (pcVar8 = strchr((char *)pbVar18,0x20), pcVar8 != (char *)0x0))) {
          pbVar18 = (byte *)(pcVar8 + 1);
          *pcVar8 = ',';
        }
        iVar5 = FUN_00427588(param_1 + 5,param_4);
        if (iVar5 == 0) {
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid channel list",param_5);
        return 1;
      }
      iVar5 = strcmp(param_3,"beacon_int");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        if (iVar5 - 0xfU < 0xfff1) {
          *(short *)(param_1 + 3) = (short)iVar5;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid beacon_int %d (expected 15..65535)",param_5,iVar5);
        return 1;
      }
      iVar5 = strcmp(param_3,"acs_num_scans");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        if (iVar5 - 1U < 100) {
          *(int *)((long)param_1 + 0x154) = iVar5;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid acs_num_scans %d (expected 1..100)",param_5,iVar5);
        return 1;
      }
      iVar5 = strcmp(param_3,"acs_chan_bias");
      if (iVar5 == 0) {
        uVar13 = 0;
        pvVar10 = (void *)0x0;
        while( true ) {
          if (*param_4 == 0) {
            free((void *)param_1[0x2b]);
            param_1[0x2b] = (long)pvVar10;
            *(int *)(param_1 + 0x2c) = (int)uVar13;
            return 0;
          }
          uVar24 = (ulong)((int)uVar13 + 1);
          pvVar16 = (void *)FUN_00407304(pvVar10,uVar24,0x10);
          if (pvVar16 == (void *)0x0) break;
          iVar5 = atoi((char *)param_4);
          *(int *)((long)pvVar16 + uVar13 * 0x10) = iVar5;
          pvVar10 = pvVar16;
          if ((iVar5 < 1) || (pcVar8 = strchr((char *)param_4,0x3a), pcVar8 == (char *)0x0)) break;
          dVar32 = strtod(pcVar8 + 1,(char **)&local_80);
          param_4 = (byte *)CONCAT71(local_80._1_7_,(byte)local_80);
          *(double *)((long)pvVar16 + uVar13 * 0x10 + 8) = dVar32;
          if (((byte *)(pcVar8 + 1) == param_4) ||
             ((dVar32 < 0.0 || (uVar13 = uVar24, (*param_4 & 0xdf) != 0)))) break;
        }
        free(pvVar10);
        FUN_00427ff0(5,"Line %d: invalid acs_chan_bias",param_5);
        return 0xffffffff;
      }
      iVar5 = strcmp(param_3,"dtim_period");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        if (iVar5 - 1U < 0xff) {
          *(int *)(param_2 + 0x58) = iVar5;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid dtim_period %d",param_5,iVar5);
        return 1;
      }
      iVar5 = strcmp(param_3,"bss_load_update_period");
      if (iVar5 == 0) {
        uVar6 = atoi((char *)param_4);
        if (uVar6 < 0x65) {
          *(uint *)(param_2 + 0x5c) = uVar6;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid bss_load_update_period %d",param_5,uVar6);
        return 1;
      }
      iVar5 = strcmp(param_3,"chan_util_avg_period");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        if (iVar5 < 0) {
          FUN_00427ff0(5,"Line %d: invalid chan_util_avg_period",param_5);
          return 1;
        }
        *(int *)(param_2 + 0x60) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"rts_threshold");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)((long)param_1 + 0x1c) = iVar5;
        if (iVar5 + 1U < 0x10001) {
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid rts_threshold %d",param_5,iVar5);
        return 1;
      }
      iVar5 = strcmp(param_3,"fragm_threshold");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_1 + 4) = iVar5;
        if (iVar5 == -1) {
          return 0;
        }
        if (iVar5 - 0x100U < 0x82b) {
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid fragm_threshold %d",param_5,iVar5);
        return 1;
      }
      iVar5 = strcmp(param_3,"send_probe_response");
      if (iVar5 == 0) {
        uVar6 = atoi((char *)param_4);
        if (uVar6 < 2) {
          *(char *)((long)param_1 + 0x24) = (char)uVar6;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid send_probe_response %d (expected 0 or 1)",param_5,uVar6);
        return 1;
      }
      iVar5 = strcmp(param_3,"supported_rates");
      if (iVar5 == 0) {
        param_1 = param_1 + 9;
LAB_004091e8:
        iVar5 = FUN_00405900(param_1,param_4);
        if (iVar5 == 0) {
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid rate list",param_5);
        return 1;
      }
      iVar5 = strcmp(param_3,"basic_rates");
      if (iVar5 == 0) {
        param_1 = param_1 + 10;
        goto LAB_004091e8;
      }
      iVar5 = strcmp(param_3,"beacon_rate");
      if (iVar5 == 0) {
        iVar5 = strncmp((char *)param_4,"ht:",3);
        if (iVar5 == 0) {
          uVar6 = atoi((char *)(param_4 + 3));
          if (uVar6 < 0x20) {
            *(uint *)(param_1 + 0xb) = uVar6;
            *(undefined4 *)((long)param_1 + 0x5c) = 1;
            return 0;
          }
          FUN_00427ff0(5,"Line %d: invalid beacon_rate HT-MCS %d",param_5,uVar6);
          return 1;
        }
        iVar5 = strncmp((char *)param_4,"vht:",4);
        if (iVar5 == 0) {
          uVar6 = atoi((char *)(param_4 + 4));
          if (uVar6 < 10) {
            *(uint *)(param_1 + 0xb) = uVar6;
            *(undefined4 *)((long)param_1 + 0x5c) = 2;
            return 0;
          }
          FUN_00427ff0(5,"Line %d: invalid beacon_rate VHT-MCS %d",param_5,uVar6);
          return 1;
        }
        iVar5 = atoi((char *)param_4);
        if (iVar5 - 10U < 0x2707) {
          *(int *)(param_1 + 0xb) = iVar5;
          *(undefined4 *)((long)param_1 + 0x5c) = 0;
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid legacy beacon_rate %d",param_5,iVar5);
        return 1;
      }
      iVar5 = strcmp(param_3,"preamble");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 8) = 0;
          return 0;
        }
        *(undefined4 *)(param_1 + 8) = 1;
        return 0;
      }
      iVar5 = strcmp(param_3,"ignore_broadcast_ssid");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x3b4) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"no_probe_resp_if_max_sta");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x3b8) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"wep_default_key");
      if (iVar5 == 0) {
        uVar6 = atoi((char *)param_4);
        *(char *)(param_2 + 0x160) = (char)uVar6;
        if ((uVar6 & 0xff) < 4) {
          return 0;
        }
        FUN_00427ff0(5,"Invalid wep_default_key index %d",uVar6 & 0xff);
        return 1;
      }
      iVar5 = strcmp(param_3,"wep_key0");
      if ((((iVar5 == 0) || (iVar5 = strcmp(param_3,"wep_key1"), iVar5 == 0)) ||
          (iVar5 = strcmp(param_3,"wep_key2"), iVar5 == 0)) ||
         (iVar5 = strcmp(param_3,"wep_key3"), iVar5 == 0)) {
        bVar4 = param_3[7];
        sVar9 = strlen((char *)param_4);
        if (bVar4 - 0x30 < 4) {
          lVar11 = param_2 + (ulong)bVar4 * 8;
          if (sVar9 == 0) {
            FUN_004279ac(*(long *)(lVar11 + -0x18),*(undefined8 *)(lVar11 + 8));
            *(undefined8 *)(lVar11 + -0x18) = 0;
            lVar17 = 0;
            *(undefined8 *)(lVar11 + 8) = 0;
            iVar5 = 0;
            do {
              lVar11 = param_2 + lVar17;
              lVar17 = lVar17 + 8;
              if (*(long *)(lVar11 + 0x168) != 0) {
                iVar5 = iVar5 + 1;
              }
            } while (lVar17 != 0x20);
            if (iVar5 == 0) {
              *(undefined4 *)(param_2 + 0x1a8) = 0;
              return 0;
            }
            return 0;
          }
          if (*(long *)(lVar11 + -0x18) == 0) {
            if (*param_4 == 0x22) {
              if ((sVar9 != 1) && (param_4[sVar9 - 1] == 0x22)) {
                lVar17 = FUN_00429804(param_4 + 1,sVar9 - 2);
                *(long *)(lVar11 + -0x18) = lVar17;
                if (lVar17 != 0) {
                  *(size_t *)(lVar11 + 8) = sVar9 - 2;
LAB_00409500:
                  *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
                  return 0;
                }
              }
            }
            else if ((sVar9 & 1) == 0) {
              uVar13 = sVar9 >> 1;
              pvVar10 = malloc(uVar13);
              *(void **)(lVar11 + -0x18) = pvVar10;
              if (pvVar10 != (void *)0x0) {
                *(ulong *)(lVar11 + 8) = uVar13;
                iVar5 = FUN_00426bcc(param_4,pvVar10,uVar13);
                if (-1 < iVar5) goto LAB_00409500;
              }
            }
          }
        }
        FUN_00427ff0(5,"Line %d: invalid WEP key \'%s\'",param_5,param_3);
        return 1;
      }
      iVar5 = strcmp(param_3,"dynamic_vlan");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x1b8) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"per_sta_vif");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_2 + 0x1c0) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"vlan_file");
      if (iVar5 == 0) {
        iVar5 = 0;
        __stream = fopen64((char *)param_4,"r");
        if (__stream == (FILE *)0x0) {
          FUN_00427ff0(5,"VLAN file \'%s\' not readable.",param_4);
LAB_00409624:
          FUN_00427ff0(5,"Line %d: failed to read VLAN file \'%s\'",param_5,param_4);
          return 1;
        }
        do {
          do {
            do {
              pcVar8 = fgets((char *)&local_80,0x80,__stream);
              if (pcVar8 == (char *)0x0) {
                fclose(__stream);
                return 0;
              }
              iVar5 = iVar5 + 1;
            } while ((byte)local_80 == 0x23);
            for (local_88 = (byte *)&local_80; *local_88 != 0; local_88 = local_88 + 1) {
              if (*local_88 == 10) {
                *local_88 = 0;
                break;
              }
            }
          } while ((byte)local_80 == 0);
          if ((byte)local_80 != 0x2a) {
            uVar13 = strtol((char *)&local_80,(char **)&local_88,10);
            uVar24 = uVar13 & 0xffffffff;
            if ((local_88 != (byte *)&local_80) && ((int)uVar13 - 1U < 0xffe)) goto LAB_00409688;
            pcVar8 = "Invalid VLAN ID at line %d in \'%s\'";
LAB_00409728:
            FUN_00427ff0(5,pcVar8,iVar5,param_4);
LAB_00409730:
            fclose(__stream);
            goto LAB_00409624;
          }
          uVar24 = 0xffffffff;
          local_88 = (byte *)((long)&local_80 + 1);
LAB_00409688:
          for (; pbVar18 = local_88, *local_88 == 0x20 || *local_88 == 9; local_88 = local_88 + 1) {
          }
          for (; (*pbVar18 != 9 && ((*pbVar18 & 0xdf) != 0)); pbVar18 = pbVar18 + 1) {
          }
          *pbVar18 = 0;
          if ((*local_88 == 0) || (sVar9 = strlen((char *)local_88), 0x10 < sVar9)) {
            pcVar8 = "Invalid VLAN ifname at line %d in \'%s\'";
            goto LAB_00409728;
          }
          puVar14 = (undefined8 *)FUN_00429770(0xb8);
          if (puVar14 == (undefined8 *)0x0) {
            FUN_00427ff0(5,"Out of memory while reading VLAN interfaces from \'%s\'",param_4);
            goto LAB_00409730;
          }
          iVar31 = (int)uVar24;
          *(int *)(puVar14 + 1) = iVar31;
          *(uint *)((long)puVar14 + 0xc) = (uint)(iVar31 != 0);
          *(int *)(puVar14 + 2) = iVar31;
          FUN_0042977c((long)puVar14 + 0x94,local_88,0x11);
          *puVar14 = *(undefined8 *)(param_2 + 0x3c8);
          *(undefined8 **)(param_2 + 0x3c8) = puVar14;
        } while( true );
      }
      iVar5 = strcmp(param_3,"vlan_naming");
      if (iVar5 == 0) {
        uVar6 = atoi((char *)param_4);
        *(uint *)(param_2 + 0x1bc) = uVar6;
        if (uVar6 < 2) {
          return 0;
        }
        FUN_00427ff0(5,"Line %d: invalid naming scheme %d",param_5,uVar6);
        return 1;
      }
      iVar5 = strcmp(param_3,"vlan_tagged_interface");
      if (iVar5 == 0) {
        free(*(void **)(param_2 + 0x1c8));
        pcVar8 = strdup((char *)param_4);
        *(char **)(param_2 + 0x1c8) = pcVar8;
        return 0;
      }
      iVar5 = strcmp(param_3,"ap_table_max_size");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)(param_1 + 0xe) = iVar5;
        return 0;
      }
      iVar5 = strcmp(param_3,"ap_table_expiration_time");
      if (iVar5 == 0) {
        iVar5 = atoi((char *)param_4);
        *(int *)((long)param_1 + 0x74) = iVar5;
        return 0;
      }
      iVar5 = strncmp(param_3,"tx_queue_",9);
      if (iVar5 != 0) {
        iVar5 = strcmp(param_3,"wme_enabled");
        if ((iVar5 == 0) || (iVar5 = strcmp(param_3,"wmm_enabled"), iVar5 == 0)) {
          iVar5 = atoi((char *)param_4);
          *(int *)(param_2 + 0x3bc) = iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"uapsd_advertisement_enabled");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)(param_2 + 0x3c0) = iVar5;
          return 0;
        }
        iVar5 = strncmp(param_3,"wme_ac_",7);
        if ((iVar5 == 0) || (iVar5 = strncmp(param_3,"wmm_ac_",7), iVar5 == 0)) {
          iVar5 = FUN_0042a4c4((long)param_1 + 0xd4,param_3,param_4);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_00427ff0(5,"Line %d: invalid WMM ac item",param_5);
          return 1;
        }
        iVar5 = strcmp(param_3,"bss");
        if (iVar5 == 0) {
          if (*param_4 != 0) {
            lVar11 = FUN_00407304(*param_1,param_1[2] + 1,8);
            if (lVar11 == 0) {
              FUN_00427ff0(5,"Failed to allocate memory for multi-BSS entry");
            }
            else {
              *param_1 = lVar11;
              puVar14 = (undefined8 *)FUN_00429770(0x688);
              if (puVar14 != (undefined8 *)0x0) {
                lVar11 = FUN_00429770(0x50);
                puVar14[0x16] = lVar11;
                if (lVar11 != 0) {
                  lVar11 = param_1[2];
                  param_1[2] = lVar11 + 1;
                  *(undefined8 **)(*param_1 + lVar11 * 8) = puVar14;
                  param_1[1] = (long)puVar14;
                  FUN_00416eb0(puVar14);
                  FUN_0042977c(puVar14,param_4,0x11);
                  *(undefined8 *)((long)puVar14 + 0x131) = *puVar14;
                  *(undefined8 *)((long)puVar14 + 0x139) = puVar14[1];
                  *(undefined1 *)((long)puVar14 + 0x141) = *(undefined1 *)(puVar14 + 2);
                  return 0;
                }
                FUN_00427ff0(5,"Failed to allocate memory for multi-BSS RADIUS data");
                free(puVar14);
              }
            }
          }
          FUN_00427ff0(5,"Line %d: invalid bss item",param_5);
          return 1;
        }
        iVar5 = strcmp(param_3,"bssid");
        if (iVar5 == 0) {
          iVar5 = FUN_00426a44(param_4,param_2 + 0x3d0);
          if (iVar5 == 0) {
            return 0;
          }
          FUN_00427ff0(5,"Line %d: invalid bssid item",param_5);
          return 1;
        }
        iVar5 = strcmp(param_3,"use_driver_iface_addr");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(char *)(param_1 + 0x2a) = (char)iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"ieee80211w");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)(param_2 + 0x264) = iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"group_mgmt_cipher");
        if (iVar5 == 0) {
          iVar5 = strcmp((char *)param_4,"AES-128-CMAC");
          if (iVar5 == 0) {
            *(undefined4 *)(param_2 + 0x268) = 0x20;
            return 0;
          }
          iVar5 = strcmp((char *)param_4,"BIP-GMAC-128");
          if (iVar5 == 0) {
            *(undefined4 *)(param_2 + 0x268) = 0x800;
            return 0;
          }
          iVar5 = strcmp((char *)param_4,"BIP-GMAC-256");
          if (iVar5 == 0) {
            *(undefined4 *)(param_2 + 0x268) = 0x1000;
            return 0;
          }
          iVar5 = strcmp((char *)param_4,"BIP-CMAC-256");
          if (iVar5 == 0) {
            *(undefined4 *)(param_2 + 0x268) = 0x2000;
            return 0;
          }
          FUN_00427ff0(5,"Line %d: invalid group_mgmt_cipher: %s",param_5,param_4);
          return 1;
        }
        iVar5 = strcmp(param_3,"assoc_sa_query_max_timeout");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)(param_2 + 0x26c) = iVar5;
          if (iVar5 == 0) {
            FUN_00427ff0(5,"Line %d: invalid assoc_sa_query_max_timeout",param_5);
            return 1;
          }
          return 0;
        }
        iVar5 = strcmp(param_3,"assoc_sa_query_retry_timeout");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)(param_2 + 0x270) = iVar5;
          if (iVar5 == 0) {
            FUN_00427ff0(5,"Line %d: invalid assoc_sa_query_retry_timeout",param_5);
            return 1;
          }
          return 0;
        }
        iVar5 = strcmp(param_3,"ieee80211n");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)((long)param_1 + 300) = iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"ht_capab");
        if (iVar5 == 0) {
          pcVar8 = strstr((char *)param_4,"[LDPC]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 1;
          }
          pcVar8 = strstr((char *)param_4,"[HT40-]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 2;
            *(undefined4 *)(param_1 + 0x26) = 0xffffffff;
          }
          pcVar8 = strstr((char *)param_4,"[HT40+]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 2;
            *(undefined4 *)(param_1 + 0x26) = 1;
          }
          pcVar8 = strstr((char *)param_4,"[HT40+]");
          if ((pcVar8 != (char *)0x0) &&
             (pcVar8 = strstr((char *)param_4,"[HT40-]"), pcVar8 != (char *)0x0)) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 2;
            *(undefined1 *)((long)param_1 + 0x14f) = 1;
          }
          pcVar8 = strstr((char *)param_4,"[HT40+]");
          if ((pcVar8 == (char *)0x0) &&
             (pcVar8 = strstr((char *)param_4,"[HT40-]"), pcVar8 == (char *)0x0)) {
            *(undefined4 *)(param_1 + 0x26) = 0;
          }
          pcVar8 = strstr((char *)param_4,"[SMPS-STATIC]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) & 0xfff3;
          }
          pcVar8 = strstr((char *)param_4,"[SMPS-DYNAMIC]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) & 0xfff3 | 4;
          }
          pcVar8 = strstr((char *)param_4,"[GF]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x10;
          }
          pcVar8 = strstr((char *)param_4,"[SHORT-GI-20]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x20;
          }
          pcVar8 = strstr((char *)param_4,"[SHORT-GI-40]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x40;
          }
          pcVar8 = strstr((char *)param_4,"[TX-STBC]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x80;
          }
          pcVar8 = strstr((char *)param_4,"[RX-STBC1]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) & 0xfcff | 0x100;
          }
          pcVar8 = strstr((char *)param_4,"[RX-STBC12]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) & 0xfcff | 0x200;
          }
          pcVar8 = strstr((char *)param_4,"[RX-STBC123]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x300;
          }
          pcVar8 = strstr((char *)param_4,"[DELAYED-BA]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x400;
          }
          pcVar8 = strstr((char *)param_4,"[MAX-AMSDU-7935]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x800;
          }
          pcVar8 = strstr((char *)param_4,"[DSSS_CCK-40]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x1000;
          }
          pcVar8 = strstr((char *)param_4,"[40-INTOLERANT]");
          if (pcVar8 != (char *)0x0) {
            *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x4000;
          }
          pcVar8 = strstr((char *)param_4,"[LSIG-TXOP-PROT]");
          if (pcVar8 == (char *)0x0) {
            return 0;
          }
          *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x8000;
          return 0;
        }
        iVar5 = strcmp(param_3,"require_ht");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)(param_1 + 0x27) = iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"obss_interval");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)((long)param_1 + 0x13c) = iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"ieee80211ac");
        if (iVar5 == 0) {
          iVar5 = atoi((char *)param_4);
          *(int *)((long)param_1 + 0x144) = iVar5;
          return 0;
        }
        iVar5 = strcmp(param_3,"vht_capab");
        if (iVar5 != 0) {
          iVar5 = strcmp(param_3,"require_vht");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_1 + 0x29) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"vht_oper_chwidth");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(char *)((long)param_1 + 0x14c) = (char)iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"vht_oper_centr_freq_seg0_idx");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(char *)((long)param_1 + 0x14d) = (char)iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"vht_oper_centr_freq_seg1_idx");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(char *)((long)param_1 + 0x14e) = (char)iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"vendor_vht");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x654) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"use_sta_nsts");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x658) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"max_listen_interval");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(short *)(param_2 + 0x3d6) = (short)iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"disable_pmksa_caching");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x3d8) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"okc");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x3dc) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"disassoc_low_ack");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x3f4) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"tdls_prohibit");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            if (iVar5 == 0) {
              *(uint *)(param_2 + 0x3fc) = *(uint *)(param_2 + 0x3fc) & 0xfffffffe;
              return 0;
            }
            *(uint *)(param_2 + 0x3fc) = *(uint *)(param_2 + 0x3fc) | 1;
            return 0;
          }
          iVar5 = strcmp(param_3,"tdls_prohibit_chan_switch");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            if (iVar5 == 0) {
              *(uint *)(param_2 + 0x3fc) = *(uint *)(param_2 + 0x3fc) & 0xfffffffd;
              return 0;
            }
            *(uint *)(param_2 + 0x3fc) = *(uint *)(param_2 + 0x3fc) | 2;
            return 0;
          }
          iVar5 = strcmp(param_3,"time_advertisement");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x408) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"time_zone");
          if (iVar5 == 0) {
            sVar9 = strlen((char *)param_4);
            if (sVar9 - 4 < 0xfc) {
              free(*(void **)(param_2 + 0x410));
              pcVar8 = strdup((char *)param_4);
              *(char **)(param_2 + 0x410) = pcVar8;
              return (uint)(pcVar8 == (char *)0x0);
            }
            FUN_00427ff0(2,"Line %d: invalid time_zone",param_5);
            return 1;
          }
          iVar5 = strcmp(param_3,"interworking");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x424) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"access_network_type");
          if (iVar5 == 0) {
            uVar6 = atoi((char *)param_4);
            *(uint *)(param_2 + 0x428) = uVar6;
            if (uVar6 < 0x10) {
              return 0;
            }
            FUN_00427ff0(5,"Line %d: invalid access_network_type",param_5);
            return 1;
          }
          iVar5 = strcmp(param_3,"internet");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x42c) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"asra");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x430) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"esr");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x434) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"uesa");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(int *)(param_2 + 0x438) = iVar5;
            return 0;
          }
          iVar5 = strcmp(param_3,"venue_group");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(char *)(param_2 + 0x440) = (char)iVar5;
            *(undefined4 *)(param_2 + 0x43c) = 1;
            return 0;
          }
          iVar5 = strcmp(param_3,"venue_type");
          if (iVar5 == 0) {
            iVar5 = atoi((char *)param_4);
            *(char *)(param_2 + 0x441) = (char)iVar5;
            *(undefined4 *)(param_2 + 0x43c) = 1;
            return 0;
          }
          iVar5 = strcmp(param_3,"hessid");
          if (iVar5 == 0) {
            iVar5 = FUN_00426a44(param_4,param_2 + 0x442);
            if (iVar5 == 0) {
              return 0;
            }
            FUN_00427ff0(5,"Line %d: invalid hessid",param_5);
            return 1;
          }
          iVar5 = strcmp(param_3,"roaming_consortium");
          if (iVar5 == 0) {
            sVar9 = strlen((char *)param_4);
            if (((sVar9 & 1) == 0) && (sVar9 - 6 < 0x1a)) {
              uVar13 = sVar9 >> 1;
              iVar5 = FUN_00426bcc(param_4,&local_80,uVar13);
              if (iVar5 == 0) {
                lVar11 = FUN_00407304(*(undefined8 *)(param_2 + 0x450),*(int *)(param_2 + 0x448) + 1
                                      ,0x10);
                if (lVar11 == 0) {
                  return 1;
                }
                memcpy((void *)(lVar11 + (ulong)*(uint *)(param_2 + 0x448) * 0x10 + 1),&local_80,
                       uVar13);
                uVar6 = *(uint *)(param_2 + 0x448);
                *(char *)(lVar11 + (ulong)uVar6 * 0x10) = (char)uVar13;
                *(uint *)(param_2 + 0x448) = uVar6 + 1;
                *(long *)(param_2 + 0x450) = lVar11;
                return 0;
              }
            }
            FUN_00427ff0(5,"Line %d: invalid roaming_consortium \'%s\'",param_5,param_4);
            return 1;
          }
          iVar5 = strcmp(param_3,"venue_name");
          if (iVar5 == 0) {
            iVar5 = FUN_004057c0(param_2 + 0x460,param_2 + 0x458,param_4);
            if (iVar5 == 0) {
              return 0;
            }
            FUN_00427ff0(5,"Line %d: Invalid venue_name \'%s\'",param_5,param_4);
            return 1;
          }
          iVar5 = strcmp(param_3,"venue_url");
          if (iVar5 == 0) {
            pcVar8 = strchr((char *)param_4,0x3a);
            if (pcVar8 != (char *)0x0) {
              *pcVar8 = '\0';
              sVar9 = strlen(pcVar8 + 1);
              if ((sVar9 < 0xff) &&
                 (lVar11 = FUN_00407304(*(undefined8 *)(param_2 + 0x470),
                                        *(int *)(param_2 + 0x468) + 1,0x100), lVar11 != 0)) {
                uVar6 = *(uint *)(param_2 + 0x468);
                *(long *)(param_2 + 0x470) = lVar11;
                *(uint *)(param_2 + 0x468) = uVar6 + 1;
                lVar26 = (ulong)uVar6 * 0x100;
                lVar17 = lVar11 + lVar26;
                iVar5 = atoi((char *)param_4);
                *(char *)(lVar11 + lVar26) = (char)iVar5;
                *(char *)(lVar17 + 1) = (char)sVar9;
                memcpy((void *)(lVar17 + 2),pcVar8 + 1,sVar9);
                return 0;
              }
            }
            FUN_00427ff0(5,"Line %d: Invalid venue_url \'%s\'",param_5,param_4);
            return 1;
          }
          iVar5 = strcmp(param_3,"network_auth_type");
          if (iVar5 == 0) {
            iVar5 = FUN_00426bcc(param_4,&local_80,1);
            if (iVar5 == 0) {
              if (((byte)local_80 & 0xfd) == 0) {
                sVar9 = strlen((char *)(param_4 + 2));
                sVar9 = (size_t)((uint)sVar9 & 0xffff);
              }
              else {
                sVar9 = 0;
              }
              free(*(void **)(param_2 + 0x478));
              iVar5 = (int)sVar9;
              pbVar18 = malloc((long)(iVar5 + 4));
              *(byte **)(param_2 + 0x478) = pbVar18;
              if (pbVar18 != (byte *)0x0) {
                *pbVar18 = (byte)local_80;
                pbVar18[1] = (byte)sVar9;
                pbVar18[2] = (byte)(sVar9 >> 8);
                if (iVar5 != 0) {
                  memcpy(pbVar18 + 3,param_4 + 2,sVar9);
                }
                *(long *)(param_2 + 0x480) = (long)(iVar5 + 3);
                return 0;
              }
            }
            else {
              FUN_00427ff0(5,"Line %d: Invalid network_auth_type \'%s\'",param_5,param_4);
            }
            return 1;
          }
          iVar5 = strcmp(param_3,"ipaddr_type_availability");
          if (iVar5 == 0) {
            iVar5 = FUN_00426bcc(param_4,param_2 + 0x488,1);
            if (iVar5 == 0) {
              *(undefined1 *)(param_2 + 0x489) = 1;
              return 0;
            }
            FUN_00427ff0(5,"Line %d: Invalid ipaddr_type_availability \'%s\'",param_5,param_4);
            *(undefined1 *)(param_2 + 0x489) = 0;
            return 1;
          }
          iVar5 = strcmp(param_3,"domain_name");
          if (iVar5 == 0) {
            sVar9 = strlen((char *)param_4);
            sVar9 = (size_t)((int)sVar9 + 1);
            puVar19 = malloc(sVar9);
            if (puVar19 != (undefined1 *)0x0) {
              iVar5 = 1;
              pbVar18 = param_4;
              while (pcVar8 = strchr((char *)pbVar18,0x2c), pcVar8 != (char *)0x0) {
                iVar5 = iVar5 + 1;
                pbVar18 = (byte *)(pcVar8 + 1);
              }
              iVar31 = 0;
              puVar28 = puVar19;
              do {
                pcVar8 = strchr((char *)param_4,0x2c);
                if (pcVar8 == (char *)0x0) {
                  sVar20 = strlen((char *)param_4);
                  __n = (size_t)(int)sVar20;
                  *puVar28 = (char)sVar20;
                  memcpy(puVar28 + 1,param_4,__n);
                }
                else {
                  *puVar28 = (char)((long)pcVar8 - (long)param_4);
                  __n = (size_t)(int)((long)pcVar8 - (long)param_4);
                  memcpy(puVar28 + 1,param_4,__n);
                  param_4 = (byte *)(pcVar8 + 1);
                }
                puVar28 = puVar28 + __n + 1;
                iVar31 = iVar31 + 1;
              } while (iVar5 != iVar31);
              free(*(void **)(param_2 + 0x4a0));
              *(undefined1 **)(param_2 + 0x4a0) = puVar19;
              *(size_t *)(param_2 + 0x4a8) = sVar9;
              return 0;
            }
          }
          else {
            iVar5 = strcmp(param_3,"anqp_3gpp_cell_net");
            if (iVar5 == 0) {
              lVar11 = 1;
              for (pbVar18 = param_4; bVar4 = *pbVar18, bVar4 != 0; pbVar18 = pbVar18 + 1) {
                if (bVar4 == 0x3b || (byte)(bVar4 - 0x30) < 10) {
                  if (bVar4 == 0x3b) {
                    lVar11 = lVar11 + 1;
                  }
                }
                else if (bVar4 != 0x2c) goto LAB_0040ae48;
              }
              if (lVar11 * 3 + 1U < 0x80) {
                lVar17 = lVar11 * 3 + 5;
                puVar19 = (undefined1 *)FUN_00429770(lVar17);
                if (puVar19 == (undefined1 *)0x0) {
                  return 1;
                }
                *puVar19 = 0;
                cVar2 = (char)lVar11;
                puVar19[1] = (cVar2 + '\x01') * '\x03';
                puVar19[4] = cVar2;
                puVar19[2] = 0;
                puVar19[3] = cVar2 * '\x03' + '\x01';
                pbVar18 = param_4;
                pbVar25 = puVar19 + 5;
                while( true ) {
                  if ((pbVar18 == (byte *)0x0) || (*pbVar18 == 0)) {
                    free(*(void **)(param_2 + 0x490));
                    *(undefined1 **)(param_2 + 0x490) = puVar19;
                    *(long *)(param_2 + 0x498) = lVar17;
                    FUN_00428090(1,"3GPP Cellular Network information",puVar19,lVar17);
                    return 0;
                  }
                  pcVar8 = strchr((char *)pbVar18,0x2c);
                  if (pcVar8 == (char *)0x0) break;
                  *pcVar8 = '\0';
                  pbVar21 = (byte *)strchr(pcVar8 + 1,0x3b);
                  pbVar30 = pbVar21;
                  if (pbVar21 != (byte *)0x0) {
                    pbVar30 = pbVar21 + 1;
                    *pbVar21 = 0;
                  }
                  sVar9 = strlen(pcVar8 + 1);
                  sVar20 = strlen((char *)pbVar18);
                  if ((sVar20 != 3) || (1 < sVar9 - 2)) break;
                  *pbVar25 = *pbVar18 - 0x30 | pbVar18[1] * '\x10';
                  if (sVar9 == 2) {
                    bVar4 = 0xf0;
                  }
                  else {
                    bVar4 = pcVar8[3] * '\x10';
                  }
                  pbVar25[1] = bVar4 | pbVar18[2] - 0x30;
                  pbVar25[2] = pcVar8[1] - 0x30U | pcVar8[2] * '\x10';
                  pbVar18 = pbVar30;
                  pbVar25 = pbVar25 + 3;
                }
              }
              else {
LAB_0040ae48:
                puVar19 = (undefined1 *)0x0;
              }
              FUN_00427ff0(5,"Line %d: Invalid anqp_3gpp_cell_net: %s",param_5,param_4);
              free(puVar19);
              return 1;
            }
            iVar5 = strcmp(param_3,"nai_realm");
            if (iVar5 == 0) {
              pvVar10 = (void *)FUN_00429770((ulong)(uint)(*(int *)(param_2 + 0x4b0) * 10) << 2);
              if (pvVar10 != (void *)0x0) {
                lVar11 = *(long *)(param_2 + 0x4b8);
                for (uVar13 = 0; uVar13 < *(uint *)(param_2 + 0x4b0); uVar13 = uVar13 + 1) {
                  lVar26 = lVar11 + uVar13 * 400;
                  lVar17 = 0;
                  do {
                    lVar27 = *(long *)(lVar26 + lVar17 * 8 + 0x108);
                    iVar5 = -1;
                    if (lVar27 != 0) {
                      iVar5 = (int)lVar27 - ((int)lVar26 + 1);
                    }
                    *(int *)((long)pvVar10 + lVar17 * 4 + uVar13 * 0x28) = iVar5;
                    lVar17 = lVar17 + 1;
                  } while (lVar17 != 10);
                }
                lVar11 = FUN_00407304(lVar11,*(uint *)(param_2 + 0x4b0) + 1,400);
                if (lVar11 == 0) {
                  free(pvVar10);
                  return 1;
                }
                uVar6 = *(uint *)(param_2 + 0x4b0);
                *(long *)(param_2 + 0x4b8) = lVar11;
                pvVar16 = pvVar10;
                for (lVar17 = lVar11 + 1; lVar11 + (ulong)uVar6 * 400 + 1 != lVar17;
                    lVar17 = lVar17 + 400) {
                  plVar29 = (long *)(lVar17 + 0x107);
                  lVar26 = 0;
                  do {
                    iVar5 = *(int *)((long)pvVar16 + lVar26 * 4);
                    if (iVar5 < 0) {
                      *plVar29 = 0;
                    }
                    else {
                      *plVar29 = lVar17 + iVar5;
                    }
                    lVar26 = lVar26 + 1;
                    plVar29 = plVar29 + 1;
                  } while (lVar26 != 10);
                  pvVar16 = (void *)((long)pvVar16 + 0x28);
                }
                free(pvVar10);
                lVar17 = *(long *)(param_2 + 0x4b8);
                lVar11 = (ulong)*(uint *)(param_2 + 0x4b0) * 400;
                pcVar12 = (char *)(lVar17 + lVar11);
                memset(pcVar12,0,400);
                iVar5 = atoi((char *)param_4);
                *(char *)(lVar17 + lVar11) = (char)iVar5;
                pcVar8 = strchr((char *)param_4,0x2c);
                if (pcVar8 != (char *)0x0) {
                  pcVar8 = pcVar8 + 1;
                  pcVar22 = strchr(pcVar8,0x2c);
                  if (pcVar22 == (char *)0x0) {
                    sVar9 = strlen(pcVar8);
                    if (sVar9 < 0x100) {
                      memcpy(pcVar12 + 1,pcVar8,sVar9);
                      goto LAB_0040b1cc;
                    }
                  }
                  else {
                    *pcVar22 = '\0';
                    sVar9 = (long)pcVar22 - (long)pcVar8;
                    if (sVar9 < 0x100) {
                      memcpy(pcVar12 + 1,pcVar8,sVar9);
                      do {
                        pcVar8 = pcVar22 + 1;
                        if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) break;
                        bVar4 = pcVar12[0x158];
                        if (4 < bVar4) {
                          pcVar8 = "Too many EAP methods";
                          goto LAB_0040b2e4;
                        }
                        pcVar12[0x158] = bVar4 + 1;
                        pcVar22 = strchr(pcVar8,0x2c);
                        if (pcVar22 == (char *)0x0) {
                          sVar9 = strlen(pcVar8);
                          pcVar22 = pcVar8 + sVar9;
                        }
                        iVar5 = atoi(pcVar8);
                        pcVar12[(ulong)bVar4 * 10 + 0x159] = (char)iVar5;
                        while (pcVar8 = strchr(pcVar8,0x5b),
                              pcVar8 != (char *)0x0 && pcVar8 <= pcVar22) {
                          bVar3 = pcVar12[(ulong)bVar4 * 10 + 0x15a];
                          if (3 < bVar3) {
                            pcVar8 = "Too many auth params";
                            goto LAB_0040b2e4;
                          }
                          iVar5 = atoi(pcVar8 + 1);
                          pcVar12[(long)(int)(uint)bVar3 + (ulong)bVar4 * 10 + 0x15b] = (char)iVar5;
                          pcVar8 = strchr(pcVar8 + 1,0x3a);
                          if (pcVar8 == (char *)0x0 || pcVar22 < pcVar8) goto LAB_0040b14c;
                          iVar5 = atoi(pcVar8 + 1);
                          pcVar12[(ulong)(byte)pcVar12[(ulong)bVar4 * 10 + 0x15a] +
                                  (ulong)bVar4 * 10 + 0x15f] = (char)iVar5;
                          pcVar8 = strchr(pcVar8 + 1,0x5d);
                          if (pcVar8 == (char *)0x0 || pcVar22 < pcVar8) goto LAB_0040b14c;
                          pcVar8 = pcVar8 + 1;
                          pcVar12[(ulong)bVar4 * 10 + 0x15a] =
                               pcVar12[(ulong)bVar4 * 10 + 0x15a] + '\x01';
                        }
                      } while (*pcVar22 == ',');
LAB_0040b1cc:
                      lVar11 = 0;
                      pcVar8 = pcVar12;
                      while (pcVar8 = pcVar8 + 1, *pcVar8 != '\0') {
                        if (lVar11 == 0x50) {
                          pcVar8 = "Too many realms";
LAB_0040b2e4:
                          FUN_00427ff0(5,pcVar8);
                          goto LAB_0040b14c;
                        }
                        *(char **)(pcVar12 + lVar11 + 0x108) = pcVar8;
                        pcVar8 = strchr(pcVar8,0x3b);
                        if (pcVar8 == (char *)0x0) break;
                        *pcVar8 = '\0';
                        lVar11 = lVar11 + 8;
                      }
                      *(int *)(param_2 + 0x4b0) = *(int *)(param_2 + 0x4b0) + 1;
                      return 0;
                    }
                  }
                  FUN_00427ff0(5,"Too long a realm string (%d > max %d characters)",sVar9,0xff);
                }
LAB_0040b14c:
                FUN_00427ff0(5,"Line %d: invalid nai_realm \'%s\'",param_5,param_4);
                return 1;
              }
            }
            else {
              iVar5 = strcmp(param_3,"anqp_elem");
              if (iVar5 == 0) {
                pcVar8 = strchr((char *)param_4,0x3a);
                if (pcVar8 != (char *)0x0) {
                  uVar6 = atoi((char *)param_4);
                  sVar9 = strlen(pcVar8 + 1);
                  if ((sVar9 & 1) == 0) {
                    uVar13 = sVar9 >> 1;
                    lVar11 = FUN_00428cc0(uVar13);
                    if (lVar11 != 0) {
                      uVar23 = FUN_00428e7c(lVar11,uVar13);
                      iVar5 = FUN_00426bcc(pcVar8 + 1,uVar23,uVar13);
                      if (iVar5 < 0) {
                        FUN_00428e10(lVar11);
                        return 1;
                      }
                      for (plVar29 = *(long **)(param_2 + 0x4c0);
                          plVar29 != (long *)(param_2 + 0x4c0); plVar29 = (long *)*plVar29) {
                        if ((uint)*(ushort *)(plVar29 + 2) == (uVar6 & 0xffff)) {
                          FUN_00428e10(plVar29[3]);
                          plVar29[3] = lVar11;
                          return 0;
                        }
                      }
                      puVar14 = (undefined8 *)FUN_00429770(0x20);
                      if (puVar14 == (undefined8 *)0x0) {
                        FUN_00428e10(lVar11);
                        return 1;
                      }
                      *puVar14 = *(undefined8 *)(param_2 + 0x4c0);
                      puVar14[1] = plVar29;
                      *(short *)(puVar14 + 2) = (short)uVar6;
                      lVar17 = *(long *)(param_2 + 0x4c0);
                      puVar14[3] = lVar11;
                      *(undefined8 **)(lVar17 + 8) = puVar14;
                      *(undefined8 **)(param_2 + 0x4c0) = puVar14;
                      return 0;
                    }
                  }
                }
              }
              else {
                iVar5 = strcmp(param_3,"gas_frag_limit");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  if (iVar5 < 1) {
                    FUN_00427ff0(5,"Line %d: Invalid gas_frag_limit \'%s\'",param_5,param_4);
                    return 1;
                  }
                  *(long *)(param_2 + 0x4d8) = (long)iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"gas_comeback_delay");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(short *)(param_2 + 0x4d0) = (short)iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"qos_map_set");
                if (iVar5 == 0) {
                  sVar9 = 1;
                  pbVar18 = param_4;
                  do {
                    uVar6 = atoi((char *)pbVar18);
                    if (0xff < uVar6) {
LAB_0040b4e0:
                      FUN_00427ff0(5,"Line %d: Invalid qos_map_set \'%s\'",param_5,param_4);
                      return 1;
                    }
                    uVar7 = (uint)sVar9 & 0xff;
                    *(char *)((long)&local_88 + sVar9 + 7) = (char)uVar6;
                    pcVar8 = strchr((char *)pbVar18,0x2c);
                    if (pcVar8 == (char *)0x0) {
                      if ((0xf < uVar7) && ((sVar9 & 1) == 0)) {
                        memcpy((void *)(param_2 + 0x4e4),&local_80,sVar9);
                        *(uint *)(param_2 + 0x520) = uVar7;
                        return 0;
                      }
                      goto LAB_0040b4e0;
                    }
                    sVar9 = sVar9 + 1;
                    pbVar18 = (byte *)(pcVar8 + 1);
                    if (sVar9 == 0x3b) {
                      FUN_00427ff0(5,"Line %d: Too many qos_map_set parameters \'%s\'",param_5,
                                   param_4);
                      return 1;
                    }
                  } while( true );
                }
                iVar5 = strcmp(param_3,"proxy_arp");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(int *)(param_2 + 0x528) = iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"hs20");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(int *)(param_2 + 0x530) = iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"disable_dgaf");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(int *)(param_2 + 0x534) = iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"na_mcast_to_ucast");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(int *)(param_2 + 0x52c) = iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"osen");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(int *)(param_2 + 0x524) = iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"anqp_domain_id");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(short *)(param_2 + 0x538) = (short)iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"hs20_deauth_req_timeout");
                if (iVar5 == 0) {
                  iVar5 = atoi((char *)param_4);
                  *(int *)(param_2 + 0x5d8) = iVar5;
                  return 0;
                }
                iVar5 = strcmp(param_3,"hs20_oper_friendly_name");
                if (iVar5 == 0) {
                  iVar5 = FUN_004057c0(param_2 + 0x540,param_2 + 0x53c,param_4);
                  if (iVar5 == 0) {
                    return 0;
                  }
                  FUN_00427ff0(5,"Line %d: Invalid hs20_oper_friendly_name \'%s\'",param_5,param_4);
                  return 1;
                }
                iVar5 = strcmp(param_3,"hs20_wan_metrics");
                if (iVar5 == 0) {
                  pvVar10 = (void *)FUN_00429770(0xd);
                  if (pvVar10 != (void *)0x0) {
                    iVar5 = FUN_00426bcc(param_4,pvVar10,1);
                    if ((-1 < iVar5) && (param_4[2] == 0x3a)) {
                      iVar5 = atoi((char *)(param_4 + 3));
                      *(char *)((long)pvVar10 + 4) = (char)((uint)iVar5 >> 0x18);
                      *(char *)((long)pvVar10 + 1) = (char)iVar5;
                      *(char *)((long)pvVar10 + 3) = (char)((uint)iVar5 >> 0x10);
                      *(char *)((long)pvVar10 + 2) = (char)((uint)iVar5 >> 8);
                      pcVar8 = strchr((char *)(param_4 + 3),0x3a);
                      if (pcVar8 != (char *)0x0) {
                        iVar5 = atoi(pcVar8 + 1);
                        *(char *)((long)pvVar10 + 8) = (char)((uint)iVar5 >> 0x18);
                        *(char *)((long)pvVar10 + 5) = (char)iVar5;
                        *(char *)((long)pvVar10 + 7) = (char)((uint)iVar5 >> 0x10);
                        *(char *)((long)pvVar10 + 6) = (char)((uint)iVar5 >> 8);
                        pcVar8 = strchr(pcVar8 + 1,0x3a);
                        if (pcVar8 != (char *)0x0) {
                          iVar5 = atoi(pcVar8 + 1);
                          *(char *)((long)pvVar10 + 9) = (char)iVar5;
                          pcVar8 = strchr(pcVar8 + 1,0x3a);
                          if (pcVar8 != (char *)0x0) {
                            iVar5 = atoi(pcVar8 + 1);
                            *(char *)((long)pvVar10 + 10) = (char)iVar5;
                            pcVar8 = strchr(pcVar8 + 1,0x3a);
                            if (pcVar8 != (char *)0x0) {
                              iVar5 = atoi(pcVar8 + 1);
                              *(char *)((long)pvVar10 + 0xb) = (char)iVar5;
                              *(char *)((long)pvVar10 + 0xc) = (char)((uint)iVar5 >> 8);
                              free(*(void **)(param_2 + 0x548));
                              *(void **)(param_2 + 0x548) = pvVar10;
                              return 0;
                            }
                          }
                        }
                      }
                    }
                    FUN_00427ff0(5,"Line %d: Invalid hs20_wan_metrics \'%s\'",param_5,param_4);
                    free(pvVar10);
                    return 1;
                  }
                }
                else {
                  iVar5 = strcmp(param_3,"hs20_conn_capab");
                  if (iVar5 == 0) {
                    if ((*(ulong *)(param_2 + 0x558) < 0xfff0) &&
                       (pvVar10 = realloc(*(void **)(param_2 + 0x550),
                                          *(ulong *)(param_2 + 0x558) + 4), pvVar10 != (void *)0x0))
                    {
                      lVar11 = *(long *)(param_2 + 0x558);
                      *(void **)(param_2 + 0x550) = pvVar10;
                      iVar5 = atoi((char *)param_4);
                      *(char *)((long)pvVar10 + lVar11) = (char)iVar5;
                      pcVar8 = strchr((char *)param_4,0x3a);
                      if (pcVar8 != (char *)0x0) {
                        iVar5 = atoi(pcVar8 + 1);
                        *(char *)((long)pvVar10 + lVar11 + 1) = (char)iVar5;
                        *(char *)((long)pvVar10 + lVar11 + 2) = (char)((uint)iVar5 >> 8);
                        pcVar8 = strchr(pcVar8 + 1,0x3a);
                        if (pcVar8 != (char *)0x0) {
                          iVar5 = atoi(pcVar8 + 1);
                          *(char *)((long)pvVar10 + lVar11 + 3) = (char)iVar5;
                          *(long *)(param_2 + 0x558) = *(long *)(param_2 + 0x558) + 4;
                          return 0;
                        }
                      }
                    }
                  }
                  else {
                    iVar5 = strcmp(param_3,"hs20_operating_class");
                    if (iVar5 == 0) {
                      sVar9 = strlen((char *)param_4);
                      if ((sVar9 < 2) || ((sVar9 & 1) != 0)) {
                        FUN_00427ff0(5,"Line %d: Invalid hs20_operating_class \'%s\'",param_5,
                                     param_4);
                        return 1;
                      }
                      uVar13 = sVar9 >> 1;
                      pvVar10 = malloc(uVar13);
                      if (pvVar10 != (void *)0x0) {
                        iVar5 = FUN_00426bcc(param_4,pvVar10,uVar13);
                        if (iVar5 == 0) {
                          free(*(void **)(param_2 + 0x560));
                          *(void **)(param_2 + 0x560) = pvVar10;
                          *(char *)(param_2 + 0x568) = (char)uVar13;
                          return 0;
                        }
                        FUN_00427ff0(5,"Line %d: Invalid hs20_operating_class \'%s\'",param_5,
                                     param_4);
                        free(pvVar10);
                        return 1;
                      }
                    }
                    else {
                      iVar5 = strcmp(param_3,"hs20_icon");
                      if (iVar5 == 0) {
                        lVar11 = FUN_00407304(*(undefined8 *)(param_2 + 0x570),
                                              *(long *)(param_2 + 0x578) + 1,0x308);
                        if (lVar11 != 0) {
                          *(long *)(param_2 + 0x570) = lVar11;
                          lVar17 = *(long *)(param_2 + 0x578) * 0x308;
                          pvVar10 = (void *)(lVar11 + lVar17);
                          memset(pvVar10,0,0x308);
                          iVar5 = atoi((char *)param_4);
                          *(short *)(lVar11 + lVar17) = (short)iVar5;
                          pcVar8 = strchr((char *)param_4,0x3a);
                          if (pcVar8 != (char *)0x0) {
                            iVar5 = atoi(pcVar8 + 1);
                            *(short *)((long)pvVar10 + 2) = (short)iVar5;
                            pcVar8 = strchr(pcVar8 + 1,0x3a);
                            if (pcVar8 != (char *)0x0) {
                              pcVar8 = pcVar8 + 1;
                              pcVar12 = strchr(pcVar8,0x3a);
                              if ((pcVar12 != (char *)0x0) && ((long)pcVar12 - (long)pcVar8 < 4)) {
                                pcVar22 = pcVar12 + 1;
                                memcpy((void *)((long)pvVar10 + 4),pcVar8,
                                       (long)pcVar12 - (long)pcVar8);
                                pcVar8 = strchr(pcVar22,0x3a);
                                if ((pcVar8 != (char *)0x0) &&
                                   ((long)pcVar8 - (long)pcVar22 < 0x100)) {
                                  pcVar12 = pcVar8 + 1;
                                  memcpy((void *)((long)pvVar10 + 7),pcVar22,
                                         (long)pcVar8 - (long)pcVar22);
                                  pcVar8 = strchr(pcVar12,0x3a);
                                  if ((pcVar8 != (char *)0x0) &&
                                     ((long)pcVar8 - (long)pcVar12 < 0x100)) {
                                    memcpy((void *)((long)pvVar10 + 0x107),pcVar12,
                                           (long)pcVar8 - (long)pcVar12);
                                    sVar9 = strlen(pcVar8 + 1);
                                    if (sVar9 < 0x100) {
                                      memcpy((void *)((long)pvVar10 + 0x207),pcVar8 + 1,sVar9);
                                      *(long *)(param_2 + 0x578) = *(long *)(param_2 + 0x578) + 1;
                                      return 0;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        FUN_00427ff0(5,"Line %d: Invalid hs20_icon \'%s\'",param_5,param_4);
                        return 1;
                      }
                      iVar5 = strcmp(param_3,"osu_ssid");
                      if (iVar5 == 0) {
                        pvVar10 = (void *)FUN_00427454(param_4,&local_80);
                        if ((pvVar10 == (void *)0x0) ||
                           (sVar9 = CONCAT71(local_80._1_7_,(byte)local_80), 0x1f < sVar9 - 1)) {
                          FUN_00427ff0(5,"Line %d: Invalid SSID \'%s\'",param_5,param_4);
                          free(pvVar10);
                          return 1;
                        }
                        memcpy((void *)(param_2 + 0x580),pvVar10,sVar9);
                        *(size_t *)(param_2 + 0x5a0) = sVar9;
                        free(pvVar10);
                        return 0;
                      }
                      iVar5 = strcmp(param_3,"osu_server_uri");
                      if (iVar5 != 0) {
                        iVar5 = strcmp(param_3,"osu_friendly_name");
                        if (iVar5 == 0) {
                          lVar11 = *(long *)(param_2 + 0x5b0);
                          if (lVar11 != 0) {
                            iVar5 = FUN_004057c0(lVar11 + 8,lVar11,param_4);
                            if (iVar5 == 0) {
                              return 0;
                            }
                            FUN_00427ff0(5,"Line %d: Invalid osu_friendly_name \'%s\'",param_5,
                                         param_4);
                            return 1;
                          }
                        }
                        else {
                          iVar5 = strcmp(param_3,"osu_nai");
                          if (iVar5 == 0) {
                            if (*(long *)(param_2 + 0x5b0) != 0) {
                              free(*(void **)(*(long *)(param_2 + 0x5b0) + 0x30));
                              lVar11 = *(long *)(param_2 + 0x5b0);
                              pcVar8 = strdup((char *)param_4);
                              *(char **)(lVar11 + 0x30) = pcVar8;
                              return (uint)(pcVar8 == (char *)0x0);
                            }
                          }
                          else {
                            iVar5 = strcmp(param_3,"osu_nai2");
                            if (iVar5 == 0) {
                              if (*(long *)(param_2 + 0x5b0) != 0) {
                                free(*(void **)(*(long *)(param_2 + 0x5b0) + 0x38));
                                lVar11 = *(long *)(param_2 + 0x5b0);
                                pcVar8 = strdup((char *)param_4);
                                *(char **)(lVar11 + 0x38) = pcVar8;
                                if (pcVar8 == (char *)0x0) {
                                  return 1;
                                }
                                *(long *)(param_2 + 0x5c0) = *(long *)(param_2 + 0x5c0) + 1;
                                return 0;
                              }
                            }
                            else {
                              iVar5 = strcmp(param_3,"osu_method_list");
                              if (iVar5 == 0) {
                                if (*(long *)(param_2 + 0x5b0) != 0) {
                                  iVar5 = FUN_00405900(*(long *)(param_2 + 0x5b0) + 0x18,param_4);
                                  if (iVar5 == 0) {
                                    return 0;
                                  }
                                  FUN_00427ff0(5,"Line %d: Invalid osu_method_list",param_5);
                                  return 1;
                                }
                              }
                              else {
                                iVar5 = strcmp(param_3,"osu_icon");
                                if (iVar5 == 0) {
                                  lVar11 = *(long *)(param_2 + 0x5b0);
                                  if (lVar11 != 0) {
                                    lVar17 = FUN_00407304(*(undefined8 *)(lVar11 + 0x20),
                                                          *(long *)(lVar11 + 0x28) + 1,8);
                                    if (lVar17 == 0) {
                                      return 1;
                                    }
                                    lVar26 = *(long *)(lVar11 + 0x28);
                                    *(long *)(lVar11 + 0x20) = lVar17;
                                    pcVar8 = strdup((char *)param_4);
                                    *(char **)(lVar17 + lVar26 * 8) = pcVar8;
                                    if (pcVar8 == (char *)0x0) {
                                      return 1;
                                    }
                                    *(long *)(lVar11 + 0x28) = lVar26 + 1;
                                    return 0;
                                  }
                                }
                                else {
                                  iVar5 = strcmp(param_3,"osu_service_desc");
                                  if (iVar5 != 0) {
                                    iVar5 = strcmp(param_3,"operator_icon");
                                    if (iVar5 == 0) {
                                      lVar11 = FUN_00407304(*(undefined8 *)(param_2 + 0x5c8),
                                                            *(long *)(param_2 + 0x5d0) + 1,8);
                                      if (lVar11 == 0) {
                                        return 1;
                                      }
                                      lVar17 = *(long *)(param_2 + 0x5d0);
                                      *(long *)(param_2 + 0x5c8) = lVar11;
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(lVar11 + lVar17 * 8) = pcVar8;
                                      if (pcVar8 == (char *)0x0) {
                                        return 1;
                                      }
                                      *(long *)(param_2 + 0x5d0) = lVar17 + 1;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"subscr_remediation_url");
                                    if (iVar5 == 0) {
                                      free(*(void **)(param_2 + 0x5e0));
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(param_2 + 0x5e0) = pcVar8;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"subscr_remediation_method");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(char *)(param_2 + 0x5e8) = (char)iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"hs20_t_c_filename");
                                    if (iVar5 == 0) {
                                      free(*(void **)(param_2 + 0x5f0));
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(param_2 + 0x5f0) = pcVar8;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"hs20_t_c_timestamp");
                                    if (iVar5 == 0) {
                                      lVar11 = strtol((char *)param_4,(char **)0x0,0);
                                      *(int *)(param_2 + 0x5f8) = (int)lVar11;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"hs20_t_c_server_url");
                                    if (iVar5 == 0) {
                                      free(*(void **)(param_2 + 0x600));
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(param_2 + 0x600) = pcVar8;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"vendor_elements");
                                    if (iVar5 == 0) {
                                      iVar5 = FUN_00405a34(param_5,param_3,param_2 + 0x610,param_4);
                                      return (uint)(iVar5 != 0);
                                    }
                                    iVar5 = strcmp(param_3,"assocresp_elements");
                                    if (iVar5 == 0) {
                                      iVar5 = FUN_00405a34(param_5,param_3,param_2 + 0x618,param_4);
                                      return (uint)(iVar5 != 0);
                                    }
                                    iVar5 = strcmp(param_3,"sae_anti_clogging_threshold");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x620) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"sae_sync");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x624) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"sae_groups");
                                    if (iVar5 == 0) {
                                      iVar5 = FUN_00405900(param_2 + 0x630,param_4);
                                      if (iVar5 == 0) {
                                        return 0;
                                      }
                                      FUN_00427ff0(5,"Line %d: Invalid sae_groups value \'%s\'",
                                                   param_5,param_4);
                                      return 1;
                                    }
                                    iVar5 = strcmp(param_3,"sae_require_mfp");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x628) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"local_pwr_constraint");
                                    if (iVar5 == 0) {
                                      uVar6 = atoi((char *)param_4);
                                      if (uVar6 < 0x100) {
                                        *(uint *)((long)param_1 + 0x8c) = uVar6;
                                        return 0;
                                      }
                                      FUN_00427ff0(5,
                                                  "Line %d: Invalid local_pwr_constraint %d (expected 0..255)"
                                                  ,param_5,uVar6);
                                      return 1;
                                    }
                                    iVar5 = strcmp(param_3,"spectrum_mgmt_required");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_1 + 0x12) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"wowlan_triggers");
                                    if (iVar5 == 0) {
                                      free(*(void **)(param_2 + 0x640));
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(param_2 + 0x640) = pcVar8;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"track_sta_max_num");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_1 + 0xf) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"track_sta_max_age");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)((long)param_1 + 0x7c) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"no_probe_resp_if_seen_on");
                                    if (iVar5 == 0) {
                                      free(*(void **)(param_2 + 0x660));
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(param_2 + 0x660) = pcVar8;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"no_auth_if_seen_on");
                                    if (iVar5 == 0) {
                                      free(*(void **)(param_2 + 0x668));
                                      pcVar8 = strdup((char *)param_4);
                                      *(char **)(param_2 + 0x668) = pcVar8;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"lci");
                                    if (iVar5 == 0) {
                                      FUN_00428e10(param_1[0x2d]);
                                      lVar11 = FUN_00429164(param_4);
                                      param_1[0x2d] = lVar11;
                                      if (lVar11 == 0) {
                                        return 0;
                                      }
                                      if (*(long *)(lVar11 + 8) == 0) {
                                        FUN_00428e10();
                                        param_1[0x2d] = 0;
                                        return 0;
                                      }
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"civic");
                                    if (iVar5 == 0) {
                                      FUN_00428e10(param_1[0x2e]);
                                      lVar11 = FUN_00429164(param_4);
                                      param_1[0x2e] = lVar11;
                                      if (lVar11 == 0) {
                                        return 0;
                                      }
                                      if (*(long *)(lVar11 + 8) == 0) {
                                        FUN_00428e10();
                                        param_1[0x2e] = 0;
                                        return 0;
                                      }
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"rrm_neighbor_report");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      if (iVar5 == 0) {
                                        return 0;
                                      }
                                      *(byte *)(param_2 + 0x64c) = *(byte *)(param_2 + 0x64c) | 2;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"rrm_beacon_report");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      if (iVar5 == 0) {
                                        return 0;
                                      }
                                      *(byte *)(param_2 + 0x64c) = *(byte *)(param_2 + 0x64c) | 0x70
                                      ;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"gas_address3");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x4e0) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"stationary_ap");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_1 + 0x2f) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"ftm_responder");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x674) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"ftm_initiator");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x678) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"multicast_to_unicast");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x67c) = iVar5;
                                      return 0;
                                    }
                                    iVar5 = strcmp(param_3,"broadcast_deauth");
                                    if (iVar5 == 0) {
                                      iVar5 = atoi((char *)param_4);
                                      *(int *)(param_2 + 0x680) = iVar5;
                                      return 0;
                                    }
                                    FUN_00427ff0(5,"Line %d: unknown configuration item \'%s\'",
                                                 param_5,param_3);
                                    return 1;
                                  }
                                  lVar11 = *(long *)(param_2 + 0x5b0);
                                  if (lVar11 != 0) {
                                    iVar5 = FUN_004057c0(lVar11 + 0x48,lVar11 + 0x40,param_4);
                                    if (iVar5 == 0) {
                                      return 0;
                                    }
                                    FUN_00427ff0(5,"Line %d: Invalid osu_service_desc \'%s\'",
                                                 param_5,param_4);
                                    return 1;
                                  }
                                }
                              }
                            }
                          }
                        }
                        FUN_00427ff0(5,"Line %d: Unexpected OSU field",param_5);
                        return 1;
                      }
                      lVar11 = FUN_00407304(*(undefined8 *)(param_2 + 0x5a8),
                                            *(long *)(param_2 + 0x5b8) + 1,0x50);
                      if (lVar11 != 0) {
                        *(long *)(param_2 + 0x5a8) = lVar11;
                        puVar14 = (undefined8 *)(lVar11 + *(long *)(param_2 + 0x5b8) * 0x50);
                        *(undefined8 **)(param_2 + 0x5b0) = puVar14;
                        *(long *)(param_2 + 0x5b8) = *(long *)(param_2 + 0x5b8) + 1;
                        *puVar14 = 0;
                        puVar14[1] = 0;
                        puVar14[2] = 0;
                        puVar14[3] = 0;
                        puVar14[4] = 0;
                        puVar14[5] = 0;
                        puVar14[6] = 0;
                        puVar14[7] = 0;
                        puVar14[8] = 0;
                        puVar14[9] = 0;
                        lVar11 = *(long *)(param_2 + 0x5b0);
                        pcVar8 = strdup((char *)param_4);
                        *(char **)(lVar11 + 0x10) = pcVar8;
                        return 0;
                      }
                    }
                  }
                }
              }
            }
          }
          return 1;
        }
        pcVar8 = strstr((char *)param_4,"[MAX-MPDU-7991]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
        }
        pcVar8 = strstr((char *)param_4,"[MAX-MPDU-11454]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
        }
        pcVar8 = strstr((char *)param_4,"[VHT160]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
        }
        pcVar8 = strstr((char *)param_4,"[VHT160-80PLUS80]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
        }
        pcVar8 = strstr((char *)param_4,"[RXLDPC]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
        }
        pcVar8 = strstr((char *)param_4,"[SHORT-GI-80]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
        }
        pcVar8 = strstr((char *)param_4,"[SHORT-GI-160]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x40;
        }
        pcVar8 = strstr((char *)param_4,"[TX-STBC-2BY1]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
        }
        pcVar8 = strstr((char *)param_4,"[RX-STBC-1]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x100;
        }
        pcVar8 = strstr((char *)param_4,"[RX-STBC-12]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x200;
        }
        pcVar8 = strstr((char *)param_4,"[RX-STBC-123]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x300;
        }
        pcVar8 = strstr((char *)param_4,"[RX-STBC-1234]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x400;
        }
        pcVar8 = strstr((char *)param_4,"[SU-BEAMFORMER]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x800;
        }
        pcVar8 = strstr((char *)param_4,"[SU-BEAMFORMEE]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x1000;
        }
        pcVar8 = strstr((char *)param_4,"[BF-ANTENNA-2]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0xc & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x2000;
        }
        pcVar8 = strstr((char *)param_4,"[BF-ANTENNA-3]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0xc & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x4000;
        }
        pcVar8 = strstr((char *)param_4,"[BF-ANTENNA-4]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0xc & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x6000;
        }
        pcVar8 = strstr((char *)param_4,"[SOUNDING-DIMENSION-2]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0xb & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10000;
        }
        pcVar8 = strstr((char *)param_4,"[SOUNDING-DIMENSION-3]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0xb & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20000;
        }
        pcVar8 = strstr((char *)param_4,"[SOUNDING-DIMENSION-4]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0xb & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x30000;
        }
        pcVar8 = strstr((char *)param_4,"[MU-BEAMFORMER]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80000;
        }
        pcVar8 = strstr((char *)param_4,"[VHT-TXOP-PS]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x200000;
        }
        pcVar8 = strstr((char *)param_4,"[HTC-VHT]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x400000;
        }
        pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP7]");
        if (pcVar8 == (char *)0x0) {
          pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP6]");
          if (pcVar8 == (char *)0x0) {
            pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP5]");
            if (pcVar8 == (char *)0x0) {
              pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP4]");
              if (pcVar8 == (char *)0x0) {
                pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP3]");
                if (pcVar8 == (char *)0x0) {
                  pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP2]");
                  if (pcVar8 == (char *)0x0) {
                    pcVar8 = strstr((char *)param_4,"[MAX-A-MPDU-LEN-EXP1]");
                    if (pcVar8 == (char *)0x0) goto LAB_0040a488;
                    uVar6 = *(uint *)(param_1 + 0x28) | 0x800000;
                  }
                  else {
                    uVar6 = *(uint *)(param_1 + 0x28) | 0x1000000;
                  }
                }
                else {
                  uVar6 = *(uint *)(param_1 + 0x28) | 0x1800000;
                }
              }
              else {
                uVar6 = *(uint *)(param_1 + 0x28) | 0x2000000;
              }
            }
            else {
              uVar6 = *(uint *)(param_1 + 0x28) | 0x2800000;
            }
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x28) | 0x3000000;
          }
        }
        else {
          uVar6 = *(uint *)(param_1 + 0x28) | 0x3800000;
        }
        *(uint *)(param_1 + 0x28) = uVar6;
LAB_0040a488:
        pcVar8 = strstr((char *)param_4,"[VHT-LINK-ADAPT2]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0x16 & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x8000000;
        }
        pcVar8 = strstr((char *)param_4,"[VHT-LINK-ADAPT3]");
        if ((pcVar8 != (char *)0x0) && ((*(uint *)(param_1 + 0x28) >> 0x16 & 1) != 0)) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0xc000000;
        }
        pcVar8 = strstr((char *)param_4,"[RX-ANTENNA-PATTERN]");
        if (pcVar8 != (char *)0x0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10000000;
        }
        pcVar8 = strstr((char *)param_4,"[TX-ANTENNA-PATTERN]");
        if (pcVar8 == (char *)0x0) {
          return 0;
        }
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20000000;
        return 0;
      }
      pcVar8 = param_3 + 9;
      iVar5 = strncmp(pcVar8,"data",4);
      if (((iVar5 == 0) && (uVar6 = (byte)param_3[0xd] - 0x30, (uVar6 & 0xff) < 10)) &&
         (param_3[0xe] == '_')) {
        pcVar8 = param_3 + 0xf;
        if (3 < (int)uVar6) goto LAB_004098d4;
        iVar5 = strcmp(pcVar8,"aifs");
        if (iVar5 == 0) {
          uVar7 = atoi((char *)param_4);
          *(uint *)((long)param_1 + (long)(int)uVar6 * 0x10 + 0x94) = uVar7;
          if (uVar7 < 0x100) {
            return 0;
          }
          pcVar8 = "Invalid AIFS value %d";
          uVar13 = (ulong)uVar7;
        }
        else {
          iVar5 = strcmp(pcVar8,"cwmin");
          if (iVar5 == 0) {
            uVar7 = atoi((char *)param_4);
            uVar13 = (ulong)uVar7;
            *(uint *)(param_1 + (long)(int)uVar6 * 2 + 0x13) = uVar7;
            iVar5 = FUN_004059d0();
            if (iVar5 != 0) {
              return 0;
            }
            pcVar8 = "Invalid cwMin value %d";
            uVar13 = uVar13 & 0xffffffff;
          }
          else {
            iVar5 = strcmp(pcVar8,"cwmax");
            if (iVar5 != 0) {
              iVar5 = strcmp(pcVar8,"burst");
              if (iVar5 == 0) {
                iVar5 = atoi((char *)param_4);
                pcVar8 = strchr((char *)param_4,0x2e);
                if (pcVar8 == (char *)0x0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = (byte)pcVar8[1] - 0x30;
                  if (9 < (uVar7 & 0xff)) {
                    uVar7 = 0;
                  }
                }
                *(uint *)(param_1 + (long)(int)uVar6 * 2 + 0x14) = uVar7 + iVar5 * 10;
                return 0;
              }
              pcVar12 = "Unknown tx_queue field \'%s\'";
              goto LAB_00409928;
            }
            uVar7 = atoi((char *)param_4);
            uVar13 = (ulong)uVar7;
            *(uint *)((long)param_1 + (long)(int)uVar6 * 0x10 + 0x9c) = uVar7;
            iVar5 = FUN_004059d0();
            if (iVar5 != 0) {
              return 0;
            }
            pcVar8 = "Invalid cwMax value %d";
            uVar13 = uVar13 & 0xffffffff;
          }
        }
        FUN_00427ff0(5,pcVar8,uVar13);
      }
      else {
        iVar5 = strncmp(pcVar8,"after_beacon_",0xd);
        if ((iVar5 == 0) || (iVar5 = strncmp(pcVar8,"beacon_",7), iVar5 == 0)) {
LAB_004098d4:
          FUN_00427ff0(3,"DEPRECATED: \'%s\' not used",param_3);
          return 0;
        }
        pcVar12 = "Unknown tx_queue name \'%s\'";
LAB_00409928:
        FUN_00427ff0(5,pcVar12,pcVar8);
      }
      FUN_00427ff0(5,"Line %d: invalid TX queue item",param_5);
      return 1;
    }
    puVar14 = (undefined8 *)FUN_00429770(0x40);
    if (puVar14 == (undefined8 *)0x0) goto LAB_00408960;
    pcVar8 = strchr((char *)param_4,0x20);
    if (pcVar8 == (char *)0x0) {
LAB_00408944:
      pcVar8 = "Invalid R1KH MAC address: \'%s\'";
      pbVar25 = param_4;
    }
    else {
      *pcVar8 = '\0';
      pbVar18 = (byte *)(pcVar8 + 1);
      if ((pbVar18 == (byte *)0x0) || (iVar5 = FUN_00426a44(param_4,puVar14 + 1), iVar5 != 0))
      goto LAB_00408944;
      pcVar8 = strchr((char *)pbVar18,0x20);
      if (pcVar8 == (char *)0x0) {
LAB_004089ac:
        pcVar8 = "Invalid R1KH-ID: \'%s\'";
        pbVar25 = pbVar18;
      }
      else {
        *pcVar8 = '\0';
        pbVar25 = (byte *)(pcVar8 + 1);
        if ((pbVar25 == (byte *)0x0) ||
           (iVar5 = FUN_00426a44(pbVar18,(long)puVar14 + 0xe), iVar5 != 0)) goto LAB_004089ac;
        iVar5 = FUN_00426bcc(pbVar25,(long)puVar14 + 0x14,0x20);
        if ((iVar5 == 0) || (iVar5 = FUN_00405b30(pbVar25,(long)puVar14 + 0x14), -1 < iVar5)) {
          *puVar14 = *(undefined8 *)(param_2 + 0x2e0);
          *(undefined8 **)(param_2 + 0x2e0) = puVar14;
          return 0;
        }
        pcVar8 = "Invalid R1KH key: \'%s\'";
      }
    }
    FUN_00427ff0(5,pcVar8,pbVar25);
    free(puVar14);
LAB_00408960:
    FUN_00427ff0(2,"Line %d: Invalid r1kh \'%s\'",param_5,param_4);
    return 1;
  }
  puVar14 = (undefined8 *)FUN_00429770(0x70);
  if (puVar14 == (undefined8 *)0x0) goto LAB_0040883c;
  pcVar8 = strchr((char *)param_4,0x20);
  if (pcVar8 == (char *)0x0) {
LAB_00408820:
    pcVar8 = "Invalid R0KH MAC address: \'%s\'";
    pbVar25 = param_4;
  }
  else {
    *pcVar8 = '\0';
    pbVar18 = (byte *)(pcVar8 + 1);
    if ((pbVar18 == (byte *)0x0) || (iVar5 = FUN_00426a44(param_4,puVar14 + 1), iVar5 != 0))
    goto LAB_00408820;
    pcVar8 = strchr((char *)pbVar18,0x20);
    if (pcVar8 == (char *)0x0) {
LAB_0040888c:
      pcVar8 = "Invalid R0KH-ID: \'%s\'";
      pbVar25 = pbVar18;
    }
    else {
      *pcVar8 = '\0';
      pbVar25 = (byte *)(pcVar8 + 1);
      if ((pbVar25 == (byte *)0x0) || (0x30 < (long)pbVar25 - (long)pbVar18)) goto LAB_0040888c;
      sVar9 = ((long)pbVar25 - (long)pbVar18) - 1;
      puVar14[8] = sVar9;
      memcpy((void *)((long)puVar14 + 0xe),pbVar18,sVar9);
      iVar5 = FUN_00426bcc(pbVar25,puVar14 + 9,0x20);
      if ((iVar5 == 0) || (iVar5 = FUN_00405b30(pbVar25,puVar14 + 9), -1 < iVar5)) {
        *puVar14 = *(undefined8 *)(param_2 + 0x2d8);
        *(undefined8 **)(param_2 + 0x2d8) = puVar14;
        return 0;
      }
      pcVar8 = "Invalid R0KH key: \'%s\'";
    }
  }
  FUN_00427ff0(5,pcVar8,pbVar25);
  free(puVar14);
LAB_0040883c:
  FUN_00427ff0(2,"Line %d: Invalid r0kh \'%s\'",param_5,param_4);
  return 1;
}

