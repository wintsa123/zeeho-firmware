// 功能：功能未能确认。
// rea decompile_all
// name: SSL_alert_desc_string_long
// address: 0x13a544
// body: available
// range: 0x13a544-0x13a79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_alert_desc_string_long(int value)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  
  uVar1 = value & 0xff;
  if (uVar1 == 0x31) {
    return "access denied";
  }
  if (uVar1 < 0x32) {
    if (uVar1 == 0x29) {
      return "no certificate";
    }
    if (0x29 < uVar1) {
      if (uVar1 == 0x2d) {
        return "certificate expired";
      }
      if (uVar1 < 0x2e) {
        bVar3 = uVar1 == 0x2b;
        pcVar4 = "certificate revoked";
        if (uVar1 < 0x2c) {
          pcVar4 = "bad certificate";
        }
        pcVar2 = "sslv3 alert unsupported certificate";
      }
      else {
        bVar3 = uVar1 == 0x2f;
        pcVar4 = "unknown CA";
        if (uVar1 < 0x30) {
          pcVar4 = "certificate unknown";
        }
        pcVar2 = "sslv3 alert illegal parameter";
      }
      pcVar2 = pcVar2 + 0xc;
      if (!bVar3) {
        pcVar2 = pcVar4;
      }
      return pcVar2;
    }
    if (uVar1 == 0x15) {
      return "decryption failed";
    }
    if (uVar1 < 0x16) {
      if (uVar1 == 10) {
        return "unexpected_message";
      }
      if (uVar1 == 0x14) {
        return "bad record mac";
      }
      if (uVar1 == 0) {
        return "close notify";
      }
    }
    else {
      if (uVar1 == 0x1e) {
        return "decompression failure";
      }
      if (uVar1 == 0x28) {
        return "handshake failure";
      }
      if (uVar1 == 0x16) {
        return "record overflow";
      }
    }
  }
  else {
    if (uVar1 == 100) {
      return "no renegotiation";
    }
    if (uVar1 < 0x65) {
      if (uVar1 == 0x46) {
        return "protocol version";
      }
      if (uVar1 < 0x47) {
        if (uVar1 == 0x33) {
          return "decrypt error";
        }
        if (uVar1 < 0x33) {
          return "decode error";
        }
        if (uVar1 == 0x3c) {
          return "export restriction";
        }
      }
      else {
        if (uVar1 == 0x50) {
          return "internal error";
        }
        if (uVar1 == 0x5a) {
          return "user canceled";
        }
        if (uVar1 == 0x47) {
          return "insufficient security";
        }
      }
    }
    else {
      if (uVar1 == 0x71) {
        return "bad certificate status response";
      }
      if (uVar1 < 0x72) {
        if (uVar1 == 0x6f) {
          return "certificate unobtainable";
        }
        if (0x6f < uVar1) {
          return "unrecognized name";
        }
        if (uVar1 == 0x6e) {
          return "unsupported extension";
        }
      }
      else {
        if (uVar1 == 0x73) {
          return "unknown PSK identity";
        }
        if (uVar1 < 0x73) {
          return "bad certificate hash value";
        }
        if (uVar1 == 0x78) {
          return "no application protocol";
        }
      }
    }
  }
  return "unknown";
}

