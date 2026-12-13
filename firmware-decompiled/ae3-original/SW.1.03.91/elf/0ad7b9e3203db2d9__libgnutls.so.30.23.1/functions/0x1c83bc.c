// 功能：功能未能确认；可见对 _gnutls_log、snprintf 的调用。
// rea decompile_all
// name: gnutls_ocsp_req_get_cert_id
// address: 0x1c83bc
// body: available
// range: 0x1c83bc-0x1c8693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_req_get_cert_id
              (undefined8 *param_1,int param_2,int *param_3,undefined8 *param_4,undefined8 *param_5,
              long param_6)

{
  uint param3;
  int iVar1;
  undefined8 uVar2;
  long local_d0;
  undefined4 local_c8;
  char acStack_c0 [192];
  
  if (param_1 == (undefined8 *)0x0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x20c;
LAB_001c83f8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_get_cert_id",uVar2);
    return iVar1;
  }
  param3 = param_2 + 1;
  snprintf(acStack_c0,0xc0,"tbsRequest.requestList.?%u.reqCert.hashAlgorithm.algorithm",param3);
  iVar1 = FUN_00180694(*param_1,acStack_c0,&local_d0);
  if (iVar1 == -0x43) {
    return -0x38;
  }
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x217;
    goto LAB_001c83f8;
  }
  iVar1 = gnutls_oid_to_digest(local_d0);
  if (local_d0 != 0) {
    (*(code *)gnutls_free)(local_d0);
  }
  local_d0 = 0;
  local_c8 = 0;
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x21e;
    goto LAB_001c83f8;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
  }
  if (param_4 != (undefined8 *)0x0) {
    snprintf(acStack_c0,0xc0,"tbsRequest.requestList.?%u.reqCert.issuerNameHash",param3);
    iVar1 = FUN_00180694(*param_1,acStack_c0,param_4);
    if (iVar1 != 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x22d;
      goto LAB_001c83f8;
    }
  }
  if (param_5 != (undefined8 *)0x0) {
    snprintf(acStack_c0,0xc0,"tbsRequest.requestList.?%u.reqCert.issuerKeyHash",param3);
    iVar1 = FUN_00180694(*param_1,acStack_c0,param_5);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_get_cert_id",0x23a);
      }
      if (param_4 == (undefined8 *)0x0) {
        return iVar1;
      }
      uVar2 = *param_4;
      goto LAB_001c85dc;
    }
  }
  if (param_6 != 0) {
    snprintf(acStack_c0,0xc0,"tbsRequest.requestList.?%u.reqCert.serialNumber",param3);
    iVar1 = FUN_00180694(*param_1,acStack_c0,param_6);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_get_cert_id",0x248);
      }
      if (param_4 != (undefined8 *)0x0) {
        (*(code *)gnutls_free)(*param_4);
      }
      if (param_5 == (undefined8 *)0x0) {
        return iVar1;
      }
      uVar2 = *param_5;
LAB_001c85dc:
      (*(code *)gnutls_free)(uVar2);
      return iVar1;
    }
  }
  return 0;
}

