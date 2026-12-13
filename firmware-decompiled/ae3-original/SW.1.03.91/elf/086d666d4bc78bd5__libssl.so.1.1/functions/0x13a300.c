// 功能：功能未能确认。
// rea decompile_all
// name: SSL_alert_desc_string
// address: 0x13a300
// body: available
// range: 0x13a300-0x13a543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_alert_desc_string(int value)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar1 = value & 0xff;
  if (uVar1 == 0x30) {
    return "CA";
  }
  if (uVar1 < 0x31) {
    if (uVar1 == 0x28) {
      return "HF";
    }
    if (0x28 < uVar1) {
      if (uVar1 == 0x2c) {
        return "CR";
      }
      if (uVar1 < 0x2d) {
        bVar2 = uVar1 == 0x2a;
        pcVar3 = "UC";
        if (uVar1 < 0x2b) {
          pcVar3 = "NC";
        }
        pcVar4 = "BC";
      }
      else {
        bVar2 = uVar1 == 0x2e;
        pcVar3 = "IP";
        if (uVar1 < 0x2f) {
          pcVar3 = "CE";
        }
        pcVar4 = "CU";
      }
      if (!bVar2) {
        pcVar4 = pcVar3;
      }
      return pcVar4;
    }
    if (uVar1 == 0x14) {
      return "BM";
    }
    if (uVar1 < 0x15) {
      if (uVar1 == 0) {
        return "CN";
      }
      if (uVar1 == 10) {
        return "UM";
      }
    }
    else {
      if (uVar1 == 0x16) {
        return "RO";
      }
      if (uVar1 < 0x16) {
        return "DC";
      }
      if (uVar1 == 0x1e) {
        return "DF";
      }
    }
  }
  else {
    if (uVar1 == 0x5a) {
      return "US";
    }
    if (uVar1 < 0x5b) {
      if (uVar1 == 0x3c) {
        return "ER";
      }
      if (uVar1 < 0x3d) {
        if (uVar1 == 0x32) {
          return "DE";
        }
        if (uVar1 < 0x32) {
          return "AD";
        }
        if (uVar1 == 0x33) {
          return "CY";
        }
      }
      else {
        if (uVar1 == 0x47) {
          return "IS";
        }
        if (uVar1 == 0x50) {
          return "IE";
        }
        if (uVar1 == 0x46) {
          return "PV";
        }
      }
    }
    else {
      if (uVar1 == 0x70) {
        return "UN";
      }
      if (uVar1 < 0x71) {
        if (uVar1 == 0x6e) {
          return "UE";
        }
        if (0x6e < uVar1) {
          return "CO";
        }
        if (uVar1 == 100) {
          return "NR";
        }
      }
      else {
        if (uVar1 == 0x72) {
          return "BH";
        }
        if (uVar1 < 0x72) {
          return "BR";
        }
        if (uVar1 == 0x73) {
          return "UP";
        }
      }
    }
  }
  return "UK";
}

