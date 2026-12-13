// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_buffer_append_str 的调用。
// rea decompile_all
// name: gnutls_certificate_verification_status_print
// address: 0x157280
// body: available
// range: 0x157280-0x15743f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gnutls_certificate_verification_status_print(uint param_1,int param_2,undefined8 param_3)

{
  undefined1 auStack_20 [32];
  
  _gnutls_buffer_init(auStack_20);
  if (param_1 == 0) {
    _gnutls_buffer_append_str(auStack_20,"The certificate is trusted. ");
    if (param_2 != 1) goto LAB_00157328;
LAB_001572c4:
    if ((param_1 >> 0xc & 1) != 0) {
      _gnutls_buffer_append_str
                (auStack_20,"The revocation or OCSP data are old and have been superseded. ");
    }
    if ((param_1 >> 0xf & 1) != 0) {
      _gnutls_buffer_append_str
                (auStack_20,"The revocation or OCSP data are issued with a future date. ");
    }
    if ((param_1 >> 6 & 1) != 0) {
      _gnutls_buffer_append_str(auStack_20,"The certificate issuer is unknown. ");
    }
    if ((param_1 >> 7 & 1) != 0) {
      _gnutls_buffer_append_str(auStack_20,"The certificate issuer is not a CA. ");
    }
  }
  else {
    _gnutls_buffer_append_str(auStack_20,"The certificate is NOT trusted. ");
    if (param_2 == 1) {
      if ((param_1 >> 5 & 1) != 0) {
        _gnutls_buffer_append_str(auStack_20,"The certificate chain is revoked. ");
      }
      if ((param_1 >> 0x11 & 1) != 0) {
        _gnutls_buffer_append_str
                  (auStack_20,"The certificate doesn\'t match the local copy (TOFU). ");
      }
      goto LAB_001572c4;
    }
  }
  if ((param_1 >> 8 & 1) != 0) {
    _gnutls_buffer_append_str(auStack_20,"The certificate chain uses insecure algorithm. ");
  }
LAB_00157328:
  if ((param_1 >> 0x10 & 1) != 0) {
    _gnutls_buffer_append_str
              (auStack_20,"The certificate chain violates the signer\'s constraints. ");
  }
  if ((param_1 >> 0x12 & 1) != 0) {
    _gnutls_buffer_append_str
              (auStack_20,"The certificate chain does not match the intended purpose. ");
  }
  if ((param_1 >> 9 & 1) != 0) {
    _gnutls_buffer_append_str(auStack_20,"The certificate chain uses not yet valid certificate. ");
  }
  if ((param_1 >> 10 & 1) != 0) {
    _gnutls_buffer_append_str(auStack_20,"The certificate chain uses expired certificate. ");
  }
  if ((param_1 >> 0xb & 1) != 0) {
    _gnutls_buffer_append_str(auStack_20,"The signature in the certificate is invalid. ");
  }
  if ((param_1 >> 0xe & 1) != 0) {
    _gnutls_buffer_append_str
              (auStack_20,"The name in the certificate does not match the expected. ");
  }
  if ((param_1 >> 0x13 & 1) != 0) {
    _gnutls_buffer_append_str
              (auStack_20,
               "The certificate requires the server to include an OCSP status in its response, but the OCSP status is missing. "
              );
  }
  if ((param_1 >> 0x14 & 1) != 0) {
    _gnutls_buffer_append_str(auStack_20,"The received OCSP status response is invalid. ");
  }
  if ((param_1 >> 0x15 & 1) != 0) {
    _gnutls_buffer_append_str(auStack_20,"The certificate contains an unknown critical extension. ")
    ;
  }
  _gnutls_buffer_to_datum(auStack_20,param_3,1);
  return;
}

