// 功能：功能未能确认。
// rea decompile_all
// name: qt_cbor_tag_id
// address: 0x304910
// body: available
// range: 0x304910-0x304b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_cbor_tag_id(QCborTag) */

char * qt_cbor_tag_id(long param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if (param_1 == iVar1) {
    if (iVar1 == 0x17) {
      return "ExpectedBase16";
    }
    if (iVar1 < 0x18) {
      if (iVar1 == 5) {
        return "Bigfloat";
      }
      if (iVar1 < 6) {
        if (iVar1 == 2) {
          return "PositiveBignum";
        }
        if (iVar1 < 3) {
          if (iVar1 == 0) {
            return "DateTimeString";
          }
          if (iVar1 == 1) {
            return "UnixTime_t";
          }
        }
        else {
          if (iVar1 == 3) {
            return "NegativeBignum";
          }
          if (iVar1 == 4) {
            return "Decimal";
          }
        }
      }
      else {
        if (iVar1 == 0x12) {
          return "COSE_Sign1";
        }
        if (iVar1 < 0x13) {
          if (iVar1 == 0x10) {
            return "COSE_Encrypt0";
          }
          if (iVar1 == 0x11) {
            return "COSE_Mac0";
          }
        }
        else {
          if (iVar1 == 0x15) {
            return "ExpectedBase64url";
          }
          if (iVar1 == 0x16) {
            return "ExpectedBase64";
          }
        }
      }
    }
    else {
      if (iVar1 == 0x24) {
        return "MimeMessage";
      }
      if (iVar1 < 0x25) {
        if (iVar1 == 0x21) {
          return "Base64url";
        }
        if (iVar1 < 0x22) {
          if (iVar1 == 0x18) {
            return "EncodedCbor";
          }
          if (iVar1 == 0x20) {
            return "Url";
          }
        }
        else {
          if (iVar1 == 0x22) {
            return "Base64";
          }
          if (iVar1 == 0x23) {
            return "RegularExpression";
          }
        }
      }
      else {
        if (iVar1 == 0x61) {
          return "COSE_Mac";
        }
        if (iVar1 < 0x62) {
          if (iVar1 == 0x25) {
            return "Uuid";
          }
          if (iVar1 == 0x60) {
            return "COSE_Encrypt";
          }
        }
        else {
          if (iVar1 == 0x62) {
            return "COSE_Sign";
          }
          if (iVar1 == 0xd9f7) {
            return "Signature";
          }
        }
      }
    }
  }
  return (char *)0x0;
}

