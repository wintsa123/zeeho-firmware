// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pem_base64_decode2 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_import2
// address: 0x1c94dc
// body: available
// range: 0x1c94dc-0x1c985b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_resp_import2(undefined8 *param_1,long *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  undefined4 local_8;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == (long *)0x0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x105;
LAB_001c9514:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_import2",uVar2);
    return iVar1;
  }
  local_10 = *param_2;
  local_8 = (undefined4)param_2[1];
  if ((param_3 == 1) &&
     (iVar1 = gnutls_pem_base64_decode2("OCSP RESPONSE",param_2,&local_10), iVar1 < 0)) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x10f;
    goto LAB_001c9514;
  }
  if (*(int *)(param_1 + 6) == 0) {
LAB_001c96c8:
    *(undefined4 *)(param_1 + 6) = 1;
    local_18 = local_8;
    iVar1 = asn1_der_decoding2(param_1,local_10,&local_18,6,0);
    if (iVar1 == 0) {
      iVar1 = gnutls_ocsp_resp_get_status(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_00180694(*param_1,"responseBytes.responseType",param_1 + 1);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001c962c;
          uVar2 = 0x144;
LAB_001c975c:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_import2",uVar2);
          goto LAB_001c962c;
        }
        if ((*(int *)(param_1 + 2) == 0x15) &&
           (iVar1 = memcmp((void *)param_1[1],"1.3.6.1.5.5.7.48.1.1",0x15), iVar1 == 0)) {
          iVar1 = FUN_00180694(*param_1,"responseBytes.response",param_1 + 4);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001c962c;
            uVar2 = 0x151;
            goto LAB_001c975c;
          }
          local_14 = *(undefined4 *)(param_1 + 5);
          iVar1 = asn1_der_decoding2(param_1 + 3,param_1[4],&local_14,6,0);
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_import2",0x159);
            }
            goto LAB_001c9624;
          }
        }
        else {
          asn1_delete_structure(param_1 + 3);
          param_1[3] = 0;
        }
      }
      iVar1 = 0;
      goto LAB_001c962c;
    }
    if (2 < _gnutls_log_level) {
      uVar2 = 0x134;
      goto LAB_001c9684;
    }
  }
  else {
    asn1_delete_structure(param_1);
    if (param_1[3] != 0) {
      asn1_delete_structure(param_1 + 3);
    }
    iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.OCSPResponse",param_1);
    if (iVar1 == 0) {
      iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.BasicOCSPResponse",param_1 + 3);
      if (iVar1 == 0) {
        (*(code *)gnutls_free)(param_1[4]);
        param_1[4] = 0;
        goto LAB_001c96c8;
      }
      if (_gnutls_log_level < 3) goto LAB_001c9624;
      uVar2 = 0x128;
LAB_001c9684:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_import2",uVar2);
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_import2",0x11f);
    }
  }
LAB_001c9624:
  iVar1 = FUN_00142d80(iVar1);
LAB_001c962c:
  if (local_10 == *param_2) {
    return iVar1;
  }
  (*(code *)gnutls_free)();
  return iVar1;
}

