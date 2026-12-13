// 功能：功能未能确认；检查条件 param_1 == 0x8000000。
// rea decompile_all
// name: FUN_00468d5c
// address: 0x468d5c
// body: available
// range: 0x468d5c-0x46926b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00468d5c(ulong param_1)

{
  if (param_1 == 0x8000000) {
    return "IBSS";
  }
  if (param_1 < 0x8000001) {
    if (param_1 == 0x2000) {
      return "P2P_MGMT_AND_NON_P2P";
    }
    if (param_1 < 0x2001) {
      if (param_1 == 0x40) {
        return "AP";
      }
      if (param_1 < 0x41) {
        if (param_1 == 4) {
          return "DFS_OFFLOAD";
        }
        if (param_1 < 5) {
          if (param_1 == 1) {
            return "DRIVER_IE";
          }
          if (param_1 == 2) {
            return "SET_KEYS_AFTER_ASSOC";
          }
        }
        else {
          if (param_1 == 0x10) {
            return "WIRED";
          }
          if (param_1 == 0x20) {
            return "SME";
          }
          if (param_1 == 8) {
            return "4WAY_HANDSHAKE";
          }
        }
      }
      else {
        if (param_1 == 0x200) {
          return "P2P_CONCURRENT";
        }
        if (param_1 < 0x201) {
          if (param_1 == 0x80) {
            return "SET_KEYS_AFTER_ASSOC_DONE";
          }
          if (param_1 == 0x100) {
            return "HT_2040_COEX";
          }
        }
        else {
          if (param_1 == 0x800) {
            return "P2P_CAPABLE";
          }
          if (param_1 == 0x1000) {
            return "AP_TEARDOWN_SUPPORT";
          }
          if (param_1 == 0x400) {
            return "P2P_DEDICATED_INTERFACE";
          }
        }
      }
    }
    else {
      if (param_1 == 0x100000) {
        return "TDLS_EXTERNAL_SETUP";
      }
      if (param_1 < 0x100001) {
        if (param_1 == 0x10000) {
          return "EAPOL_TX_STATUS";
        }
        if (param_1 < 0x10001) {
          if (param_1 == 0x4000) {
            return "SANE_ERROR_CODES";
          }
          if (param_1 == 0x8000) {
            return "OFFCHANNEL_TX";
          }
        }
        else {
          if (param_1 == 0x40000) {
            return "BSS_SELECTION";
          }
          if (param_1 == 0x80000) {
            return "TDLS_SUPPORT";
          }
          if (param_1 == 0x20000) {
            return "DEAUTH_TX_STATUS";
          }
        }
      }
      else {
        if (param_1 == 0x800000) {
          return "INACTIVITY_TIMER";
        }
        if (param_1 < 0x800001) {
          if (param_1 == 0x200000) {
            return "PROBE_RESP_OFFLOAD";
          }
          if (param_1 == 0x400000) {
            return "AP_UAPSD";
          }
        }
        else {
          if (param_1 == 0x2000000) {
            return "SAE";
          }
          if (param_1 == 0x4000000) {
            return "OBSS_SCAN";
          }
          if (param_1 == 0x1000000) {
            return "AP_MLME";
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x20000000000) {
      return "P2P_LISTEN_OFFLOAD";
    }
    if (param_1 < 0x20000000001) {
      if (param_1 == 0x400000000) {
        return "KEY_MGMT_OFFLOAD";
      }
      if (param_1 < 0x400000001) {
        if (param_1 == 0x40000000) {
          return "QOS_MAPPING";
        }
        if (param_1 < 0x40000001) {
          if (param_1 == 0x10000000) {
            return "RADAR";
          }
          if (param_1 == 0x20000000) {
            return "DEDICATED_P2P_DEVICE";
          }
        }
        else {
          if (param_1 == 0x100000000) {
            return "MESH";
          }
          if (param_1 == 0x200000000) {
            return "ACS_OFFLOAD";
          }
          if (param_1 == 0x80000000) {
            return "AP_CSA";
          }
        }
      }
      else {
        if (param_1 == 0x2000000000) {
          return "VHT_IBSS";
        }
        if (param_1 < 0x2000000001) {
          if (param_1 == 0x800000000) {
            return "TDLS_CHANNEL_SWITCH";
          }
          if (param_1 == 0x1000000000) {
            return "HT_IBSS";
          }
        }
        else {
          if (param_1 == 0x8000000000) {
            return "OFFCHANNEL_SIMULTANEOUS";
          }
          if (param_1 == 0x10000000000) {
            return "FULL_AP_CLIENT_STATE";
          }
          if (param_1 == 0x4000000000) {
            return "SUPPORT_HW_MODE_ANY";
          }
        }
      }
    }
    else {
      if (param_1 == 0x1000000000000) {
        return "SCHED_SCAN_RELATIVE_RSSI";
      }
      if (param_1 < 0x1000000000001) {
        if (param_1 == 0x100000000000) {
          return "BEACON_RATE_HT";
        }
        if (param_1 < 0x100000000001) {
          if (param_1 == 0x40000000000) {
            return "SUPPORT_FILS";
          }
          if (param_1 == 0x80000000000) {
            return "BEACON_RATE_LEGACY";
          }
        }
        else {
          if (param_1 == 0x400000000000) {
            return "MGMT_TX_RANDOM_TA";
          }
          if (param_1 == 0x800000000000) {
            return "MGMT_TX_RANDOM_TA_CONNECTED";
          }
          if (param_1 == 0x200000000000) {
            return "BEACON_RATE_VHT";
          }
        }
      }
      else {
        if (param_1 == 0x8000000000000) {
          return "OCE_STA";
        }
        if (param_1 < 0x8000000000001) {
          if (param_1 == 0x2000000000000) {
            return "HE_CAPABILITIES";
          }
          if (param_1 == 0x4000000000000) {
            return "FILS_SK_OFFLOAD";
          }
        }
        else {
          if (param_1 == 0x20000000000000) {
            return "OCE_STA_CFON";
          }
          if (param_1 == 0x40000000000000) {
            return "MFP_OPTIONAL";
          }
          if (param_1 == 0x10000000000000) {
            return "OCE_AP";
          }
        }
      }
    }
  }
  return "UNKNOWN";
}

