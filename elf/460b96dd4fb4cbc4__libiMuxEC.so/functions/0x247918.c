// 功能：功能未能确认；可见对 EVP_CIPHER_nid、OBJ_nid2obj 的调用。
// rea decompile_all
// name: EVP_CIPHER_type
// address: 0x247918
// body: available
// range: 0x247918-0x247a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CIPHER_type(EVP_CIPHER *ctx)

{
  int n;
  ASN1_OBJECT *a;
  
  n = EVP_CIPHER_nid(ctx);
  if (n == 0x1a9) {
    return 0x1a9;
  }
  if (0x1a9 < n) {
    if (n == 0x28d) {
      return 0x1a5;
    }
    if (n < 0x28e) {
      if (n == 0x28a) {
        return 0x1a5;
      }
      if (n < 0x28b) {
        if (n == 0x1ad) {
          return 0x1ad;
        }
      }
      else {
        if (n == 0x28b) {
          return 0x1a9;
        }
        if (n == 0x28c) {
          return 0x1ad;
        }
      }
    }
    else {
      if (n == 0x28f) {
        return 0x1ad;
      }
      if (n < 0x28f) {
        return 0x1a9;
      }
      if (n < 0x294) {
        return 0x1e;
      }
    }
LAB_00247954:
    a = OBJ_nid2obj(n);
    if (a == (ASN1_OBJECT *)0x0) {
      n = 0;
      ASN1_OBJECT_free((ASN1_OBJECT *)0x0);
    }
    else {
      if (a->data == (uchar *)0x0) {
        n = 0;
      }
      ASN1_OBJECT_free(a);
    }
    return n;
  }
  if (n == 0x3d) {
    return 0x1e;
  }
  if (n < 0x3e) {
    if (n == 0x1e) {
      return 0x1e;
    }
    if (n != 0x25) {
      if (n == 5) {
        return 5;
      }
      goto LAB_00247954;
    }
  }
  else if (n != 0x62) {
    if (n < 99) {
      if (n == 0x61) {
        return 5;
      }
    }
    else {
      if (n == 0xa6) {
        return 0x25;
      }
      if (n == 0x1a5) {
        return 0x1a5;
      }
    }
    goto LAB_00247954;
  }
  return 0x25;
}

