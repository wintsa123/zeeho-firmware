// 功能：功能未能确认；可见对 gnutls_pkcs12_init、gnutls_pkcs12_import 的调用。
// rea decompile_all
// name: gnutls_certificate_set_x509_simple_pkcs12_mem
// address: 0x162004
// body: available
// range: 0x162004-0x1622b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_x509_simple_pkcs12_mem
              (long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint local_24;
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_24 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar1 = gnutls_pkcs12_init(&local_20);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x5ef;
    goto LAB_00162060;
  }
  iVar1 = gnutls_pkcs12_import(local_20,param_2,param_3,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001620e0;
    uVar3 = 0x5f5;
LAB_001620bc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c",
                "gnutls_certificate_set_x509_simple_pkcs12_mem",uVar3);
LAB_001620e0:
    gnutls_pkcs12_deinit(local_20);
    return iVar1;
  }
  if (param_4 != 0) {
    iVar1 = gnutls_pkcs12_verify_mac(local_20,param_4);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001620e0;
      uVar3 = 0x5fd;
      goto LAB_001620bc;
    }
  }
  iVar1 = gnutls_pkcs12_simple_parse(local_20,param_4,&local_18,&local_10,&local_24,0,0,&local_8,0);
  gnutls_pkcs12_deinit(local_20);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x608;
LAB_00162060:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c",
                "gnutls_certificate_set_x509_simple_pkcs12_mem",uVar3);
    return iVar1;
  }
  if ((local_18 == 0) || (local_10 == 0)) {
    iVar1 = -0x38;
    if (_gnutls_log_level < 3) goto LAB_001621f0;
    uVar3 = 0x617;
  }
  else {
    iVar2 = gnutls_certificate_set_x509_key(param_1,local_10,local_24);
    if (iVar2 < 0) {
      iVar1 = iVar2;
      if (_gnutls_log_level < 3) goto LAB_001621f0;
      uVar3 = 0x611;
    }
    else {
      if ((local_8 == 0) ||
         (iVar1 = gnutls_certificate_set_x509_crl(param_1,&local_8,1), -1 < iVar1)) {
        if ((*(uint *)(param_1 + 0x38) & 2) == 0) {
          iVar2 = 0;
        }
        iVar1 = iVar2;
        goto LAB_001621f0;
      }
      if (_gnutls_log_level < 3) goto LAB_001621f0;
      uVar3 = 0x61f;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c",
              "gnutls_certificate_set_x509_simple_pkcs12_mem",uVar3);
LAB_001621f0:
  if (local_10 != 0) {
    for (uVar4 = 0; (uint)uVar4 < local_24; uVar4 = (ulong)((uint)uVar4 + 1)) {
      gnutls_x509_crt_deinit(*(undefined8 *)(local_10 + uVar4 * 8));
    }
    (*(code *)gnutls_free)();
  }
  if (local_18 != 0) {
    gnutls_x509_privkey_deinit();
  }
  if (local_8 == 0) {
    return iVar1;
  }
  gnutls_x509_crl_deinit();
  return iVar1;
}

