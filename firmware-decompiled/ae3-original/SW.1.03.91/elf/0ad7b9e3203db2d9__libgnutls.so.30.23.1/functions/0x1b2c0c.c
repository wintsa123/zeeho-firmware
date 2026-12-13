// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_aki_init 的调用。
// rea decompile_all
// name: gnutls_x509_crt_get_authority_key_id
// address: 0x1b2c0c
// body: available
// range: 0x1b2c0c-0x1b2ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_get_authority_key_id
              (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long local_38;
  long local_30;
  int local_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  local_38 = 0;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x5c8;
LAB_001b2c40:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_key_id",uVar3);
    return iVar1;
  }
  iVar1 = FUN_001918d8(param_1,"2.5.29.35",0,&local_30,param_4);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x5cf;
    goto LAB_001b2c40;
  }
  if ((local_28 == 0) || (local_30 == 0)) {
    iVar1 = -0x38;
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    uVar3 = 0x5d3;
    goto LAB_001b2c40;
  }
  iVar1 = gnutls_x509_aki_init(&local_38);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001b2d3c;
    uVar3 = 0x5d9;
  }
  else {
    iVar1 = gnutls_x509_ext_import_authority_key_id(&local_30,local_38,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001b2d3c;
      uVar3 = 0x5df;
    }
    else {
      iVar1 = gnutls_x509_aki_get_id(local_38,auStack_20);
      if (iVar1 == -0x38) {
        iVar2 = gnutls_x509_aki_get_cert_issuer(local_38,0,0,0,0,auStack_10);
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_key_id",
                        0x5eb);
          }
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_key_id",
                        0x5e9);
          }
          iVar1 = -0x147;
        }
      }
      else if (-1 < iVar1) {
        iVar1 = FUN_001828a8(auStack_20,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = 0;
          goto LAB_001b2d3c;
        }
        if (_gnutls_log_level < 3) goto LAB_001b2d3c;
        uVar3 = 0x5f6;
        goto LAB_001b2d18;
      }
      if (_gnutls_log_level < 3) goto LAB_001b2d3c;
      uVar3 = 0x5f0;
    }
  }
LAB_001b2d18:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_key_id",uVar3);
LAB_001b2d3c:
  if (local_38 != 0) {
    gnutls_x509_aki_deinit();
  }
  (*(code *)gnutls_free)(local_30);
  return iVar1;
}

