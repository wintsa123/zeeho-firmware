// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_0041cfb0
// address: 0x41cfb0
// body: available
// range: 0x41cfb0-0x41efe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041cfb0(char *param_1,long *param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  char *param0;
  FILE *param0_00;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  void *__ptr;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  char acStack_48 [72];
  
  sVar6 = strlen(param_1);
  sVar6 = (size_t)((int)sVar6 + 5);
  param0 = malloc(sVar6);
  if (param0 == (char *)0x0) {
    pcVar7 = param_1;
  }
  else {
    snprintf(param0,sVar6,"%s.tmp",param_1);
    pcVar7 = param0;
  }
  FUN_004161dc(2,"Writing configuration file \'%s\'",pcVar7);
  param0_00 = fopen64(pcVar7,"w");
  if (param0_00 == (FILE *)0x0) {
    iVar3 = -1;
    FUN_004161dc(2,"Failed to open \'%s\' for writing",pcVar7);
    free(param0);
  }
  else {
    if ((char *)param_2[7] != (char *)0x0) {
      fprintf(param0_00,"ctrl_interface=%s\n",(char *)param_2[7]);
    }
    if ((char *)param_2[8] != (char *)0x0) {
      fprintf(param0_00,"ctrl_interface_group=%s\n",(char *)param_2[8]);
    }
    if ((int)param_2[4] != 1) {
      fprintf(param0_00,"eapol_version=%d\n",(int)param_2[4]);
    }
    if (*(int *)((long)param_2 + 0x24) != 1) {
      fprintf(param0_00,"ap_scan=%d\n",*(int *)((long)param_2 + 0x24));
    }
    if ((int)param_2[6] != 0) {
      fprintf(param0_00,"disable_scan_offload=%d\n",(int)param_2[6]);
    }
    if ((int)param_2[9] != 1) {
      fprintf(param0_00,"fast_reauth=%d\n",(int)param_2[9]);
    }
    if ((char *)param_2[10] != (char *)0x0) {
      fprintf(param0_00,"opensc_engine_path=%s\n",(char *)param_2[10]);
    }
    if ((char *)param_2[0xb] != (char *)0x0) {
      fprintf(param0_00,"pkcs11_engine_path=%s\n",(char *)param_2[0xb]);
    }
    if ((char *)param_2[0xc] != (char *)0x0) {
      fprintf(param0_00,"pkcs11_module_path=%s\n",(char *)param_2[0xc]);
    }
    if ((char *)param_2[0xd] != (char *)0x0) {
      fprintf(param0_00,"openssl_ciphers=%s\n",(char *)param_2[0xd]);
    }
    if ((char *)param_2[0xe] != (char *)0x0) {
      fprintf(param0_00,"pcsc_reader=%s\n",(char *)param_2[0xe]);
    }
    if ((char *)param_2[0xf] != (char *)0x0) {
      fprintf(param0_00,"pcsc_pin=%s\n",(char *)param_2[0xf]);
    }
    if ((char *)param_2[0x11] != (char *)0x0) {
      fprintf(param0_00,"driver_param=%s\n",(char *)param_2[0x11]);
    }
    if (*(uint *)(param_2 + 0x12) != 0) {
      fprintf(param0_00,"dot11RSNAConfigPMKLifetime=%u\n",*(uint *)(param_2 + 0x12));
    }
    if (*(uint *)((long)param_2 + 0x94) != 0) {
      fprintf(param0_00,"dot11RSNAConfigPMKReauthThreshold=%u\n",*(uint *)((long)param_2 + 0x94));
    }
    if (*(uint *)(param_2 + 0x13) != 0) {
      fprintf(param0_00,"dot11RSNAConfigSATimeout=%u\n",*(uint *)(param_2 + 0x13));
    }
    if (*(int *)((long)param_2 + 0x9c) != 0) {
      fprintf(param0_00,"update_config=%d\n",*(int *)((long)param_2 + 0x9c));
    }
    iVar3 = FUN_0044e804(param_2 + 0x15);
    if (iVar3 == 0) {
      FUN_0044e754(param_2 + 0x15,acStack_48,0x28);
      fprintf(param0_00,"uuid=%s\n",acStack_48);
    }
    if ((int)param_2[0x17] != 0) {
      fprintf(param0_00,"auto_uuid=%d\n",(int)param_2[0x17]);
    }
    if ((char *)param_2[0x18] != (char *)0x0) {
      fprintf(param0_00,"device_name=%s\n",(char *)param_2[0x18]);
    }
    if ((char *)param_2[0x19] != (char *)0x0) {
      fprintf(param0_00,"manufacturer=%s\n",(char *)param_2[0x19]);
    }
    if ((char *)param_2[0x1a] != (char *)0x0) {
      fprintf(param0_00,"model_name=%s\n",(char *)param_2[0x1a]);
    }
    if ((char *)param_2[0x1b] != (char *)0x0) {
      fprintf(param0_00,"model_number=%s\n",(char *)param_2[0x1b]);
    }
    if ((char *)param_2[0x1c] != (char *)0x0) {
      fprintf(param0_00,"serial_number=%s\n",(char *)param_2[0x1c]);
    }
    pcVar7 = (char *)FUN_00450a8c(param_2 + 0x1d,acStack_48,0x15);
    iVar3 = strcmp(pcVar7,"0-00000000-0");
    if (iVar3 != 0) {
      fprintf(param0_00,"device_type=%s\n",pcVar7);
    }
    uVar4 = FUN_0041c54c(param_2 + 0x1f);
    if (uVar4 != 0) {
      fprintf(param0_00,"os_version=%08x\n",uVar4);
    }
    if ((char *)param_2[0x1e] != (char *)0x0) {
      fprintf(param0_00,"config_methods=%s\n",(char *)param_2[0x1e]);
    }
    if ((int)param_2[0x20] != 0) {
      fprintf(param0_00,"wps_cred_processing=%d\n",(int)param_2[0x20]);
    }
    lVar8 = param_2[0x31];
    if ((lVar8 != 0) && (iVar3 = (int)*(undefined8 *)(lVar8 + 8), 0 < iVar3)) {
      lVar14 = *(long *)(lVar8 + 0x10);
      lVar8 = 0;
      fputs("wps_vendor_ext_m1=",param0_00);
      do {
        pbVar1 = (byte *)(lVar14 + lVar8);
        lVar8 = lVar8 + 1;
        fprintf(param0_00,"%02x",(uint)*pbVar1);
      } while ((int)lVar8 < iVar3);
      fputc(10,param0_00);
    }
    lVar8 = (long)param_2 + 0x104;
    for (iVar3 = 0; iVar3 < *(int *)((long)param_2 + 300); iVar3 = iVar3 + 1) {
      pcVar7 = (char *)FUN_00450a8c(lVar8,acStack_48,0x15);
      if (pcVar7 != (char *)0x0) {
        fprintf(param0_00,"sec_device_type=%s\n",pcVar7);
      }
      lVar8 = lVar8 + 8;
    }
    if ((int)param_2[0x26] != 0) {
      fprintf(param0_00,"p2p_listen_reg_class=%d\n",(int)param_2[0x26]);
    }
    if (*(int *)((long)param_2 + 0x134) != 0) {
      fprintf(param0_00,"p2p_listen_channel=%d\n",*(int *)((long)param_2 + 0x134));
    }
    if ((int)param_2[0x27] != 0) {
      fprintf(param0_00,"p2p_oper_reg_class=%d\n",(int)param_2[0x27]);
    }
    if (*(int *)((long)param_2 + 0x13c) != 0) {
      fprintf(param0_00,"p2p_oper_channel=%d\n",*(int *)((long)param_2 + 0x13c));
    }
    if ((int)param_2[0x28] != 7) {
      fprintf(param0_00,"p2p_go_intent=%d\n",(int)param_2[0x28]);
    }
    if ((char *)param_2[0x29] != (char *)0x0) {
      fprintf(param0_00,"p2p_ssid_postfix=%s\n",(char *)param_2[0x29]);
    }
    if ((int)param_2[0x2a] != 0) {
      fprintf(param0_00,"persistent_reconnect=%d\n",(int)param_2[0x2a]);
    }
    if (*(int *)((long)param_2 + 0x154) != 1) {
      fprintf(param0_00,"p2p_intra_bss=%d\n",*(int *)((long)param_2 + 0x154));
    }
    if ((int)param_2[0x3c] != 0) {
      fprintf(param0_00,"p2p_group_idle=%d\n",(int)param_2[0x3c]);
    }
    if (*(uint *)(param_2 + 0x3d) != 0) {
      fprintf(param0_00,"p2p_passphrase_len=%u\n",*(uint *)(param_2 + 0x3d));
    }
    if (param_2[0x2c] != 0) {
      uVar11 = 0;
      fputs("p2p_pref_chan=",param0_00);
      while (uVar4 = (uint)uVar11, uVar4 < *(uint *)(param_2 + 0x2b)) {
        lVar8 = uVar11 * 2;
        uVar11 = (ulong)(uVar4 + 1);
        puVar2 = &DAT_004c8066;
        if (uVar4 == 0) {
          puVar2 = &DAT_005034e4;
        }
        fprintf(param0_00,"%s%u:%u",puVar2,(ulong)*(byte *)(param_2[0x2c] + lVar8),
                (ulong)*(byte *)(param_2[0x2c] + lVar8 + 1));
      }
      fputc(10,param0_00);
    }
    if (((int)param_2[0x2e] != 0) &&
       (pcVar7 = (char *)FUN_00415658(param_2 + 0x2d), pcVar7 != (char *)0x0)) {
      fprintf(param0_00,"p2p_no_go_freq=%s\n",pcVar7);
      free(pcVar7);
    }
    if ((int)param_2[0x2f] != 0) {
      fprintf(param0_00,"p2p_add_cli_chan=%d\n",(int)param_2[0x2f]);
    }
    if ((int)param_2[0x30] != 0) {
      fprintf(param0_00,"p2p_optimize_listen_chan=%d\n",(int)param_2[0x30]);
    }
    if ((int)param_2[0x5a] != 0) {
      fprintf(param0_00,"p2p_go_ht40=%d\n",(int)param_2[0x5a]);
    }
    if (*(int *)((long)param_2 + 0x2d4) != 0) {
      fprintf(param0_00,"p2p_go_vht=%d\n",*(int *)((long)param_2 + 0x2d4));
    }
    if ((int)param_2[0x5b] != 0) {
      fprintf(param0_00,"p2p_go_ctwindow=%d\n",(int)param_2[0x5b]);
    }
    if (*(int *)((long)param_2 + 0x2dc) != 0) {
      fprintf(param0_00,"p2p_disabled=%d\n",*(int *)((long)param_2 + 0x2dc));
    }
    if ((int)param_2[0x5c] != 0) {
      fprintf(param0_00,"p2p_no_group_iface=%d\n",(int)param_2[0x5c]);
    }
    if (*(int *)((long)param_2 + 0x17c) != 0) {
      fprintf(param0_00,"p2p_ignore_shared_freq=%d\n",*(int *)((long)param_2 + 0x17c));
    }
    if (*(int *)((long)param_2 + 0x2e4) != 0) {
      fprintf(param0_00,"p2p_cli_probe=%d\n",*(int *)((long)param_2 + 0x2e4));
    }
    if (*(uint *)((long)param_2 + 0x1e4) != 2) {
      fprintf(param0_00,"p2p_go_freq_change_policy=%u\n",*(uint *)((long)param_2 + 0x1e4));
    }
    iVar3 = FUN_0041c54c(param_2 + 99);
    if (iVar3 != 0) {
      fprintf(param0_00,"ip_addr_go=%u.%u.%u.%u\n",(uint)*(byte *)(param_2 + 99),
              (uint)*(byte *)((long)param_2 + 0x319),(uint)*(byte *)((long)param_2 + 0x31a),
              (uint)*(byte *)((long)param_2 + 0x31b));
    }
    iVar3 = FUN_0041c54c((long)param_2 + 0x31c);
    if (iVar3 != 0) {
      fprintf(param0_00,"ip_addr_mask=%u.%u.%u.%u\n",(uint)*(byte *)((long)param_2 + 0x31c),
              (uint)*(byte *)((long)param_2 + 0x31d),(uint)*(byte *)((long)param_2 + 0x31e),
              (uint)*(byte *)((long)param_2 + 799));
    }
    iVar3 = FUN_0041c54c(param_2 + 100);
    if (iVar3 != 0) {
      fprintf(param0_00,"ip_addr_start=%u.%u.%u.%u\n",(uint)*(byte *)(param_2 + 100),
              (uint)*(byte *)((long)param_2 + 0x321),(uint)*(byte *)((long)param_2 + 0x322),
              (uint)*(byte *)((long)param_2 + 0x323));
    }
    iVar3 = FUN_0041c54c((long)param_2 + 0x324);
    if (iVar3 != 0) {
      fprintf(param0_00,"ip_addr_end=%u.%u.%u.%u\n",(uint)*(byte *)((long)param_2 + 0x324),
              (uint)*(byte *)((long)param_2 + 0x325),(uint)*(byte *)((long)param_2 + 0x326),
              (uint)*(byte *)((long)param_2 + 0x327));
    }
    if ((*(uchar *)((long)param_2 + 0xfc) != '\0') && (*(uchar *)((long)param_2 + 0xfd) != '\0')) {
      fprintf(param0_00,"country=%c%c\n",*(uchar *)((long)param_2 + 0xfc),
              *(uchar *)((long)param_2 + 0xfd));
    }
    if (*(uint *)((long)param_2 + 0x1ec) != 200) {
      fprintf(param0_00,"bss_max_count=%u\n",*(uint *)((long)param_2 + 0x1ec));
    }
    if (*(uint *)(param_2 + 0x3e) != 0xb4) {
      fprintf(param0_00,"bss_expiration_age=%u\n",*(uint *)(param_2 + 0x3e));
    }
    if (*(uint *)((long)param_2 + 500) != 2) {
      fprintf(param0_00,"bss_expiration_scan_count=%u\n",*(uint *)((long)param_2 + 500));
    }
    if ((int)param_2[0x3f] != 0) {
      fprintf(param0_00,"filter_ssids=%d\n",(int)param_2[0x3f]);
    }
    if (*(int *)((long)param_2 + 0x1fc) != 0) {
      fprintf(param0_00,"filter_rssi=%d\n",*(int *)((long)param_2 + 0x1fc));
    }
    if (*(uint *)(param_2 + 0x40) != 0x80) {
      fprintf(param0_00,"max_num_sta=%u\n",*(uint *)(param_2 + 0x40));
    }
    if (*(uint *)((long)param_2 + 0x204) != 0) {
      fprintf(param0_00,"ap_isolate=%u\n",*(uint *)((long)param_2 + 0x204));
    }
    if ((int)param_2[0x43] != 0) {
      fprintf(param0_00,"disassoc_low_ack=%d\n",(int)param_2[0x43]);
    }
    if (*(int *)((long)param_2 + 0x244) != 0) {
      fprintf(param0_00,"pbc_in_m1=%d\n",*(int *)((long)param_2 + 0x244));
    }
    if ((int)param_2[0x4a] != 0) {
      if (*(int *)((long)param_2 + 0x254) != 0) {
        fprintf(param0_00,"wps_nfc_dev_pw_id=%d\n",*(int *)((long)param_2 + 0x254));
      }
      FUN_0041c7d0(param0_00,"wps_nfc_dh_pubkey",param_2[0x4b]);
      FUN_0041c7d0(param0_00,"wps_nfc_dh_privkey",param_2[0x4c]);
      FUN_0041c7d0(param0_00,"wps_nfc_dev_pw",param_2[0x4d]);
    }
    if ((char *)param_2[0x4e] != (char *)0x0) {
      fprintf(param0_00,"ext_password_backend=%s\n",(char *)param_2[0x4e]);
    }
    if ((int)param_2[0x4f] != 300) {
      fprintf(param0_00,"p2p_go_max_inactivity=%d\n",(int)param_2[0x4f]);
    }
    if (*(int *)((long)param_2 + 0x2cc) != 0) {
      fprintf(param0_00,"auto_interworking=%d\n",*(int *)((long)param_2 + 0x2cc));
    }
    if ((int)param_2[0x5d] != 0) {
      fprintf(param0_00,"okc=%d\n",(int)param_2[0x5d]);
    }
    if (*(int *)((long)param_2 + 0x2ec) != 0) {
      fprintf(param0_00,"pmf=%d\n",*(int *)((long)param_2 + 0x2ec));
    }
    if ((int)param_2[0x5f] != 0) {
      fprintf(param0_00,"dtim_period=%d\n",(int)param_2[0x5f]);
    }
    if (*(int *)((long)param_2 + 0x2fc) != 0) {
      fprintf(param0_00,"beacon_int=%d\n",*(int *)((long)param_2 + 0x2fc));
    }
    if (param_2[0x5e] != 0) {
      fputs("sae_groups=",param0_00);
      for (lVar8 = 0; 0 < *(int *)(param_2[0x5e] + lVar8 * 4); lVar8 = lVar8 + 1) {
        puVar2 = &DAT_005034e4;
        if (lVar8 != 0) {
          puVar2 = &DAT_004c9273;
        }
        fprintf(param0_00,"%s%d",puVar2);
      }
      fputc(10,param0_00);
    }
    lVar8 = param_2[0x60];
    if ((lVar8 != 0) && (iVar3 = (int)*(undefined8 *)(lVar8 + 8), 0 < iVar3)) {
      lVar14 = *(long *)(lVar8 + 0x10);
      lVar8 = 0;
      fputs("ap_vendor_elements=",param0_00);
      do {
        pbVar1 = (byte *)(lVar14 + lVar8);
        lVar8 = lVar8 + 1;
        fprintf(param0_00,"%02x",(uint)*pbVar1);
      } while ((int)lVar8 < iVar3);
      fputc(10,param0_00);
    }
    if ((int)param_2[0x61] != 0) {
      fprintf(param0_00,"ignore_old_scan_res=%d\n",(int)param_2[0x61]);
    }
    if (((int *)param_2[0x41] != (int *)0x0) && (*(int *)param_2[0x41] != 0)) {
      fputs("freq_list=",param0_00);
      for (lVar8 = 0; *(int *)(param_2[0x41] + lVar8 * 4) != 0; lVar8 = lVar8 + 1) {
        puVar2 = &DAT_005034e4;
        if (lVar8 != 0) {
          puVar2 = &DAT_004c9273;
        }
        fprintf(param0_00,"%s%d",puVar2);
      }
      fputc(10,param0_00);
    }
    if ((int)param_2[0x42] != 0) {
      fprintf(param0_00,"scan_cur_freq=%d\n",(int)param_2[0x42]);
    }
    if (*(uint *)((long)param_2 + 0x30c) != 0) {
      fprintf(param0_00,"sched_scan_interval=%u\n",*(uint *)((long)param_2 + 0x30c));
    }
    if (*(uint *)(param_2 + 0x62) != 0) {
      fprintf(param0_00,"sched_scan_start_delay=%u\n",*(uint *)(param_2 + 0x62));
    }
    if ((int)param_2[0x10] != 0) {
      fprintf(param0_00,"external_sim=%d\n",(int)param_2[0x10]);
    }
    if (*(int *)((long)param_2 + 0x314) != 0) {
      fprintf(param0_00,"tdls_external_control=%d\n",*(int *)((long)param_2 + 0x314));
    }
    if ((char *)param_2[0x66] != (char *)0x0) {
      fprintf(param0_00,"wowlan_triggers=%s\n",(char *)param_2[0x66]);
    }
    if ((char *)param_2[5] != (char *)0x0) {
      fprintf(param0_00,"bgscan=\"%s\"\n",(char *)param_2[5]);
    }
    if ((char *)param_2[0x49] != (char *)0x0) {
      fprintf(param0_00,"autoscan=%s\n",(char *)param_2[0x49]);
    }
    if (*(uint *)(param_2 + 0x67) != 500) {
      fprintf(param0_00,"p2p_search_delay=%u\n",*(uint *)(param_2 + 0x67));
    }
    if (*(int *)((long)param_2 + 0x33c) != 0) {
      fprintf(param0_00,"mac_addr=%d\n",*(int *)((long)param_2 + 0x33c));
    }
    if (*(uint *)(param_2 + 0x68) != 0x3c) {
      fprintf(param0_00,"rand_addr_lifetime=%u\n",*(uint *)(param_2 + 0x68));
    }
    if (*(int *)((long)param_2 + 0x344) != 0) {
      fprintf(param0_00,"preassoc_mac_addr=%d\n",*(int *)((long)param_2 + 0x344));
    }
    if ((int)param_2[0x69] != 1) {
      fprintf(param0_00,"key_mgmt_offload=%d\n",(int)param_2[0x69]);
    }
    if (*(int *)((long)param_2 + 0x34c) != 1) {
      fprintf(param0_00,"user_mpm=%d\n",*(int *)((long)param_2 + 0x34c));
    }
    if ((int)param_2[0x6a] != 99) {
      fprintf(param0_00,"max_peer_links=%d\n",(int)param_2[0x6a]);
    }
    if (*(int *)((long)param_2 + 0x354) != 1) {
      fprintf(param0_00,"cert_in_cb=%d\n",*(int *)((long)param_2 + 0x354));
    }
    if ((int)param_2[0x6b] != 300) {
      fprintf(param0_00,"mesh_max_inactivity=%d\n",(int)param_2[0x6b]);
    }
    if (*(int *)((long)param_2 + 0x35c) != 1000) {
      fprintf(param0_00,"dot11RSNASAERetransPeriod=%d\n",*(int *)((long)param_2 + 0x35c));
    }
    if ((int)param_2[0x6c] != 0) {
      fprintf(param0_00,"passive_scan=%d\n",(int)param_2[0x6c]);
    }
    if (*(int *)((long)param_2 + 0x364) != 0) {
      fprintf(param0_00,"reassoc_same_bss_optim=%d\n",*(int *)((long)param_2 + 0x364));
    }
    if ((int)param_2[0x6d] != 0) {
      fprintf(param0_00,"wps_priority=%d\n",(int)param_2[0x6d]);
    }
    if ((int)param_2[0x70] != 1) {
      fprintf(param0_00,"wpa_rsc_relaxation=%d\n",(int)param_2[0x70]);
    }
    if ((char *)param_2[0x71] != (char *)0x0) {
      fprintf(param0_00,"sched_scan_plans=%s\n",(char *)param_2[0x71]);
    }
    if ((int)param_2[0x72] != 0) {
      fprintf(param0_00,"gas_address3=%d\n",(int)param_2[0x72]);
    }
    if (*(int *)((long)param_2 + 0x394) != 0) {
      fprintf(param0_00,"ftm_responder=%d\n",*(int *)((long)param_2 + 0x394));
    }
    if ((int)param_2[0x73] != 0) {
      fprintf(param0_00,"ftm_initiator=%d\n",(int)param_2[0x73]);
    }
    if ((char *)param_2[0x65] != (char *)0x0) {
      fprintf(param0_00,"osu_dir=%s\n",(char *)param_2[0x65]);
    }
    if ((char *)param_2[0x6e] != (char *)0x0) {
      fprintf(param0_00,"fst_group_id=%s\n",(char *)param_2[0x6e]);
    }
    if ((int)param_2[0x6f] != 0) {
      fprintf(param0_00,"fst_priority=%d\n",(int)param_2[0x6f]);
    }
    if (*(int *)((long)param_2 + 0x37c) != 0) {
      fprintf(param0_00,"fst_llt=%d\n",*(int *)((long)param_2 + 0x37c));
    }
    if (*(uint *)((long)param_2 + 0x39c) != 0x3c) {
      fprintf(param0_00,"gas_rand_addr_lifetime=%u\n",*(uint *)((long)param_2 + 0x39c));
    }
    if ((int)param_2[0x74] != 0) {
      fprintf(param0_00,"gas_rand_mac_addr=%d\n",(int)param_2[0x74]);
    }
    if (*(int *)((long)param_2 + 0x3a4) != 0) {
      fprintf(param0_00,"dpp_config_processing=%d\n",*(int *)((long)param_2 + 0x3a4));
    }
    if ((int)param_2[0x75] != 0) {
      fprintf(param0_00,"coloc_intf_reporting=%d\n",(int)param_2[0x75]);
    }
    for (plVar12 = (long *)param_2[3]; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
      if (*(int *)((long)plVar12 + 0xc) == 0) {
        fputs("\ncred={\n",param0_00);
        if (*(int *)(plVar12 + 2) != 0) {
          fprintf(param0_00,"\tpriority=%d\n",*(int *)(plVar12 + 2));
        }
        if (*(int *)((long)plVar12 + 0x14) != 0) {
          fprintf(param0_00,"\tpcsc=%d\n",*(int *)((long)plVar12 + 0x14));
        }
        if ((char *)plVar12[3] != (char *)0x0) {
          fprintf(param0_00,"\trealm=\"%s\"\n",(char *)plVar12[3]);
        }
        if ((char *)plVar12[4] != (char *)0x0) {
          fprintf(param0_00,"\tusername=\"%s\"\n",(char *)plVar12[4]);
        }
        if (plVar12[5] != 0) {
          if (*(int *)(plVar12 + 6) == 0) {
            pcVar7 = "\tpassword=\"%s\"\n";
          }
          else {
            pcVar7 = "\tpassword=ext:%s\n";
          }
          fprintf(param0_00,pcVar7);
        }
        if ((char *)plVar12[7] != (char *)0x0) {
          fprintf(param0_00,"\tca_cert=\"%s\"\n",(char *)plVar12[7]);
        }
        if ((char *)plVar12[8] != (char *)0x0) {
          fprintf(param0_00,"\tclient_cert=\"%s\"\n",(char *)plVar12[8]);
        }
        if ((char *)plVar12[9] != (char *)0x0) {
          fprintf(param0_00,"\tprivate_key=\"%s\"\n",(char *)plVar12[9]);
        }
        if ((char *)plVar12[10] != (char *)0x0) {
          fprintf(param0_00,"\tprivate_key_passwd=\"%s\"\n",(char *)plVar12[10]);
        }
        if ((char *)plVar12[0xb] != (char *)0x0) {
          fprintf(param0_00,"\timsi=\"%s\"\n",(char *)plVar12[0xb]);
        }
        if ((char *)plVar12[0xc] != (char *)0x0) {
          fprintf(param0_00,"\tmilenage=\"%s\"\n",(char *)plVar12[0xc]);
        }
        for (uVar11 = 0; uVar11 < (ulong)plVar12[0xf]; uVar11 = uVar11 + 1) {
          fprintf(param0_00,"\tdomain=\"%s\"\n",*(char **)(plVar12[0xe] + uVar11 * 8));
        }
        if ((char *)plVar12[0xd] != (char *)0x0) {
          fprintf(param0_00,"\tdomain_suffix_match=\"%s\"\n",(char *)plVar12[0xd]);
        }
        if (plVar12[0x12] != 0) {
          fputs("\troaming_consortium=",param0_00);
          for (uVar11 = 0; uVar11 < (ulong)plVar12[0x12]; uVar11 = uVar11 + 1) {
            fprintf(param0_00,"%02x",(uint)*(byte *)((long)plVar12 + uVar11 + 0x80));
          }
          fputc(10,param0_00);
        }
        puVar9 = (undefined4 *)plVar12[0x7f];
        if ((puVar9 != (undefined4 *)0x0) &&
           (pcVar7 = (char *)FUN_0045dd90(*puVar9,puVar9[1]), pcVar7 != (char *)0x0)) {
          fprintf(param0_00,"\teap=%s\n",pcVar7);
        }
        if (plVar12[0x80] != 0) {
          fprintf(param0_00,"\tphase1=\"%s\"\n");
        }
        if ((char *)plVar12[0x81] != (char *)0x0) {
          fprintf(param0_00,"\tphase2=\"%s\"\n",(char *)plVar12[0x81]);
        }
        if (plVar12[0x82] != 0) {
          for (uVar11 = 0; uVar11 < (ulong)plVar12[0x83]; uVar11 = uVar11 + 1) {
            lVar8 = plVar12[0x82] + uVar11 * 0x28;
            fputs("\texcluded_ssid=",param0_00);
            for (uVar16 = 0; uVar16 < *(ulong *)(lVar8 + 0x20); uVar16 = uVar16 + 1) {
              fprintf(param0_00,"%02x",(uint)*(byte *)(lVar8 + uVar16));
            }
            fputc(10,param0_00);
          }
        }
        if (plVar12[0x84] != 0) {
          for (uVar11 = 0; uVar11 < (ulong)plVar12[0x85]; uVar11 = uVar11 + 1) {
            pcVar7 = (char *)(plVar12[0x84] + uVar11 * 0x88);
            fprintf(param0_00,"\troaming_partner=\"%s,%d,%u,%s\"\n",pcVar7,*(int *)(pcVar7 + 0x80),
                    (uint)(byte)pcVar7[0x84],pcVar7 + 0x85);
          }
        }
        if (*(int *)(plVar12 + 0x86) != 0) {
          fprintf(param0_00,"\tupdate_identifier=%d\n",*(int *)(plVar12 + 0x86));
        }
        if ((char *)plVar12[0x87] != (char *)0x0) {
          fprintf(param0_00,"\tprovisioning_sp=\"%s\"\n",(char *)plVar12[0x87]);
        }
        if (*(int *)(plVar12 + 0x88) != 0) {
          fprintf(param0_00,"\tsp_priority=%d\n",*(int *)(plVar12 + 0x88));
        }
        if (*(uint *)((long)plVar12 + 0x444) != 0) {
          fprintf(param0_00,"\tmin_dl_bandwidth_home=%u\n",*(uint *)((long)plVar12 + 0x444));
        }
        if (*(uint *)(plVar12 + 0x89) != 0) {
          fprintf(param0_00,"\tmin_ul_bandwidth_home=%u\n",*(uint *)(plVar12 + 0x89));
        }
        if (*(uint *)((long)plVar12 + 0x44c) != 0) {
          fprintf(param0_00,"\tmin_dl_bandwidth_roaming=%u\n",*(uint *)((long)plVar12 + 0x44c));
        }
        if (*(uint *)(plVar12 + 0x8a) != 0) {
          fprintf(param0_00,"\tmin_ul_bandwidth_roaming=%u\n",*(uint *)(plVar12 + 0x8a));
        }
        if (*(uint *)((long)plVar12 + 0x454) != 0) {
          fprintf(param0_00,"\tmax_bss_load=%u\n",*(uint *)((long)plVar12 + 0x454));
        }
        if (*(int *)(plVar12 + 0x8e) != 0) {
          fprintf(param0_00,"\tocsp=%d\n",*(int *)(plVar12 + 0x8e));
        }
        if (*(int *)(plVar12 + 0x8b) != 0) {
          for (uVar11 = 0; uVar11 < *(uint *)(plVar12 + 0x8b); uVar11 = uVar11 + 1) {
            fprintf(param0_00,"\treq_conn_capab=%u",(uint)*(byte *)(plVar12[0x8c] + uVar11));
            lVar8 = *(long *)(plVar12[0x8d] + uVar11 * 8);
            if (lVar8 != 0) {
              for (lVar14 = 0; *(int *)(lVar8 + lVar14 * 4) != -1; lVar14 = lVar14 + 1) {
                pcVar7 = ":";
                if (lVar14 != 0) {
                  pcVar7 = ",";
                }
                fprintf(param0_00,"%s%d",pcVar7);
              }
            }
            fputc(10,param0_00);
          }
        }
        if (plVar12[0x15] != 0) {
          fputs("\trequired_roaming_consortium=",param0_00);
          for (uVar11 = 0; uVar11 < (ulong)plVar12[0x15]; uVar11 = uVar11 + 1) {
            fprintf(param0_00,"%02x",(uint)*(byte *)((long)plVar12 + uVar11 + 0x98));
          }
          fputc(10,param0_00);
        }
        if (*(int *)(plVar12 + 0x7e) != 0) {
          puVar15 = (ulong *)(plVar12 + 0x5a);
          fputs("\troaming_consortiums=\"",param0_00);
          plVar13 = plVar12;
          for (uVar11 = 0; uVar11 < *(uint *)(plVar12 + 0x7e); uVar11 = uVar11 + 1) {
            if (uVar11 != 0) {
              fputc(0x2c,param0_00);
            }
            for (uVar16 = 0; uVar16 < *puVar15; uVar16 = uVar16 + 1) {
              fprintf(param0_00,"%02x",(uint)*(byte *)((long)plVar13 + uVar16 + 0xb0));
            }
            puVar15 = puVar15 + 1;
            plVar13 = (long *)((long)plVar13 + 0xf);
          }
          fputs("\"\n",param0_00);
        }
        if (*(int *)((long)plVar12 + 0x474) != 1) {
          fprintf(param0_00,"\tsim_num=%d\n",*(int *)((long)plVar12 + 0x474));
        }
        fputs("}\n",param0_00);
      }
    }
    for (plVar12 = (long *)*param_2; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
      if (((*(uint *)(plVar12 + 0x18) != 0x200) && (*(int *)(plVar12 + 0x7b) == 0)) &&
         (((*(uint *)(plVar12 + 0x18) & 0xd42) == 0 ||
          ((*(int *)(plVar12 + 0x11) != 0 || (plVar12[0x12] != 0)))))) {
        fputs("\nnetwork={\n",param0_00);
        FUN_0041c76c(param0_00,"ssid",plVar12);
        FUN_0041c74c(param0_00,"scan_ssid",*(undefined4 *)(plVar12 + 0x1a),0);
        pcVar7 = (char *)FUN_00410ca4(plVar12,"bssid");
        if (pcVar7 != (char *)0x0) {
          fprintf(param0_00,"\tbssid=%s\n",pcVar7);
          free(pcVar7);
        }
        pcVar7 = (char *)FUN_00410ca4(plVar12,"bssid_hint");
        if (pcVar7 != (char *)0x0) {
          fprintf(param0_00,"\tbssid_hint=%s\n",pcVar7);
          free(pcVar7);
        }
        FUN_0041c76c(param0_00,"bssid_blacklist",plVar12);
        FUN_0041c76c(param0_00,"bssid_whitelist",plVar12);
        if ((*(int *)(plVar12 + 0x16) == 0) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,"psk"), pcVar7 != (char *)0x0)) {
          fprintf(param0_00,"\tpsk=%s\n",pcVar7);
          free(pcVar7);
        }
        FUN_0041c74c(param0_00,"mem_only_psk",*(undefined4 *)(plVar12 + 0x16),0);
        FUN_0041c76c(param0_00,"sae_password",plVar12);
        FUN_0041c76c(param0_00,"sae_password_id",plVar12);
        if ((*(int *)(plVar12 + 0x19) != 3) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,"proto"), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\tproto=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        if ((*(int *)(plVar12 + 0x18) != 3) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,"key_mgmt"), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\tkey_mgmt=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        FUN_0041c74c(param0_00,"bg_scan_period",*(undefined4 *)((long)plVar12 + 0xc4),0xffffffff);
        if ((*(int *)((long)plVar12 + 0xb4) != 0x18) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,"pairwise"), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\tpairwise=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        if ((*(int *)(plVar12 + 0x17) != 0x18) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,"group"), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\tgroup=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        if ((*(int *)((long)plVar12 + 0xbc) != 0) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,&DAT_004c87a6), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\tgroup_mgmt=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        if ((*(int *)((long)plVar12 + 0xcc) != 0) &&
           (pcVar7 = (char *)FUN_00410ca4(plVar12,"auth_alg"), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\tauth_alg=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        FUN_0041c76c(param0_00,"bgscan",plVar12);
        FUN_0041c76c(param0_00,"autoscan",plVar12);
        FUN_0041c76c(param0_00,"scan_freq",plVar12);
        pcVar7 = (char *)FUN_00410ca4(plVar12,"eap");
        if (pcVar7 != (char *)0x0) {
          if (*pcVar7 != '\0') {
            fprintf(param0_00,"\teap=%s\n",pcVar7);
          }
          free(pcVar7);
        }
        FUN_0041c76c(param0_00,"identity",plVar12);
        FUN_0041c76c(param0_00,"anonymous_identity",plVar12);
        FUN_0041c76c(param0_00,"imsi_identity",plVar12);
        FUN_0041c76c(param0_00,"password",plVar12);
        FUN_0041c76c(param0_00,"ca_cert",plVar12);
        FUN_0041c76c(param0_00,"ca_path",plVar12);
        FUN_0041c76c(param0_00,"client_cert",plVar12);
        FUN_0041c76c(param0_00,"private_key",plVar12);
        FUN_0041c76c(param0_00,"private_key_passwd",plVar12);
        FUN_0041c76c(param0_00,"dh_file",plVar12);
        FUN_0041c76c(param0_00,"subject_match",plVar12);
        FUN_0041c76c(param0_00,"altsubject_match",plVar12);
        FUN_0041c76c(param0_00,"domain_suffix_match",plVar12);
        FUN_0041c76c(param0_00,"domain_match",plVar12);
        FUN_0041c76c(param0_00,"ca_cert2",plVar12);
        FUN_0041c76c(param0_00,"ca_path2",plVar12);
        FUN_0041c76c(param0_00,"client_cert2",plVar12);
        FUN_0041c76c(param0_00,"private_key2",plVar12);
        FUN_0041c76c(param0_00,"private_key2_passwd",plVar12);
        FUN_0041c76c(param0_00,"dh_file2",plVar12);
        FUN_0041c76c(param0_00,"subject_match2",plVar12);
        FUN_0041c76c(param0_00,"altsubject_match2",plVar12);
        FUN_0041c76c(param0_00,"domain_suffix_match2",plVar12);
        FUN_0041c76c(param0_00,"domain_match2",plVar12);
        FUN_0041c76c(param0_00,"phase1",plVar12);
        FUN_0041c76c(param0_00,"phase2",plVar12);
        FUN_0041c76c(param0_00,&DAT_004c7dba,plVar12);
        FUN_0041c76c(param0_00,"pin",plVar12);
        FUN_0041c76c(param0_00,"engine_id",plVar12);
        FUN_0041c76c(param0_00,"key_id",plVar12);
        FUN_0041c76c(param0_00,"cert_id",plVar12);
        FUN_0041c76c(param0_00,"ca_cert_id",plVar12);
        FUN_0041c76c(param0_00,"key2_id",plVar12);
        FUN_0041c76c(param0_00,&DAT_004c88cd,plVar12);
        FUN_0041c76c(param0_00,"engine2_id",plVar12);
        FUN_0041c76c(param0_00,"cert2_id",plVar12);
        FUN_0041c76c(param0_00,"ca_cert2_id",plVar12);
        FUN_0041c74c(param0_00,"engine",*(undefined4 *)(plVar12 + 0x3c),0);
        FUN_0041c74c(param0_00,"engine2",*(undefined4 *)(plVar12 + 0x3e),0);
        FUN_0041c74c(param0_00,"eapol_flags",*(undefined4 *)((long)plVar12 + 0xd4),3);
        FUN_0041c76c(param0_00,"openssl_ciphers",plVar12);
        FUN_0041c74c(param0_00,&DAT_004c890c,*(undefined4 *)(plVar12 + 0x57),0);
        iVar3 = 0;
        do {
          snprintf(acStack_48,0x14,"wep_key%d",iVar3);
          __ptr = (void *)FUN_00410ca4(plVar12,acStack_48);
          if (__ptr != (void *)0x0) {
            fprintf(param0_00,"\t%s=%s\n",acStack_48,__ptr);
            free(__ptr);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        FUN_0041c74c(param0_00,"wep_tx_keyidx",*(undefined4 *)(plVar12 + 100),0);
        FUN_0041c74c(param0_00,"priority",*(undefined4 *)((long)plVar12 + 0x14),0);
        FUN_0041c74c(param0_00,"eap_workaround",*(undefined4 *)((long)plVar12 + 0x334),0xffffffff);
        FUN_0041c76c(param0_00,"pac_file",plVar12);
        FUN_0041c74c(param0_00,"fragment_size",*(undefined4 *)(plVar12 + 0x52),0x576);
        FUN_0041c74c(param0_00,&DAT_004c7e80,*(undefined4 *)(plVar12 + 0x53),0);
        FUN_0041c74c(param0_00,"sim_num",*(undefined4 *)(plVar12 + 0x55),1);
        FUN_0041c74c(param0_00,"mode",*(undefined4 *)(plVar12 + 0x67),0);
        FUN_0041c74c(param0_00,"no_auto_peer",*(undefined4 *)(plVar12 + 0x82),0);
        FUN_0041c74c(param0_00,"frequency",*(undefined4 *)(plVar12 + 0x6a),0);
        FUN_0041c74c(param0_00,"fixed_freq",*(undefined4 *)((long)plVar12 + 0x354),0);
        FUN_0041c74c(param0_00,"proactive_key_caching",*(undefined4 *)((long)plVar12 + 0x324),
                     0xffffffff);
        FUN_0041c74c(param0_00,"disabled",*(undefined4 *)(plVar12 + 0x68),0);
        FUN_0041c74c(param0_00,"mixed_cell",*(undefined4 *)(plVar12 + 0x65),0);
        FUN_0041c74c(param0_00,&DAT_004ec649,*(undefined4 *)(plVar12 + 0x6f),0);
        FUN_0041c74c(param0_00,&DAT_004ec645,*(undefined4 *)(plVar12 + 0x6e),1);
        FUN_0041c74c(param0_00,&DAT_004f3f43,*(undefined4 *)((long)plVar12 + 0x374),0);
        FUN_0041c74c(param0_00,"max_oper_chwidth",*(undefined4 *)((long)plVar12 + 0x37c),0);
        FUN_0041c74c(param0_00,"vht_center_freq1",*(undefined4 *)(plVar12 + 0x70),0);
        FUN_0041c74c(param0_00,"vht_center_freq2",*(undefined4 *)((long)plVar12 + 900),0);
        FUN_0041c74c(param0_00,&DAT_004c89ef,*(undefined4 *)((long)plVar12 + 0x33c),0);
        FUN_0041c74c(param0_00,"wps_disabled",*(undefined4 *)(plVar12 + 0x83),0);
        FUN_0041c74c(param0_00,"fils_dh_group",*(undefined4 *)((long)plVar12 + 0x41c),0);
        FUN_0041c76c(param0_00,"id_str",plVar12);
        pcVar7 = (char *)FUN_00410ca4(plVar12,"go_p2p_dev_addr");
        if (pcVar7 != (char *)0x0) {
          fprintf(param0_00,"\tgo_p2p_dev_addr=%s\n",pcVar7);
          free(pcVar7);
        }
        pcVar7 = (char *)FUN_00410ca4(plVar12,"p2p_client_list");
        if (pcVar7 != (char *)0x0) {
          fprintf(param0_00,"\tp2p_client_list=%s\n",pcVar7);
          free(pcVar7);
        }
        for (plVar13 = (long *)plVar12[0x78]; plVar13 != plVar12 + 0x78; plVar13 = (long *)*plVar13)
        {
          FUN_00414e3c(acStack_48,0x41,(long)plVar13 + 0x16,0x20);
          pcVar7 = "P2P-";
          if (*(char *)((long)plVar13 + 0x36) == '\0') {
            pcVar7 = "";
          }
          fprintf(param0_00,"\tpsk_list=%s%02x:%02x:%02x:%02x:%02x:%02x-%s\n",pcVar7,
                  (uint)*(byte *)(plVar13 + 2),(uint)*(byte *)((long)plVar13 + 0x11),
                  (uint)*(byte *)((long)plVar13 + 0x12),(uint)*(byte *)((long)plVar13 + 0x13),
                  (uint)*(byte *)((long)plVar13 + 0x14),(uint)*(byte *)((long)plVar13 + 0x15),
                  acStack_48);
        }
        FUN_0041c74c(param0_00,"ap_max_inactivity",*(undefined4 *)(plVar12 + 0x7c),0);
        FUN_0041c74c(param0_00,"dtim_period",*(undefined4 *)((long)plVar12 + 0x3e4),0);
        FUN_0041c74c(param0_00,"beacon_int",*(undefined4 *)(plVar12 + 0x7d),0);
        FUN_0041c74c(param0_00,"mac_addr",*(undefined4 *)((long)plVar12 + 0x40c),0xffffffff);
        FUN_0041c74c(param0_00,"wpa_ptk_rekey",*(undefined4 *)(plVar12 + 0x71),0);
        FUN_0041c74c(param0_00,"group_rekey",*(undefined4 *)((long)plVar12 + 0x38c),0);
        FUN_0041c74c(param0_00,"ignore_broadcast_ssid",*(undefined4 *)(plVar12 + 0x74),0);
        FUN_0041c74c(param0_00,"owe_group",*(undefined4 *)(plVar12 + 0x8a),0);
        FUN_0041c74c(param0_00,"owe_only",*(undefined4 *)((long)plVar12 + 0x454),0);
        fputs("}\n",param0_00);
      }
    }
    for (puVar10 = (undefined8 *)param_2[0x14]; iVar3 = 0, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[3]) {
      pcVar7 = (char *)FUN_00490334(puVar10[1],puVar10[2],0);
      if (pcVar7 == (char *)0x0) {
        iVar3 = -1;
        break;
      }
      fprintf(param0_00,"\nblob-base64-%s={\n%s}\n",(char *)*puVar10,pcVar7);
      free(pcVar7);
    }
    FUN_0041b3fc(param0_00);
    fclose(param0_00);
    if (param0 != (char *)0x0) {
      iVar5 = rename(param0,param_1);
      if (iVar5 != 0) {
        iVar3 = -1;
      }
      free(param0);
    }
    puVar2 = &DAT_004cb484;
    if (iVar3 == 0) {
      puVar2 = &DAT_005034e4;
    }
    FUN_004161dc(2,"Configuration file \'%s\' written %ssuccessfully",param_1,puVar2);
  }
  return iVar3;
}

