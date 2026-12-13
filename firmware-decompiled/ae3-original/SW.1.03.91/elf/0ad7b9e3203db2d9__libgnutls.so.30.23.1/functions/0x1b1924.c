// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crt_init
// address: 0x1b1924
// body: available
// range: 0x1b1924-0x1b1b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b19f4 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_crt_init(long *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  if (DAT_00283038 - 2U < 2) {
    lVar3 = (*(code *)gnutls_calloc)(1,0x88);
    if (lVar3 == 0) {
      uVar4 = 0xffffffe7;
    }
    else {
      iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.Certificate",lVar3);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_init",0xd5);
        }
        (*(code *)gnutls_free)(lVar3);
        uVar4 = FUN_00142d80(iVar1);
        return uVar4;
      }
      uVar2 = gnutls_subject_alt_names_init(lVar3 + 0x68);
      uVar4 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_init",0xdc);
        }
        asn1_delete_structure(lVar3);
        (*(code *)gnutls_free)(lVar3);
      }
      else {
        uVar2 = gnutls_subject_alt_names_init(lVar3 + 0x70);
        uVar4 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_init",0xe4);
          }
          asn1_delete_structure(lVar3);
          (*(code *)gnutls_free)(lVar3);
          gnutls_subject_alt_names_deinit(*(undefined8 *)(lVar3 + 0x68));
        }
        else {
          uVar4 = 0;
          *param_1 = lVar3;
        }
      }
    }
  }
  else {
    uVar4 = 0xfffffe6e;
  }
  return uVar4;
}

