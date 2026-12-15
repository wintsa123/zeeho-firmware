// 功能：功能未能确认；检查条件 param_1 == 0x800。
// rea decompile_all
// name: FUN_00425be4
// address: 0x425be4
// body: available
// range: 0x425be4-0x425de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00425be4(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  if (param_1 == 0x800) {
    return "FT-SAE";
  }
  if (param_1 < 0x801) {
    if (param_1 == 0x10) {
      return "WPA-NONE";
    }
    if (param_1 < 0x11) {
      if (param_1 == 2) {
        if (param_2 == 3) {
          return "WPA2-PSK+WPA-PSK";
        }
        pcVar1 = "WPA2-PSK";
        pcVar2 = "WPA-PSK";
LAB_00425d2c:
        if (param_2 != 2) {
          pcVar1 = pcVar2;
        }
        return pcVar1;
      }
      if (param_1 < 3) {
        if (param_1 == 1) {
          if (param_2 == 3) {
            return "WPA2+WPA/IEEE 802.1X/EAP";
          }
          pcVar1 = "WPA2/IEEE 802.1X/EAP";
          pcVar2 = "WPA/IEEE 802.1X/EAP";
          goto LAB_00425d2c;
        }
      }
      else {
        if (param_1 == 4) {
          return "NONE";
        }
        if (param_1 == 8) {
          return "IEEE 802.1X (no WPA)";
        }
      }
    }
    else {
      if (param_1 == 0x40) {
        return "FT-PSK";
      }
      if (param_1 < 0x41) {
        if (param_1 == 0x20) {
          return "FT-EAP";
        }
      }
      else {
        if (param_1 == 0x200) {
          return "WPS";
        }
        if (param_1 == 0x400) {
          return "SAE";
        }
      }
    }
  }
  else {
    if (param_1 == 0x80000) {
      return "FILS-SHA384";
    }
    if (param_1 < 0x80001) {
      if (param_1 == 0x10000) {
        return "WPA2-EAP-SUITE-B";
      }
      if (param_1 < 0x10001) {
        if (param_1 == 0x8000) {
          return "OSEN";
        }
      }
      else {
        if (param_1 == 0x20000) {
          return "WPA2-EAP-SUITE-B-192";
        }
        if (param_1 == 0x40000) {
          return "FILS-SHA256";
        }
      }
    }
    else {
      if (param_1 == 0x400000) {
        return "OWE";
      }
      if (param_1 < 0x400001) {
        if (param_1 == 0x100000) {
          return "FT-FILS-SHA256";
        }
        if (param_1 == 0x200000) {
          return "FT-FILS-SHA384";
        }
      }
      else {
        if (param_1 == 0x800000) {
          return "DPP";
        }
        if (param_1 == 0x1000000) {
          return "FT-EAP-SHA384";
        }
      }
    }
  }
  return "UNKNOWN";
}

