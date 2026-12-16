// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "MESH"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000841a4
// 地址：0x841a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_000841a4(uint param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;

  if (param_2 == 1 && param_1 == 0) {
    return "MESH";
  }
  bVar3 = param_2 < 2;
  if (param_2 == 1) {
    bVar3 = param_1 == 0;
  }
  if (bVar3) {
    if (param_2 == 0 && param_1 == 0x10000) {
      return "EAPOL_TX_STATUS";
    }
    if (param_2 == 0 && param_1 < 0x10001) {
      if (param_2 == 0 && param_1 == 0x100) {
        return "HT_2040_COEX";
      }
      bVar3 = param_2 == 0;
      if (param_2 == 0) {
        bVar3 = param_1 < 0x101;
      }
      if (bVar3) {
        if (param_2 == 0 && param_1 == 0x10) {
          return "WIRED";
        }
        if (param_2 == 0 && param_1 < 0x11) {
          if ((param_2 - 1) + (uint)(param_1 != 0) == 0 && param_1 - 1 < 8) {
            switch(param_1 - 1) {
            case 0:
              return "DRIVER_IE";
            case 1:
              return "SET_KEYS_AFTER_ASSOC";
            case 3:
              return "DFS_OFFLOAD";
            case 7:
              return "4WAY_HANDSHAKE_8021X";
            }
          }
          return "UNKNOWN";
        }
        if (param_2 == 0 && param_1 == 0x40) {
          return "AP";
        }
        if (param_2 == 0 && param_1 == 0x80) {
          return "SET_KEYS_AFTER_ASSOC_DONE";
        }
        pcVar2 = "SME";
        bVar3 = false;
        if (param_2 == 0) {
          bVar3 = param_1 == 0x20;
        }
      }
      else {
        if (param_2 == 0 && param_1 == 0x1000) {
          return "AP_TEARDOWN_SUPPORT";
        }
        bVar3 = param_2 == 0;
        if (param_2 == 0) {
          bVar3 = param_1 < 0x1001;
        }
        if (bVar3) {
          if (param_2 == 0 && param_1 == 0x400) {
            return "P2P_DEDICATED_INTERFACE";
          }
          if (param_2 == 0 && param_1 == 0x800) {
            return "P2P_CAPABLE";
          }
          pcVar2 = "P2P_CONCURRENT";
          bVar3 = param_2 == 0 && param_1 == 0x200;
        }
        else {
          if (param_2 == 0 && param_1 == 0x4000) {
            return "VALID_ERROR_CODES";
          }
          if (param_2 == 0 && param_1 == 0x8000) {
            return "OFFCHANNEL_TX";
          }
          pcVar2 = "P2P_MGMT_AND_NON_P2P";
          bVar3 = param_2 == 0 && param_1 == 0x2000;
        }
      }
    }
    else {
      if (param_2 == 0 && param_1 == 0x1000000) {
        return "AP_MLME";
      }
      bVar3 = param_2 == 0;
      if (param_2 == 0) {
        bVar3 = param_1 < 0x1000001;
      }
      if (bVar3) {
        if (param_2 == 0 && param_1 == 0x100000) {
          return "TDLS_EXTERNAL_SETUP";
        }
        bVar3 = param_2 == 0;
        if (param_2 == 0) {
          bVar3 = param_1 < 0x100001;
        }
        if (bVar3) {
          if (param_2 == 0 && param_1 == 0x40000) {
            return "BSS_SELECTION";
          }
          if (param_2 == 0 && param_1 == 0x80000) {
            return "TDLS_SUPPORT";
          }
          pcVar2 = "DEAUTH_TX_STATUS";
          bVar3 = param_2 == 0 && param_1 == 0x20000;
        }
        else {
          if (param_2 == 0 && param_1 == 0x400000) {
            return "AP_UAPSD";
          }
          if (param_2 == 0 && param_1 == 0x800000) {
            return "INACTIVITY_TIMER";
          }
          pcVar2 = "PROBE_RESP_OFFLOAD";
          bVar3 = param_2 == 0 && param_1 == 0x200000;
        }
      }
      else {
        if (param_2 == 0 && param_1 == 0x10000000) {
          return "RADAR";
        }
        bVar3 = param_2 == 0;
        if (param_2 == 0) {
          bVar3 = param_1 < 0x10000001;
        }
        if (bVar3) {
          if (param_2 == 0 && param_1 == 0x4000000) {
            return "OBSS_SCAN";
          }
          if (param_2 == 0 && param_1 == 0x8000000) {
            return "IBSS";
          }
          pcVar2 = "SAE";
          bVar3 = param_2 == 0 && param_1 == 0x2000000;
        }
        else {
          if (param_2 == 0 && param_1 == 0x40000000) {
            return "QOS_MAPPING";
          }
          if (param_2 == 0 && param_1 == 0x80000000) {
            return "AP_CSA";
          }
          pcVar2 = "DEDICATED_P2P_DEVICE";
          bVar3 = param_2 == 0 && param_1 == 0x20000000;
        }
      }
    }
  }
  else {
    if (param_2 == 0x10000 && param_1 == 0) {
      return "SCHED_SCAN_RELATIVE_RSSI";
    }
    bVar3 = param_2 < 0x10001;
    if (param_2 == 0x10000) {
      bVar3 = param_1 == 0;
    }
    if (bVar3) {
      if (param_2 == 0x100 && param_1 == 0) {
        return "FULL_AP_CLIENT_STATE";
      }
      bVar3 = param_2 < 0x101;
      if (param_2 == 0x100) {
        bVar3 = param_1 == 0;
      }
      if (bVar3) {
        if (param_2 == 0x10 && param_1 == 0) {
          return "HT_IBSS";
        }
        bVar3 = param_2 < 0x11;
        if (param_2 == 0x10) {
          bVar3 = param_1 == 0;
        }
        if (bVar3) {
          if (param_2 == 4 && param_1 == 0) {
            return "KEY_MGMT_OFFLOAD";
          }
          if (param_2 == 8 && param_1 == 0) {
            return "TDLS_CHANNEL_SWITCH";
          }
          pcVar2 = "ACS_OFFLOAD";
          bVar3 = param_2 == 2 && param_1 == 0;
        }
        else {
          if (param_2 == 0x40 && param_1 == 0) {
            return "SUPPORT_HW_MODE_ANY";
          }
          if (param_2 == 0x80 && param_1 == 0) {
            return "OFFCHANNEL_SIMULTANEOUS";
          }
          pcVar2 = "VHT_IBSS";
          bVar3 = param_2 == 0x20 && param_1 == 0;
        }
      }
      else {
        if (param_2 == 0x1000 && param_1 == 0) {
          return "BEACON_RATE_HT";
        }
        bVar3 = param_2 < 0x1001;
        if (param_2 == 0x1000) {
          bVar3 = param_1 == 0;
        }
        if (bVar3) {
          if (param_2 == 0x400 && param_1 == 0) {
            return "SUPPORT_FILS";
          }
          if (param_2 == 0x800 && param_1 == 0) {
            return "BEACON_RATE_LEGACY";
          }
          pcVar2 = "P2P_LISTEN_OFFLOAD";
          bVar3 = param_2 == 0x200 && param_1 == 0;
        }
        else {
          if (param_2 == 0x4000 && param_1 == 0) {
            return "MGMT_TX_RANDOM_TA";
          }
          if (param_2 == 0x8000 && param_1 == 0) {
            return "MGMT_TX_RANDOM_TA_CONNECTED";
          }
          pcVar2 = "BEACON_RATE_VHT";
          bVar3 = param_2 == 0x2000 && param_1 == 0;
        }
      }
    }
    else {
      if (param_2 == 0x1000000 && param_1 == 0) {
        return "FTM_RESPONDER";
      }
      bVar3 = param_2 < 0x1000001;
      if (param_2 == 0x1000000) {
        bVar3 = param_1 == 0;
      }
      if (bVar3) {
        if (param_2 == 0x100000 && param_1 == 0) {
          return "OCE_AP";
        }
        bVar3 = param_2 < 0x100001;
        if (param_2 == 0x100000) {
          bVar3 = param_1 == 0;
        }
        if (bVar3) {
          if (param_2 == 0x40000 && param_1 == 0) {
            return "FILS_SK_OFFLOAD";
          }
          if (param_2 == 0x80000 && param_1 == 0) {
            return "OCE_STA";
          }
          pcVar2 = "HE_CAPABILITIES";
          bVar3 = param_2 == 0x20000 && param_1 == 0;
        }
        else {
          if (param_2 == 0x400000 && param_1 == 0) {
            return "MFP_OPTIONAL";
          }
          if (param_2 == 0x800000 && param_1 == 0) {
            return "SELF_MANAGED_REGULATORY";
          }
          pcVar2 = "OCE_STA_CFON";
          bVar3 = param_2 == 0x200000 && param_1 == 0;
        }
      }
      else {
        if (param_2 == 0x10000000 && param_1 == 0) {
          return "UPDATE_FT_IES";
        }
        bVar3 = param_2 < 0x10000001;
        if (param_2 == 0x10000000) {
          bVar3 = param_1 == 0;
        }
        if (bVar3) {
          if (param_2 == 0x4000000 && param_1 == 0) {
            return "CONTROL_PORT";
          }
          if (param_2 == 0x8000000 && param_1 == 0) {
            return "VLAN_OFFLOAD";
          }
          pcVar2 = "4WAY_HANDSHAKE_PSK";
          bVar3 = param_2 == 0x2000000 && param_1 == 0;
        }
        else {
          if (param_2 == 0x40000000 && param_1 == 0) {
            return "BEACON_PROTECTION";
          }
          if (param_2 == 0x80000000 && param_1 == 0) {
            return "EXTENDED_KEY_ID";
          }
          pcVar2 = "SAFE_PTK0_REKEYS";
          bVar3 = param_2 == 0x20000000 && param_1 == 0;
        }
      }
    }
  }
  pcVar1 = "UNKNOWN";
  if (bVar3) {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}
