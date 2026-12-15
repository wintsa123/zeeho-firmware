// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、strlen、malloc、snprintf、fopen，使用字符串 "No configuration file for writing"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_000262c0
// 地址：0x262c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000262c0(char *param_1,int *param_2)

{
  size_t sVar1;
  char *pcVar2;
  FILE *param0;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  byte *pbVar13;
  uint uVar14;
  char acStack_6c [72];

  if (param_1 == (char *)0x0) {
    FUN_000204c8(5,"No configuration file for writing");
  }
  else {
    sVar1 = strlen(param_1);
    pcVar2 = malloc(sVar1 + 5);
    if (pcVar2 == (char *)0x0) {
      pcVar4 = param_1;
    }
    else {
      snprintf(pcVar2,sVar1 + 5,"%s.tmp",param_1);
      pcVar4 = pcVar2;
    }
    FUN_000204c8(2,"Writing configuration file \'%s\'",pcVar4);
    param0 = fopen(pcVar4,"w");
    if (param0 != (FILE *)0x0) {
      if ((char *)param_2[8] != (char *)0x0) {
        fprintf(param0,"ctrl_interface=%s\n",(char *)param_2[8]);
      }
      if ((char *)param_2[9] != (char *)0x0) {
        fprintf(param0,"ctrl_interface_group=%s\n",(char *)param_2[9]);
      }
      if (param_2[4] != 1) {
        fprintf(param0,"eapol_version=%d\n",param_2[4]);
      }
      if (param_2[5] != 1) {
        fprintf(param0,"ap_scan=%d\n",param_2[5]);
      }
      if (param_2[7] != 0) {
        fprintf(param0,"disable_scan_offload=%d\n",param_2[7]);
      }
      if (param_2[10] != 1) {
        fprintf(param0,"fast_reauth=%d\n",param_2[10]);
      }
      if ((char *)param_2[0xb] != (char *)0x0) {
        fprintf(param0,"opensc_engine_path=%s\n",(char *)param_2[0xb]);
      }
      if ((char *)param_2[0xc] != (char *)0x0) {
        fprintf(param0,"pkcs11_engine_path=%s\n",(char *)param_2[0xc]);
      }
      if ((char *)param_2[0xd] != (char *)0x0) {
        fprintf(param0,"pkcs11_module_path=%s\n",(char *)param_2[0xd]);
      }
      if ((char *)param_2[0xe] != (char *)0x0) {
        fprintf(param0,"openssl_ciphers=%s\n",(char *)param_2[0xe]);
      }
      if ((char *)param_2[0xf] != (char *)0x0) {
        fprintf(param0,"pcsc_reader=%s\n",(char *)param_2[0xf]);
      }
      if ((char *)param_2[0x10] != (char *)0x0) {
        fprintf(param0,"pcsc_pin=%s\n",(char *)param_2[0x10]);
      }
      if ((char *)param_2[0x12] != (char *)0x0) {
        fprintf(param0,"driver_param=%s\n",(char *)param_2[0x12]);
      }
      if (param_2[0x13] != 0) {
        fprintf(param0,"dot11RSNAConfigPMKLifetime=%u\n",param_2[0x13]);
      }
      if (param_2[0x14] != 0) {
        fprintf(param0,"dot11RSNAConfigPMKReauthThreshold=%u\n",param_2[0x14]);
      }
      if (param_2[0x15] != 0) {
        fprintf(param0,"dot11RSNAConfigSATimeout=%u\n",param_2[0x15]);
      }
      if (param_2[0x16] != 0) {
        fprintf(param0,"update_config=%d\n",param_2[0x16]);
      }
      iVar3 = FUN_00073278(param_2 + 0x18);
      if (iVar3 == 0) {
        FUN_0007320a(param_2 + 0x18,acStack_6c,0x28);
        fprintf(param0,"uuid=%s\n",acStack_6c);
      }
      if (param_2[0x1c] != 0) {
        fprintf(param0,"auto_uuid=%d\n",param_2[0x1c]);
      }
      if ((char *)param_2[0x1d] != (char *)0x0) {
        fprintf(param0,"device_name=%s\n",(char *)param_2[0x1d]);
      }
      if ((char *)param_2[0x1e] != (char *)0x0) {
        fprintf(param0,"manufacturer=%s\n",(char *)param_2[0x1e]);
      }
      if ((char *)param_2[0x1f] != (char *)0x0) {
        fprintf(param0,"model_name=%s\n",(char *)param_2[0x1f]);
      }
      if ((char *)param_2[0x20] != (char *)0x0) {
        fprintf(param0,"model_number=%s\n",(char *)param_2[0x20]);
      }
      if ((char *)param_2[0x21] != (char *)0x0) {
        fprintf(param0,"serial_number=%s\n",(char *)param_2[0x21]);
      }
      pcVar4 = (char *)FUN_0007494c(param_2 + 0x22,acStack_6c,0x15);
      iVar3 = strcmp(pcVar4,"0-00000000-0");
      if (iVar3 != 0) {
        fprintf(param0,"device_type=%s\n",pcVar4);
      }
      uVar5 = FUN_00025cc0(param_2 + 0x25);
      if (uVar5 != 0) {
        fprintf(param0,"os_version=%08x\n",uVar5);
      }
      if ((char *)param_2[0x24] != (char *)0x0) {
        fprintf(param0,"config_methods=%s\n",(char *)param_2[0x24]);
      }
      if (param_2[0x27] != 0) {
        fprintf(param0,"wps_cred_processing=%d\n",param_2[0x27]);
      }
      if (param_2[0x28] != 0) {
        fprintf(param0,"wps_cred_add_sae=%d\n",param_2[0x28]);
      }
      iVar3 = param_2[0x44];
      if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 4), 0 < iVar8)) {
        pbVar10 = *(byte **)(iVar3 + 8);
        fputs("wps_vendor_ext_m1=",param0);
        pbVar13 = pbVar10;
        do {
          pbVar11 = pbVar13 + 1;
          fprintf(param0,"%02x",(uint)*pbVar13);
          pbVar13 = pbVar11;
        } while (pbVar11 != pbVar10 + iVar8);
        fputc(10,param0);
      }
      piVar9 = param_2 + 0x29;
      for (iVar3 = 0; iVar3 < param_2[0x33]; iVar3 = iVar3 + 1) {
        pcVar4 = (char *)FUN_0007494c(piVar9,acStack_6c,0x15);
        if (pcVar4 != (char *)0x0) {
          fprintf(param0,"sec_device_type=%s\n",pcVar4);
        }
        piVar9 = piVar9 + 2;
      }
      if (param_2[0x34] != 0) {
        fprintf(param0,"p2p_listen_reg_class=%d\n",param_2[0x34]);
      }
      if (param_2[0x35] != 0) {
        fprintf(param0,"p2p_listen_channel=%d\n",param_2[0x35]);
      }
      if (param_2[0x36] != 0) {
        fprintf(param0,"p2p_oper_reg_class=%d\n",param_2[0x36]);
      }
      if (param_2[0x37] != 0) {
        fprintf(param0,"p2p_oper_channel=%d\n",param_2[0x37]);
      }
      if (param_2[0x38] != 7) {
        fprintf(param0,"p2p_go_intent=%d\n",param_2[0x38]);
      }
      if ((char *)param_2[0x39] != (char *)0x0) {
        fprintf(param0,"p2p_ssid_postfix=%s\n",(char *)param_2[0x39]);
      }
      if (param_2[0x3a] != 0) {
        fprintf(param0,"persistent_reconnect=%d\n",param_2[0x3a]);
      }
      if (param_2[0x3b] != 1) {
        fprintf(param0,"p2p_intra_bss=%d\n",param_2[0x3b]);
      }
      if (param_2[0x4f] != 0) {
        fprintf(param0,"p2p_group_idle=%d\n",param_2[0x4f]);
      }
      if (param_2[0x51] != 0) {
        fprintf(param0,"p2p_passphrase_len=%u\n",param_2[0x51]);
      }
      if (param_2[0x3d] != 0) {
        fputs("p2p_pref_chan=",param0);
        for (uVar5 = 0; uVar5 < (uint)param_2[0x3c]; uVar5 = uVar5 + 1) {
          if (uVar5 == 0) {
            pcVar4 = "";
          }
          else {
            pcVar4 = ",";
          }
          fprintf(param0,"%s%u:%u",pcVar4,(uint)*(byte *)(param_2[0x3d] + uVar5 * 2),
                  (uint)*(byte *)(param_2[0x3d] + uVar5 * 2 + 1));
        }
        fputc(10,param0);
      }
      if ((param_2[0x3f] != 0) &&
         (pcVar4 = (char *)FUN_0001fec4(param_2 + 0x3e), pcVar4 != (char *)0x0)) {
        fprintf(param0,"p2p_no_go_freq=%s\n",pcVar4);
        free(pcVar4);
      }
      if (param_2[0x40] != 0) {
        fprintf(param0,"p2p_add_cli_chan=%d\n",param_2[0x40]);
      }
      if (param_2[0x42] != 0) {
        fprintf(param0,"p2p_optimize_listen_chan=%d\n",param_2[0x42]);
      }
      if (param_2[0x97] != 0) {
        fprintf(param0,"p2p_go_ht40=%d\n",param_2[0x97]);
      }
      if (param_2[0x98] != 0) {
        fprintf(param0,"p2p_go_vht=%d\n",param_2[0x98]);
      }
      if (param_2[0x9a] != 0) {
        fprintf(param0,"p2p_go_he=%d\n",param_2[0x9a]);
      }
      if (param_2[0x99] != 0) {
        fprintf(param0,"p2p_go_edmg=%d\n",param_2[0x99]);
      }
      if (param_2[0x9b] != 0) {
        fprintf(param0,"p2p_go_ctwindow=%d\n",param_2[0x9b]);
      }
      if (param_2[0x9c] != 0) {
        fprintf(param0,"p2p_disabled=%d\n",param_2[0x9c]);
      }
      if (param_2[0x9d] != 0) {
        fprintf(param0,"p2p_no_group_iface=%d\n",param_2[0x9d]);
      }
      if (param_2[0x41] != 0) {
        fprintf(param0,"p2p_ignore_shared_freq=%d\n",param_2[0x41]);
      }
      if (param_2[0x9e] != 0) {
        fprintf(param0,"p2p_cli_probe=%d\n",param_2[0x9e]);
      }
      if (param_2[0x50] != 2) {
        fprintf(param0,"p2p_go_freq_change_policy=%u\n",param_2[0x50]);
      }
      if (param_2[0x43] != 0) {
        fprintf(param0,"p2p_6ghz_disable=%d\n",param_2[0x43]);
      }
      iVar3 = FUN_00025cc0(param_2 + 0xac);
      if (iVar3 != 0) {
        fprintf(param0,"ip_addr_go=%u.%u.%u.%u\n",(uint)*(byte *)(param_2 + 0xac),
                (uint)*(byte *)((int)param_2 + 0x2b1),(uint)*(byte *)((int)param_2 + 0x2b2),
                (uint)*(byte *)((int)param_2 + 0x2b3));
      }
      iVar3 = FUN_00025cc0(param_2 + 0xad);
      if (iVar3 != 0) {
        fprintf(param0,"ip_addr_mask=%u.%u.%u.%u\n",(uint)*(byte *)(param_2 + 0xad),
                (uint)*(byte *)((int)param_2 + 0x2b5),(uint)*(byte *)((int)param_2 + 0x2b6),
                (uint)*(byte *)((int)param_2 + 0x2b7));
      }
      iVar3 = FUN_00025cc0(param_2 + 0xae);
      if (iVar3 != 0) {
        fprintf(param0,"ip_addr_start=%u.%u.%u.%u\n",(uint)*(byte *)(param_2 + 0xae),
                (uint)*(byte *)((int)param_2 + 0x2b9),(uint)*(byte *)((int)param_2 + 0x2ba),
                (uint)*(byte *)((int)param_2 + 699));
      }
      iVar3 = FUN_00025cc0(param_2 + 0xaf);
      if (iVar3 != 0) {
        fprintf(param0,"ip_addr_end=%u.%u.%u.%u\n",(uint)*(byte *)(param_2 + 0xaf),
                (uint)*(byte *)((int)param_2 + 0x2bd),(uint)*(byte *)((int)param_2 + 0x2be),
                (uint)*(byte *)((int)param_2 + 0x2bf));
      }
      if (((uchar)param_2[0x26] != '\0') && (*(uchar *)((int)param_2 + 0x99) != '\0')) {
        fprintf(param0,"country=%c%c\n",(uchar)param_2[0x26],*(uchar *)((int)param_2 + 0x99));
      }
      if (param_2[0x52] != 200) {
        fprintf(param0,"bss_max_count=%u\n",param_2[0x52]);
      }
      if (param_2[0x53] != 0xb4) {
        fprintf(param0,"bss_expiration_age=%u\n",param_2[0x53]);
      }
      if (param_2[0x54] != 2) {
        fprintf(param0,"bss_expiration_scan_count=%u\n",param_2[0x54]);
      }
      if (param_2[0x55] != 0) {
        fprintf(param0,"filter_ssids=%d\n",param_2[0x55]);
      }
      if (param_2[0x56] != 0) {
        fprintf(param0,"filter_rssi=%d\n",param_2[0x56]);
      }
      if (param_2[0x57] != 0x80) {
        fprintf(param0,"max_num_sta=%u\n",param_2[0x57]);
      }
      if (param_2[0x58] != 0) {
        fprintf(param0,"ap_isolate=%u\n",param_2[0x58]);
      }
      if (param_2[0x5e] != 0) {
        fprintf(param0,"disassoc_low_ack=%d\n",param_2[0x5e]);
      }
      if (param_2[0x68] != 0) {
        fputs("hs20=1\n",param0);
      }
      if (param_2[0x5f] != 0) {
        fprintf(param0,"interworking=%d\n",param_2[0x5f]);
      }
      if (*(byte *)((int)param_2 + 0x19d) != 0 ||
          (*(byte *)(param_2 + 0x67) != 0 ||
          (((*(byte *)(param_2 + 0x66) != 0 || *(byte *)((int)param_2 + 0x199) != 0) ||
           *(byte *)((int)param_2 + 0x19a) != 0) || *(byte *)((int)param_2 + 0x19b) != 0))) {
        fprintf(param0,"hessid=%02x:%02x:%02x:%02x:%02x:%02x\n",(uint)*(byte *)(param_2 + 0x66),
                (uint)*(byte *)((int)param_2 + 0x199),(uint)*(byte *)((int)param_2 + 0x19a),
                (uint)*(byte *)((int)param_2 + 0x19b),(uint)*(byte *)(param_2 + 0x67),
                (uint)*(byte *)((int)param_2 + 0x19d));
      }
      if (param_2[0x60] != 0xf) {
        fprintf(param0,"access_network_type=%d\n",param_2[0x60]);
      }
      if (param_2[0x61] != 0) {
        fprintf(param0,"go_interworking=%d\n",param_2[0x61]);
      }
      if (param_2[0x62] != 0) {
        fprintf(param0,"go_access_network_type=%d\n",param_2[0x62]);
      }
      if (param_2[99] != 0) {
        fprintf(param0,"go_internet=%d\n",param_2[99]);
      }
      if (param_2[100] != 0) {
        fprintf(param0,"go_venue_group=%d\n",param_2[100]);
      }
      if (param_2[0x65] != 0) {
        fprintf(param0,"go_venue_type=%d\n",param_2[0x65]);
      }
      if (param_2[0x69] != 0) {
        fprintf(param0,"pbc_in_m1=%d\n",param_2[0x69]);
      }
      if (param_2[0x6b] != 0) {
        if (param_2[0x6c] != 0) {
          fprintf(param0,"wps_nfc_dev_pw_id=%d\n",param_2[0x6c]);
        }
        FUN_00025d08(param0,"wps_nfc_dh_pubkey",param_2[0x6d]);
        FUN_00025d08(param0,"wps_nfc_dh_privkey",param_2[0x6e]);
        FUN_00025d08(param0,"wps_nfc_dev_pw",param_2[0x6f]);
      }
      if ((char *)param_2[0x70] != (char *)0x0) {
        fprintf(param0,"ext_password_backend=%s\n",(char *)param_2[0x70]);
      }
      if (param_2[0x71] != 300) {
        fprintf(param0,"p2p_go_max_inactivity=%d\n",param_2[0x71]);
      }
      if (param_2[0x96] != 0) {
        fprintf(param0,"auto_interworking=%d\n",param_2[0x96]);
      }
      if (param_2[0x9f] != 0) {
        fprintf(param0,"okc=%d\n",param_2[0x9f]);
      }
      if (param_2[0xa0] != 0) {
        fprintf(param0,"pmf=%d\n",param_2[0xa0]);
      }
      if (param_2[0xa4] != 0) {
        fprintf(param0,"dtim_period=%d\n",param_2[0xa4]);
      }
      if (param_2[0xa5] != 0) {
        fprintf(param0,"beacon_int=%d\n",param_2[0xa5]);
      }
      if (param_2[0xa1] != 0) {
        fputs("sae_groups=",param0);
        for (iVar3 = 0; 0 < *(int *)(param_2[0xa1] + iVar3 * 4); iVar3 = iVar3 + 1) {
          if (iVar3 == 0) {
            puVar6 = &DAT_00157976;
          }
          else {
            puVar6 = &DAT_000f0ce6;
          }
          fprintf(param0,"%s%d",puVar6);
        }
        fputc(10,param0);
      }
      if (param_2[0xa2] != 0) {
        fprintf(param0,"sae_pwe=%d\n",param_2[0xa2]);
      }
      if (param_2[0xa3] != 0) {
        fprintf(param0,"sae_pmkid_in_assoc=%d\n",param_2[0xa3]);
      }
      iVar3 = param_2[0xa6];
      if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 4), 0 < iVar8)) {
        pbVar10 = *(byte **)(iVar3 + 8);
        fputs("ap_vendor_elements=",param0);
        pbVar13 = pbVar10;
        do {
          pbVar11 = pbVar13 + 1;
          fprintf(param0,"%02x",(uint)*pbVar13);
          pbVar13 = pbVar11;
        } while (pbVar11 != pbVar10 + iVar8);
        fputc(10,param0);
      }
      iVar3 = param_2[0xa7];
      if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 4), 0 < iVar8)) {
        pbVar10 = *(byte **)(iVar3 + 8);
        fputs("ap_assocresp_elements=",param0);
        pbVar13 = pbVar10;
        do {
          pbVar11 = pbVar13 + 1;
          fprintf(param0,"%02x",(uint)*pbVar13);
          pbVar13 = pbVar11;
        } while (pbVar11 != pbVar10 + iVar8);
        fputc(10,param0);
      }
      if (param_2[0xa8] != 0) {
        fprintf(param0,"ignore_old_scan_res=%d\n",param_2[0xa8]);
      }
      if (((int *)param_2[0x59] != (int *)0x0) && (*(int *)param_2[0x59] != 0)) {
        fputs("freq_list=",param0);
        for (iVar3 = 0; *(int *)(param_2[0x59] + iVar3 * 4) != 0; iVar3 = iVar3 + 1) {
          if (iVar3 == 0) {
            puVar6 = &DAT_00157976;
          }
          else {
            puVar6 = &DAT_000f0ce6;
          }
          fprintf(param0,"%s%d",puVar6);
        }
        fputc(10,param0);
      }
      if (((int *)param_2[0x5a] != (int *)0x0) && (*(int *)param_2[0x5a] != 0)) {
        fputs("initial_freq_list=",param0);
        for (iVar3 = 0; *(int *)(param_2[0x5a] + iVar3 * 4) != 0; iVar3 = iVar3 + 1) {
          if (iVar3 == 0) {
            puVar6 = &DAT_00157976;
          }
          else {
            puVar6 = &DAT_000f0ce6;
          }
          fprintf(param0,"%s%d",puVar6);
        }
        fputc(10,param0);
      }
      if (param_2[0x5b] != 0) {
        fprintf(param0,"scan_cur_freq=%d\n",param_2[0x5b]);
      }
      if (param_2[0x5c] != 5) {
        fprintf(param0,"scan_res_valid_for_connect=%d\n",param_2[0x5c]);
      }
      if (param_2[0xa9] != 0) {
        fprintf(param0,"sched_scan_interval=%u\n",param_2[0xa9]);
      }
      if (param_2[0xaa] != 0) {
        fprintf(param0,"sched_scan_start_delay=%u\n",param_2[0xaa]);
      }
      if (param_2[0x11] != 0) {
        fprintf(param0,"external_sim=%d\n",param_2[0x11]);
      }
      if (param_2[0xab] != 0) {
        fprintf(param0,"tdls_external_control=%d\n",param_2[0xab]);
      }
      if ((char *)param_2[0xb1] != (char *)0x0) {
        fprintf(param0,"wowlan_triggers=%s\n",(char *)param_2[0xb1]);
      }
      if ((char *)param_2[6] != (char *)0x0) {
        fprintf(param0,"bgscan=\"%s\"\n",(char *)param_2[6]);
      }
      if ((char *)param_2[0x6a] != (char *)0x0) {
        fprintf(param0,"autoscan=%s\n",(char *)param_2[0x6a]);
      }
      if (param_2[0xb2] != 500) {
        fprintf(param0,"p2p_search_delay=%u\n",param_2[0xb2]);
      }
      if (param_2[0xb3] != 0) {
        fprintf(param0,"mac_addr=%d\n",param_2[0xb3]);
      }
      if (param_2[0xb4] != 0x3c) {
        fprintf(param0,"rand_addr_lifetime=%u\n",param_2[0xb4]);
      }
      if (param_2[0xb5] != 0) {
        fprintf(param0,"preassoc_mac_addr=%d\n",param_2[0xb5]);
      }
      if (param_2[0xb6] != 1) {
        fprintf(param0,"key_mgmt_offload=%d\n",param_2[0xb6]);
      }
      if (param_2[0xb7] != 1) {
        fprintf(param0,"user_mpm=%d\n",param_2[0xb7]);
      }
      if (param_2[0xb8] != 99) {
        fprintf(param0,"max_peer_links=%d\n",param_2[0xb8]);
      }
      if (param_2[0xb9] != 1) {
        fprintf(param0,"cert_in_cb=%d\n",param_2[0xb9]);
      }
      if (param_2[0xba] != 300) {
        fprintf(param0,"mesh_max_inactivity=%d\n",param_2[0xba]);
      }
      if (param_2[0xbb] != 1) {
        fprintf(param0,"mesh_fwding=%d\n",param_2[0xbb]);
      }
      if (param_2[0xbc] != 1000) {
        fprintf(param0,"dot11RSNASAERetransPeriod=%d\n",param_2[0xbc]);
      }
      if (param_2[0xbd] != 0) {
        fprintf(param0,"passive_scan=%d\n",param_2[0xbd]);
      }
      if (param_2[0xbe] != 0) {
        fprintf(param0,"reassoc_same_bss_optim=%d\n",param_2[0xbe]);
      }
      if (param_2[0xbf] != 0) {
        fprintf(param0,"wps_priority=%d\n",param_2[0xbf]);
      }
      if (param_2[0xc3] != 1) {
        fprintf(param0,"wpa_rsc_relaxation=%d\n",param_2[0xc3]);
      }
      if ((char *)param_2[0xc4] != (char *)0x0) {
        fprintf(param0,"sched_scan_plans=%s\n",(char *)param_2[0xc4]);
      }
      if (param_2[0xc5] != 0) {
        fprintf(param0,"gas_address3=%d\n",param_2[0xc5]);
      }
      if (param_2[0xc6] != 0) {
        fprintf(param0,"ftm_responder=%d\n",param_2[0xc6]);
      }
      if (param_2[199] != 0) {
        fprintf(param0,"ftm_initiator=%d\n",param_2[199]);
      }
      if ((char *)param_2[0xb0] != (char *)0x0) {
        fprintf(param0,"osu_dir=%s\n",(char *)param_2[0xb0]);
      }
      if ((char *)param_2[0xc0] != (char *)0x0) {
        fprintf(param0,"fst_group_id=%s\n",(char *)param_2[0xc0]);
      }
      if (param_2[0xc1] != 0) {
        fprintf(param0,"fst_priority=%d\n",param_2[0xc1]);
      }
      if (param_2[0xc2] != 0) {
        fprintf(param0,"fst_llt=%d\n",param_2[0xc2]);
      }
      if (param_2[200] != 0x3c) {
        fprintf(param0,"gas_rand_addr_lifetime=%u\n",param_2[200]);
      }
      if (param_2[0xc9] != 0) {
        fprintf(param0,"gas_rand_mac_addr=%d\n",param_2[0xc9]);
      }
      if (param_2[0xca] != 0) {
        fprintf(param0,"dpp_config_processing=%d\n",param_2[0xca]);
      }
      if (param_2[0xcd] != 0) {
        fprintf(param0,"coloc_intf_reporting=%d\n",param_2[0xcd]);
      }
      if (param_2[0xce] != 0) {
        fprintf(param0,"p2p_device_random_mac_addr=%d\n",param_2[0xce]);
      }
      if (*(byte *)((int)param_2 + 0x341) != 0 ||
          (*(byte *)(param_2 + 0xd0) != 0 ||
          (((*(byte *)(param_2 + 0xcf) != 0 || *(byte *)((int)param_2 + 0x33d) != 0) ||
           *(byte *)((int)param_2 + 0x33e) != 0) || *(byte *)((int)param_2 + 0x33f) != 0))) {
        fprintf(param0,"p2p_device_persistent_mac_addr=%02x:%02x:%02x:%02x:%02x:%02x\n",
                (uint)*(byte *)(param_2 + 0xcf),(uint)*(byte *)((int)param_2 + 0x33d),
                (uint)*(byte *)((int)param_2 + 0x33e),(uint)*(byte *)((int)param_2 + 0x33f),
                (uint)*(byte *)(param_2 + 0xd0),(uint)*(byte *)((int)param_2 + 0x341));
      }
      if (param_2[0xd1] != 0) {
        fprintf(param0,"p2p_interface_random_mac_addr=%d\n",param_2[0xd1]);
      }
      if (param_2[0xd2] != 0) {
        fputs("disable_btm=1\n",param0);
      }
      if (param_2[0xd3] != 0) {
        fprintf(param0,"extended_key_id=%d\n",param_2[0xd3]);
      }
      if (param_2[0xd4] != 0) {
        fprintf(param0,"wowlan_disconnect_on_deinit=%d\n",param_2[0xd4]);
      }
      for (piVar9 = (int *)param_2[3]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        if (piVar9[2] == 0) {
          fputs("\ncred={\n",param0);
          if (piVar9[3] != 0) {
            fprintf(param0,"\tpriority=%d\n",piVar9[3]);
          }
          if (piVar9[4] != 0) {
            fprintf(param0,"\tpcsc=%d\n",piVar9[4]);
          }
          if ((char *)piVar9[5] != (char *)0x0) {
            fprintf(param0,"\trealm=\"%s\"\n",(char *)piVar9[5]);
          }
          if ((char *)piVar9[6] != (char *)0x0) {
            fprintf(param0,"\tusername=\"%s\"\n",(char *)piVar9[6]);
          }
          if (piVar9[7] != 0) {
            if (piVar9[8] == 0) {
              pcVar4 = "\tpassword=\"%s\"\n";
            }
            else {
              pcVar4 = "\tpassword=ext:%s\n";
            }
            fprintf(param0,pcVar4);
          }
          if ((char *)piVar9[9] != (char *)0x0) {
            fprintf(param0,"\tca_cert=\"%s\"\n",(char *)piVar9[9]);
          }
          if ((char *)piVar9[10] != (char *)0x0) {
            fprintf(param0,"\tclient_cert=\"%s\"\n",(char *)piVar9[10]);
          }
          if ((char *)piVar9[0xb] != (char *)0x0) {
            fprintf(param0,"\tprivate_key=\"%s\"\n",(char *)piVar9[0xb]);
          }
          if ((char *)piVar9[0xc] != (char *)0x0) {
            fprintf(param0,"\tprivate_key_passwd=\"%s\"\n",(char *)piVar9[0xc]);
          }
          if ((char *)piVar9[0xd] != (char *)0x0) {
            fprintf(param0,"\timsi=\"%s\"\n",(char *)piVar9[0xd]);
          }
          if ((char *)piVar9[0xe] != (char *)0x0) {
            fprintf(param0,"\tmilenage=\"%s\"\n",(char *)piVar9[0xe]);
          }
          for (uVar5 = 0; uVar5 < (uint)piVar9[0x16]; uVar5 = uVar5 + 1) {
            fprintf(param0,"\tdomain=\"%s\"\n",*(char **)(piVar9[0x15] + uVar5 * 4));
          }
          if ((char *)piVar9[0x14] != (char *)0x0) {
            fprintf(param0,"\tdomain_suffix_match=\"%s\"\n",(char *)piVar9[0x14]);
          }
          if (piVar9[0x1b] != 0) {
            fputs("\troaming_consortium=",param0);
            for (pbVar13 = (byte *)(piVar9 + 0x17);
                pbVar13 + (-0x5c - (int)piVar9) < (byte *)piVar9[0x1b]; pbVar13 = pbVar13 + 1) {
              fprintf(param0,"%02x",(uint)*pbVar13);
            }
            fputc(10,param0);
          }
          puVar7 = (undefined4 *)piVar9[0xcd];
          if ((puVar7 != (undefined4 *)0x0) &&
             (pcVar4 = (char *)FUN_0008577c(*puVar7,puVar7[1]), pcVar4 != (char *)0x0)) {
            fprintf(param0,"\teap=%s\n",pcVar4);
          }
          if (piVar9[0xce] != 0) {
            fprintf(param0,"\tphase1=\"%s\"\n");
          }
          if ((char *)piVar9[0xcf] != (char *)0x0) {
            fprintf(param0,"\tphase2=\"%s\"\n",(char *)piVar9[0xcf]);
          }
          if (piVar9[0xd0] != 0) {
            for (uVar5 = 0; uVar5 < (uint)piVar9[0xd1]; uVar5 = uVar5 + 1) {
              iVar3 = uVar5 * 0x24 + piVar9[0xd0];
              fputs("\texcluded_ssid=",param0);
              for (uVar14 = 0; uVar14 < *(uint *)(iVar3 + 0x20); uVar14 = uVar14 + 1) {
                fprintf(param0,"%02x",(uint)*(byte *)(iVar3 + uVar14));
              }
              fputc(10,param0);
            }
          }
          if (piVar9[0xd2] != 0) {
            for (uVar5 = 0; uVar5 < (uint)piVar9[0xd3]; uVar5 = uVar5 + 1) {
              pcVar4 = (char *)(uVar5 * 0x88 + piVar9[0xd2]);
              fprintf(param0,"\troaming_partner=\"%s,%d,%u,%s\"\n",pcVar4,*(int *)(pcVar4 + 0x80),
                      (uint)(byte)pcVar4[0x84],pcVar4 + 0x85);
            }
          }
          if (piVar9[0xd4] != 0) {
            fprintf(param0,"\tupdate_identifier=%d\n",piVar9[0xd4]);
          }
          if ((char *)piVar9[0xd5] != (char *)0x0) {
            fprintf(param0,"\tprovisioning_sp=\"%s\"\n",(char *)piVar9[0xd5]);
          }
          if (piVar9[0xd6] != 0) {
            fprintf(param0,"\tsp_priority=%d\n",piVar9[0xd6]);
          }
          if (piVar9[0xd7] != 0) {
            fprintf(param0,"\tmin_dl_bandwidth_home=%u\n",piVar9[0xd7]);
          }
          if (piVar9[0xd8] != 0) {
            fprintf(param0,"\tmin_ul_bandwidth_home=%u\n",piVar9[0xd8]);
          }
          if (piVar9[0xd9] != 0) {
            fprintf(param0,"\tmin_dl_bandwidth_roaming=%u\n",piVar9[0xd9]);
          }
          if (piVar9[0xda] != 0) {
            fprintf(param0,"\tmin_ul_bandwidth_roaming=%u\n",piVar9[0xda]);
          }
          if (piVar9[0xdb] != 0) {
            fprintf(param0,"\tmax_bss_load=%u\n",piVar9[0xdb]);
          }
          if (piVar9[0xdf] != 0) {
            fprintf(param0,"\tocsp=%d\n",piVar9[0xdf]);
          }
          if (piVar9[0xdc] != 0) {
            for (uVar5 = 0; uVar5 < (uint)piVar9[0xdc]; uVar5 = uVar5 + 1) {
              fprintf(param0,"\treq_conn_capab=%u",(uint)*(byte *)(piVar9[0xdd] + uVar5));
              iVar3 = *(int *)(piVar9[0xde] + uVar5 * 4);
              if (iVar3 != 0) {
                for (iVar8 = 0; *(int *)(iVar3 + iVar8 * 4) != -1; iVar8 = iVar8 + 1) {
                  puVar6 = &DAT_000ed385;
                  if (iVar8 == 0) {
                    puVar6 = &LAB_0014c3c4_1;
                  }
                  fprintf(param0,"%s%d",puVar6);
                }
              }
              fputc(10,param0);
            }
          }
          if (piVar9[0x20] != 0) {
            fputs("\trequired_roaming_consortium=",param0);
            for (pbVar13 = (byte *)(piVar9 + 0x1c);
                pbVar13 + (-0x70 - (int)piVar9) < (byte *)piVar9[0x20]; pbVar13 = pbVar13 + 1) {
              fprintf(param0,"%02x",(uint)*pbVar13);
            }
            fputc(10,param0);
          }
          if (piVar9[0xcc] != 0) {
            fputs("\troaming_consortiums=\"",param0);
            pbVar13 = (byte *)(piVar9 + 0x21);
            for (uVar5 = 0; uVar5 < (uint)piVar9[0xcc]; uVar5 = uVar5 + 1) {
              if (uVar5 != 0) {
                fputc(0x2c,param0);
              }
              pbVar10 = pbVar13;
              for (uVar14 = 0; uVar14 < (uint)piVar9[uVar5 + 0xa8]; uVar14 = uVar14 + 1) {
                fprintf(param0,"%02x",(uint)*pbVar10);
                pbVar10 = pbVar10 + 1;
              }
              pbVar13 = pbVar13 + 0xf;
            }
            fputs("\"\n",param0);
          }
          if (piVar9[0xe0] != 1) {
            fprintf(param0,"\tsim_num=%d\n",piVar9[0xe0]);
          }
          if (piVar9[0xf] != 0) {
            fprintf(param0,"\tengine=%d\n",piVar9[0xf]);
          }
          if ((char *)piVar9[0x10] != (char *)0x0) {
            fprintf(param0,"\tengine_id=\"%s\"\n",(char *)piVar9[0x10]);
          }
          if ((char *)piVar9[0x13] != (char *)0x0) {
            fprintf(param0,"\tkey_id=\"%s\"\n",(char *)piVar9[0x13]);
          }
          if ((char *)piVar9[0x12] != (char *)0x0) {
            fprintf(param0,"\tcert_id=\"%s\"\n",(char *)piVar9[0x12]);
          }
          if ((char *)piVar9[0x11] != (char *)0x0) {
            fprintf(param0,"\tca_cert_id=\"%s\"\n",(char *)piVar9[0x11]);
          }
          fputs("}\n",param0);
        }
      }
      for (piVar9 = (int *)*param_2; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar5 = piVar9[0x24];
        if ((((uVar5 != 0x200) && (piVar9[0xb0] == 0)) &&
            (((uVar5 & 0x142) == 0 || ((piVar9[0x1a] != 0 || (piVar9[0x1b] != 0)))))) &&
           (((uVar5 & 0xc00) == 0 || ((piVar9[0x1b] != 0 || (piVar9[0x1c] != 0)))))) {
          fputs("\nnetwork={\n",param0);
          FUN_00025cdc(param0,"ssid",piVar9);
          FUN_00025cc6(param0,"scan_ssid",piVar9[0x28],0);
          pcVar4 = (char *)FUN_0001cb9c(piVar9,"bssid");
          if (pcVar4 != (char *)0x0) {
            fprintf(param0,"\tbssid=%s\n",pcVar4);
            free(pcVar4);
          }
          pcVar4 = (char *)FUN_0001cb9c(piVar9,"bssid_hint");
          if (pcVar4 != (char *)0x0) {
            fprintf(param0,"\tbssid_hint=%s\n",pcVar4);
            free(pcVar4);
          }
          FUN_00025cdc(param0,"bssid_ignore",piVar9);
          FUN_00025cdc(param0,"bssid_accept",piVar9);
          if ((piVar9[0x20] == 0) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,&LAB_00142bc2_1), pcVar4 != (char *)0x0)) {
            fprintf(param0,"\tpsk=%s\n",pcVar4);
            free(pcVar4);
          }
          FUN_00025cc6(param0,"mem_only_psk",piVar9[0x20],0);
          FUN_00025cdc(param0,"sae_password",piVar9);
          FUN_00025cdc(param0,"sae_password_id",piVar9);
          FUN_00025cc6(param0,"sae_pwe",piVar9[0xef],4);
          if ((piVar9[0x26] != 3) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"proto"), pcVar4 != (char *)0x0)) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\tproto=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          if ((piVar9[0x24] != 3) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"key_mgmt"), pcVar4 != (char *)0x0)) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\tkey_mgmt=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          FUN_00025cc6(param0,"bg_scan_period",piVar9[0x25],0xffffffff);
          if ((piVar9[0x21] != 0x18) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"pairwise"), pcVar4 != (char *)0x0)) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\tpairwise=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          if ((piVar9[0x22] != 0x18) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"group"), pcVar4 != (char *)0x0)) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\tgroup=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          if ((piVar9[0x23] != 0) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,&DAT_000edbf7), pcVar4 != (char *)0x0)) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\tgroup_mgmt=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          if ((piVar9[0x27] != 0) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"auth_alg"), pcVar4 != (char *)0x0)) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\tauth_alg=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          FUN_00025cdc(param0,"bgscan",piVar9);
          FUN_00025cdc(param0,"autoscan",piVar9);
          FUN_00025cdc(param0,"scan_freq",piVar9);
          pcVar4 = (char *)FUN_0001cb9c(piVar9,"eap");
          if (pcVar4 != (char *)0x0) {
            if (*pcVar4 != '\0') {
              fprintf(param0,"\teap=%s\n",pcVar4);
            }
            free(pcVar4);
          }
          FUN_00025cdc(param0,"identity",piVar9);
          FUN_00025cdc(param0,"anonymous_identity",piVar9);
          FUN_00025cdc(param0,"imsi_identity",piVar9);
          FUN_00025cdc(param0,"machine_identity",piVar9);
          FUN_00025cdc(param0,"password",piVar9);
          FUN_00025cdc(param0,"machine_password",piVar9);
          FUN_00025cdc(param0,"ca_cert",piVar9);
          FUN_00025cdc(param0,"ca_path",piVar9);
          FUN_00025cdc(param0,"client_cert",piVar9);
          FUN_00025cdc(param0,"private_key",piVar9);
          FUN_00025cdc(param0,"private_key_passwd",piVar9);
          FUN_00025cdc(param0,"dh_file",piVar9);
          FUN_00025cdc(param0,"subject_match",piVar9);
          FUN_00025cdc(param0,"check_cert_subject",piVar9);
          FUN_00025cdc(param0,"altsubject_match",piVar9);
          FUN_00025cdc(param0,"domain_suffix_match",piVar9);
          FUN_00025cdc(param0,"domain_match",piVar9);
          FUN_00025cdc(param0,"ca_cert2",piVar9);
          FUN_00025cdc(param0,"ca_path2",piVar9);
          FUN_00025cdc(param0,"client_cert2",piVar9);
          FUN_00025cdc(param0,"private_key2",piVar9);
          FUN_00025cdc(param0,"private_key2_passwd",piVar9);
          FUN_00025cdc(param0,"dh_file2",piVar9);
          FUN_00025cdc(param0,"subject_match2",piVar9);
          FUN_00025cdc(param0,"check_cert_subject2",piVar9);
          FUN_00025cdc(param0,"altsubject_match2",piVar9);
          FUN_00025cdc(param0,"domain_suffix_match2",piVar9);
          FUN_00025cdc(param0,"domain_match2",piVar9);
          FUN_00025cdc(param0,"machine_ca_cert",piVar9);
          FUN_00025cdc(param0,"machine_ca_path",piVar9);
          FUN_00025cdc(param0,"machine_client_cert",piVar9);
          FUN_00025cdc(param0,"machine_private_key",piVar9);
          FUN_00025cdc(param0,"machine_private_key_passwd",piVar9);
          FUN_00025cdc(param0,"machine_dh_file",piVar9);
          FUN_00025cdc(param0,"machine_subject_match",piVar9);
          FUN_00025cdc(param0,"machine_check_cert_subject",piVar9);
          FUN_00025cdc(param0,"machine_altsubject_match",piVar9);
          FUN_00025cdc(param0,"machine_domain_suffix_match",piVar9);
          FUN_00025cdc(param0,"machine_domain_match",piVar9);
          FUN_00025cdc(param0,"phase1",piVar9);
          FUN_00025cdc(param0,"phase2",piVar9);
          FUN_00025cdc(param0,"machine_phase2",piVar9);
          FUN_00025cdc(param0,&DAT_000ed132,piVar9);
          FUN_00025cdc(param0,"pin",piVar9);
          FUN_00025cdc(param0,"engine_id",piVar9);
          FUN_00025cdc(param0,"key_id",piVar9);
          FUN_00025cdc(param0,"cert_id",piVar9);
          FUN_00025cdc(param0,"ca_cert_id",piVar9);
          FUN_00025cdc(param0,"key2_id",piVar9);
          FUN_00025cdc(param0,&DAT_000edd10,piVar9);
          FUN_00025cdc(param0,"engine2_id",piVar9);
          FUN_00025cdc(param0,"cert2_id",piVar9);
          FUN_00025cdc(param0,"ca_cert2_id",piVar9);
          FUN_00025cc6(param0,"engine",piVar9[0x42],0);
          FUN_00025cc6(param0,"engine2",piVar9[0x54],0);
          FUN_00025cc6(param0,"machine_engine",piVar9[0x66],0);
          FUN_00025cc6(param0,"eapol_flags",piVar9[0x29],3);
          FUN_00025cdc(param0,"openssl_ciphers",piVar9);
          FUN_00025cc6(param0,&DAT_000edea2,piVar9[0x84],0);
          FUN_00025cc6(param0,"priority",piVar9[3],0);
          FUN_00025cc6(param0,"eap_workaround",piVar9[0x8b],0xffffffff);
          FUN_00025cdc(param0,"pac_file",piVar9);
          FUN_00025cc6(param0,"fragment_size",piVar9[0x7f],0x576);
          FUN_00025cc6(param0,"ocsp",piVar9[0x47],0);
          FUN_00025cc6(param0,"ocsp2",piVar9[0x59],0);
          FUN_00025cc6(param0,"machine_ocsp",piVar9[0x6b],0);
          FUN_00025cc6(param0,"sim_num",piVar9[0x82],1);
          FUN_00025cc6(param0,"mode",piVar9[0x8c],0);
          FUN_00025cc6(param0,"no_auto_peer",piVar9[0xd7],0);
          FUN_00025cc6(param0,"mesh_fwding",piVar9[0x9b],0);
          FUN_00025cc6(param0,"frequency",piVar9[0x92],0);
          FUN_00025cc6(param0,"enable_edmg",piVar9[0x93],0);
          FUN_00025cc6(param0,"edmg_channel",*(undefined1 *)(piVar9 + 0x94),0);
          FUN_00025cc6(param0,"fixed_freq",piVar9[0x95],0);
          FUN_00025cc6(param0,"proactive_key_caching",piVar9[0x87],0xffffffff);
          FUN_00025cc6(param0,"disabled",piVar9[0x8e],0);
          FUN_00025cc6(param0,"mixed_cell",piVar9[0x88],0);
          FUN_00025cc6(param0,&DAT_00132901,piVar9[0x9e],1);
          FUN_00025cc6(param0,&DAT_001328fd,piVar9[0x9c],1);
          FUN_00025cc6(param0,&LAB_00143398_1,piVar9[0x9d],0);
          FUN_00025cc6(param0,&DAT_00132906,piVar9[0x9f],1);
          FUN_00025cc6(param0,"max_oper_chwidth",piVar9[0xa0],0xffffffff);
          FUN_00025cc6(param0,"vht_center_freq1",piVar9[0xa1],0);
          FUN_00025cc6(param0,"vht_center_freq2",piVar9[0xa2],0);
          FUN_00025cc6(param0,&DAT_000ee018,piVar9[0x8d],0);
          FUN_00025cc6(param0,"wps_disabled",piVar9[0xd9],0);
          FUN_00025cc6(param0,"fils_dh_group",piVar9[0xda],0);
          FUN_00025cc6(param0,&DAT_000edee1,piVar9[0x91],3);
          FUN_00025cdc(param0,"id_str",piVar9);
          pcVar4 = (char *)FUN_0001cb9c(piVar9,"go_p2p_dev_addr");
          if (pcVar4 != (char *)0x0) {
            fprintf(param0,"\tgo_p2p_dev_addr=%s\n",pcVar4);
            free(pcVar4);
          }
          pcVar4 = (char *)FUN_0001cb9c(piVar9,"p2p_client_list");
          if (pcVar4 != (char *)0x0) {
            fprintf(param0,"\tp2p_client_list=%s\n",pcVar4);
            free(pcVar4);
          }
          for (piVar12 = (int *)piVar9[0xac]; piVar12 != piVar9 + 0xac; piVar12 = (int *)*piVar12) {
            FUN_0001faa0(acStack_6c,0x41,(int)piVar12 + 0xe,0x20);
            pcVar4 = "P2P-";
            if (*(char *)((int)piVar12 + 0x2e) == '\0') {
              pcVar4 = "";
            }
            fprintf(param0,"\tpsk_list=%s%02x:%02x:%02x:%02x:%02x:%02x-%s\n",pcVar4,
                    (uint)*(byte *)(piVar12 + 2),(uint)*(byte *)((int)piVar12 + 9),
                    (uint)*(byte *)((int)piVar12 + 10),(uint)*(byte *)((int)piVar12 + 0xb),
                    (uint)*(byte *)(piVar12 + 3),(uint)*(byte *)((int)piVar12 + 0xd),acStack_6c);
          }
          FUN_00025cc6(param0,"ap_max_inactivity",piVar9[0xb2],0);
          FUN_00025cc6(param0,"dtim_period",piVar9[0xb3],0);
          FUN_00025cc6(param0,"beacon_int",piVar9[0xb4],0);
          FUN_00025cc6(param0,"macsec_policy",piVar9[0xb9],0);
          if (((int)((uint)*(byte *)(piVar9 + 0xd1) << 0x1e) < 0) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"mka_cak"), pcVar4 != (char *)0x0)) {
            fprintf(param0,"\tmka_cak=%s\n",pcVar4);
            free(pcVar4);
          }
          if (((int)((uint)*(byte *)(piVar9 + 0xd1) << 0x1f) < 0) &&
             (pcVar4 = (char *)FUN_0001cb9c(piVar9,"mka_ckn"), pcVar4 != (char *)0x0)) {
            fprintf(param0,"\tmka_ckn=%s\n",pcVar4);
            free(pcVar4);
          }
          FUN_00025cc6(param0,"macsec_integ_only",piVar9[0xba],0);
          FUN_00025cc6(param0,"macsec_replay_protect",piVar9[0xbb],0);
          FUN_00025cc6(param0,"macsec_replay_window",piVar9[0xbc],0);
          FUN_00025cc6(param0,"macsec_port",piVar9[0xbd],0);
          FUN_00025cc6(param0,"mka_priority",piVar9[0xbe],0xff);
          FUN_00025cc6(param0,"update_identifier",piVar9[0xd2],0);
          FUN_00025cdc(param0,"roaming_consortium_selection",piVar9);
          FUN_00025cc6(param0,"mac_addr",piVar9[0xd6],0xffffffff);
          FUN_00025cc6(param0,"wpa_ptk_rekey",piVar9[0xa3],0);
          FUN_00025cc6(param0,"wpa_deny_ptk0_rekey",piVar9[0xa4],0);
          FUN_00025cc6(param0,"group_rekey",piVar9[0xa5],0);
          FUN_00025cc6(param0,"ignore_broadcast_ssid",piVar9[0xa8],0);
          FUN_00025cdc(param0,"dpp_connector",piVar9);
          FUN_00025cdc(param0,"dpp_netaccesskey",piVar9);
          FUN_00025cc6(param0,"dpp_netaccesskey_expiry",piVar9[0xde],0);
          FUN_00025cdc(param0,"dpp_csign",piVar9);
          FUN_00025cdc(param0,"dpp_pp_key",piVar9);
          FUN_00025cc6(param0,"dpp_pfs",piVar9[0xe3],0);
          FUN_00025cc6(param0,"owe_group",piVar9[0xe5],0);
          FUN_00025cc6(param0,"owe_only",piVar9[0xe6],0);
          FUN_00025cc6(param0,"owe_ptk_workaround",piVar9[0xe7],0);
          FUN_00025cc6(param0,"multi_ap_backhaul_sta",piVar9[0xe9],0);
          FUN_00025cc6(param0,"ft_eap_pmksa_caching",piVar9[0xea],0);
          FUN_00025cc6(param0,"beacon_prot",piVar9[0xeb],0);
          FUN_00025cc6(param0,"transition_disable",*(undefined1 *)(piVar9 + 0xec),0);
          FUN_00025cc6(param0,"sae_pk",piVar9[0xed],0);
          fputs("}\n",param0);
        }
      }
      puVar7 = (undefined4 *)param_2[0x17];
      do {
        iVar3 = 0;
        if (puVar7 == (undefined4 *)0x0) {
LAB_00026f24:
          FUN_0002529c(param0);
          fclose(param0);
          if (pcVar2 != (char *)0x0) {
            iVar8 = chmod(pcVar2,0x1b0);
            if ((iVar8 != 0) || (iVar8 = rename(pcVar2,param_1), iVar8 != 0)) {
              iVar3 = -1;
            }
            free(pcVar2);
          }
          pcVar2 = "";
          if (iVar3 != 0) {
            pcVar2 = "un";
          }
          FUN_000204c8(2,"Configuration file \'%s\' written %ssuccessfully",param_1,pcVar2);
          return iVar3;
        }
        pcVar4 = (char *)FUN_000c0726(puVar7[1],puVar7[2],0);
        if (pcVar4 == (char *)0x0) {
          iVar3 = -1;
          goto LAB_00026f24;
        }
        fprintf(param0,"\nblob-base64-%s={\n%s}\n",(char *)*puVar7,pcVar4);
        free(pcVar4);
        puVar7 = (undefined4 *)puVar7[3];
      } while( true );
    }
    FUN_000204c8(2,"Failed to open \'%s\' for writing",pcVar4);
    free(pcVar2);
  }
  return -1;
}
