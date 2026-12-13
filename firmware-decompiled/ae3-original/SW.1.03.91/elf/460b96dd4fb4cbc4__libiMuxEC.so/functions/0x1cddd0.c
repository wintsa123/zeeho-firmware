// 功能：功能未能确认；可见对 strcmp、userpref_read_pair_record 的调用。
// rea decompile_all
// name: FUN_001cddd0
// address: 0x1cddd0
// body: available
// range: 0x1cddd0-0x1ce46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cddd0(long param_1,long *param_2,char *param_3,long param_4,undefined8 *param_5)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  char *pcVar11;
  undefined8 local_38;
  long local_30;
  long local_28;
  void *local_20;
  undefined8 local_18;
  void *local_10;
  void *local_8;
  
  if (param_1 == 0) {
    return -1;
  }
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  if (((param_2 == (long *)0x0) || (param_2[4] == 0)) || (param_2[3] == 0)) {
    iVar4 = strcmp("Pair",param_3);
    if (iVar4 != 0) {
      userpref_read_pair_record(*(undefined8 *)(param_1 + 0x18),&local_30);
      if (local_30 == 0) {
        return -0x15;
      }
      bVar1 = false;
      goto LAB_001cdf08;
    }
    local_20 = (void *)0x0;
    local_18 = 0;
    local_10 = (void *)0x0;
    local_8 = (void *)0x0;
    iVar4 = lockdownd_get_value(param_1,0,"DevicePublicKey",&local_18);
    if (iVar4 == 0) {
      plist_get_data_val(local_18,&local_10,&local_8);
      pvVar10 = local_8;
      pvVar3 = local_10;
      plist_free(local_18);
      debug_info_real("pair_record_generate","src/lockdown.c",0x32b,
                      "device public key follows:\n%.*s",(ulong)pvVar10 & 0xffffffff,pvVar3);
      local_30 = plist_new_dict();
      iVar5 = pair_record_generate_keys_and_certs(local_30,pvVar3,(ulong)pvVar10 & 0xffffffff);
      if (iVar5 + 3U < 3) {
        iVar4 = *(int *)(&DAT_002ef3d0 + (ulong)(iVar5 + 3U) * 4);
      }
      userpref_read_system_buid(&local_20);
      lVar6 = local_30;
      if (local_20 != (void *)0x0) {
        uVar8 = plist_new_string();
        plist_dict_set_item(lVar6,"SystemBUID",uVar8);
      }
      pvVar10 = (void *)imux_generate_uuid();
      pair_record_set_host_id(local_30,pvVar10);
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
      if (local_20 != (void *)0x0) {
        free(local_20);
      }
      if (pvVar3 != (void *)0x0) {
        free(pvVar3);
      }
      lVar6 = local_30;
      if (iVar4 == 0) {
        lockdownd_get_value(param_1,0,"WiFiAddress",&local_28);
        bVar1 = false;
        goto LAB_001cdf08;
      }
    }
    else {
      debug_info_real("pair_record_generate","src/lockdown.c",0x328,
                      "device refused to send public key.");
      lVar6 = local_30;
      if (local_20 != (void *)0x0) {
        free(local_20);
        lVar6 = local_30;
      }
    }
  }
  else {
    if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
      return -3;
    }
    lVar6 = plist_new_dict();
    pcVar11 = (char *)*param_2;
    bVar1 = true;
    sVar7 = strlen(pcVar11);
    uVar8 = plist_new_data(pcVar11,sVar7);
    plist_dict_set_item(lVar6,"DeviceCertificate",uVar8);
    pcVar11 = (char *)param_2[1];
    sVar7 = strlen(pcVar11);
    uVar8 = plist_new_data(pcVar11,sVar7);
    plist_dict_set_item(lVar6,"HostCertificate",uVar8);
    uVar8 = plist_new_string(param_2[3]);
    plist_dict_set_item(lVar6,"HostID",uVar8);
    pcVar11 = (char *)param_2[2];
    sVar7 = strlen(pcVar11);
    uVar8 = plist_new_data(pcVar11,sVar7);
    plist_dict_set_item(lVar6,"RootCertificate",uVar8);
    uVar8 = plist_new_string(param_2[4]);
    plist_dict_set_item(lVar6,"SystemBUID",uVar8);
    local_30 = lVar6;
LAB_001cdf08:
    uVar8 = plist_copy(local_30);
    plist_dict_remove_item(uVar8,"RootPrivateKey");
    plist_dict_remove_item(uVar8,"HostPrivateKey");
    local_38 = plist_new_dict();
    FUN_001cd370(local_38,*(undefined8 *)(param_1 + 0x20));
    plist_dict_set_item(local_38,"PairRecord",uVar8);
    uVar8 = local_38;
    uVar9 = plist_new_string(param_3);
    plist_dict_set_item(uVar8,"Request",uVar9);
    uVar8 = local_38;
    uVar9 = plist_new_string("2");
    plist_dict_set_item(uVar8,"ProtocolVersion",uVar9);
    uVar8 = local_38;
    if (param_4 != 0) {
      uVar9 = plist_copy(param_4);
      plist_dict_set_item(uVar8,"PairingOptions",uVar9);
    }
    iVar4 = lockdownd_send(param_1,local_38);
    plist_free(local_38);
    local_38 = 0;
    if ((iVar4 == 0) && (iVar4 = lockdownd_receive(param_1,&local_38), iVar4 == 0)) {
      iVar5 = strcmp(param_3,"Unpair");
      if (iVar5 == 0) {
        iVar5 = FUN_001cd128(local_38,0);
        if (iVar5 != 0) goto LAB_001ce1d0;
LAB_001ce018:
        debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3c5,"%s success",param_3);
        if (bVar1) {
          debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3e0,"external pairing mode");
        }
        else {
          debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3c7,"internal pairing mode");
          iVar5 = strcmp("Unpair",param_3);
          if (iVar5 == 0) {
            userpref_delete_pair_record(*(undefined8 *)(param_1 + 0x18));
          }
          else {
            iVar5 = strcmp("Pair",param_3);
            if (iVar5 == 0) {
              lVar6 = plist_dict_get_item(local_38,"EscrowBag");
              if ((lVar6 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 7)) {
                debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3d0,
                                "Saving EscrowBag from response in pair record");
                lVar2 = local_30;
                uVar8 = plist_copy(lVar6);
                plist_dict_set_item(lVar2,"EscrowBag",uVar8);
              }
              if (local_28 != 0) {
                debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3d6,
                                "Saving WiFiAddress from device in pair record");
                lVar6 = local_30;
                uVar8 = plist_copy(local_28);
                plist_dict_set_item(lVar6,"WiFiMACAddress",uVar8);
                plist_free(local_28);
                local_28 = 0;
              }
              userpref_save_pair_record(*(undefined8 *)(param_1 + 0x18),local_30);
            }
          }
        }
      }
      else {
        iVar5 = FUN_001cd128(local_38,param_3);
        if (iVar5 == 0) goto LAB_001ce018;
LAB_001ce1d0:
        debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3e3,"%s failure",param_3);
        iVar4 = -4;
        lVar6 = plist_dict_get_item(local_38,"Error");
        if (lVar6 != 0) {
          local_8 = (void *)0x0;
          plist_get_string_val();
          pvVar3 = local_8;
          if (local_8 != (void *)0x0) {
            iVar4 = FUN_001cd0a8(local_8);
            free(pvVar3);
          }
        }
      }
      if (local_30 != 0) {
        plist_free();
        local_30 = 0;
      }
      if (local_28 != 0) {
        plist_free();
        local_28 = 0;
      }
      if (param_5 != (undefined8 *)0x0) {
        *param_5 = local_38;
        return iVar4;
      }
      goto LAB_001ce158;
    }
    plist_free(local_30);
    lVar6 = local_28;
  }
  if (lVar6 == 0) {
    return iVar4;
  }
LAB_001ce158:
  plist_free();
  return iVar4;
}

