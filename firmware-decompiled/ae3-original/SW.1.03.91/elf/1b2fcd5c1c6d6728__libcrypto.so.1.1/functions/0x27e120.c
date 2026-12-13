// 功能：功能未能确认；可见对 X509_get0_pubkey、EVP_PKEY_id 的调用。
// rea decompile_all
// name: X509_certificate_type
// address: 0x27e120
// body: available
// range: 0x27e120-0x27e257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_certificate_type(X509 *x,EVP_PKEY *pubkey)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  if ((x == (X509 *)0x0) ||
     ((pubkey == (EVP_PKEY *)0x0 &&
      (pubkey = (EVP_PKEY *)X509_get0_pubkey(), pubkey == (EVP_PKEY *)0x0)))) {
    return 0;
  }
  iVar1 = EVP_PKEY_id(pubkey);
  if (iVar1 == 0x32b) {
LAB_0027e230:
    uVar2 = 0x50;
  }
  else {
    if (iVar1 < 0x32c) {
      if (iVar1 == 0x1c) {
        uVar2 = 0x44;
        goto LAB_0027e1d8;
      }
      if (iVar1 < 0x1d) {
        if (iVar1 == 6) {
          uVar2 = 0x31;
          goto LAB_0027e1d8;
        }
      }
      else {
        if (iVar1 == 0x74) {
          uVar2 = 0x12;
          goto LAB_0027e1d8;
        }
        if (iVar1 == 0x198) {
          uVar2 = 0x58;
          goto LAB_0027e1d8;
        }
      }
    }
    else if (iVar1 < 0x3d5) {
      if (0x3d2 < iVar1) goto LAB_0027e230;
      if (iVar1 == 0x390) {
        uVar2 = 0x11;
        goto LAB_0027e1d8;
      }
    }
    else if (iVar1 - 0x43fU < 2) {
      uVar2 = 0x10;
      goto LAB_0027e1d8;
    }
    uVar2 = 0;
  }
LAB_0027e1d8:
  local_4 = X509_get_signature_nid(x);
  if (local_4 == 0) {
    return uVar2;
  }
  iVar1 = OBJ_find_sigid_algs(local_4,(int *)0x0,&local_4);
  if (iVar1 == 0) {
    return uVar2;
  }
  if (local_4 != 0x43) {
    if (local_4 < 0x44) {
      if ((local_4 == 6) || (local_4 == 0x13)) {
        return uVar2 | 0x100;
      }
      return uVar2;
    }
    if (local_4 != 0x74) {
      if (local_4 == 0x198) {
        return uVar2 | 0x400;
      }
      return uVar2;
    }
  }
  return uVar2 | 0x200;
}

