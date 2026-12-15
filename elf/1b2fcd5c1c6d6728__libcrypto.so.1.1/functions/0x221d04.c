// 功能：功能未能确认；可见对 EVP_CIPHER_nid、OBJ_nid2obj 的调用。
// rea decompile_all
// name: EVP_CIPHER_type
// address: 0x221d04
// body: available
// range: 0x221d04-0x221e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CIPHER_type(EVP_CIPHER *ctx)

{
  bool bVar1;
  int n;
  ASN1_OBJECT *a;
  long lVar2;
  
  n = EVP_CIPHER_nid(ctx);
  if (n == 0x1a9) {
    return 0x1a9;
  }
  if (n < 0x1aa) {
    if (n == 0x3d) {
      return 0x1e;
    }
    if (n < 0x3e) {
      if (n == 0x1e) {
        return 0x1e;
      }
      if (n == 0x25) {
        return 0x25;
      }
      bVar1 = n == 5;
    }
    else {
      if (n == 0x62) {
        return 0x25;
      }
      if (0x62 < n) {
        if (n == 0xa6) {
          return 0x25;
        }
        if (n == 0x1a5) {
          return 0x1a5;
        }
        goto LAB_00221d48;
      }
      bVar1 = n == 0x61;
    }
    if (bVar1) {
      return 5;
    }
  }
  else {
    if (n == 0x28d) {
      return 0x1a5;
    }
    if (n < 0x28e) {
      if (n == 0x28a) {
        return 0x1a5;
      }
      if (n < 0x28b) {
        bVar1 = n == 0x1ad;
      }
      else {
        if (n == 0x28b) {
          return 0x1a9;
        }
        bVar1 = n == 0x28c;
      }
      if (bVar1) {
        return 0x1ad;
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
  }
LAB_00221d48:
  a = OBJ_nid2obj(n);
  lVar2 = OBJ_get0_data();
  if (lVar2 == 0) {
    n = 0;
  }
  ASN1_OBJECT_free(a);
  return n;
}

