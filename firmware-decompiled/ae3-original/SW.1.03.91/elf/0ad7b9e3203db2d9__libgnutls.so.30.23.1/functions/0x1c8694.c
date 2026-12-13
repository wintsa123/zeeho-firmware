// 功能：功能未能确认；可见对 _gnutls_mac_to_entry、asn1_write_value 的调用。
// rea decompile_all
// name: gnutls_ocsp_req_add_cert_id
// address: 0x1c8694
// body: available
// range: 0x1c8694-0x1c8a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c87dc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
gnutls_ocsp_req_add_cert_id
          (undefined8 *param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
          undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((param_1 == (undefined8 *)0x0 || param_3 == (undefined8 *)0x0) ||
     (param_4 == (undefined8 *)0x0 || param_5 == (undefined8 *)0x0)) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x27a;
  }
  else {
    lVar2 = _gnutls_mac_to_entry(param_2);
    if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 8), lVar2 != 0)) {
      iVar1 = asn1_write_value(*param_1,"tbsRequest.requestList",&DAT_0020e948,1);
      if (iVar1 == 0) {
        iVar1 = asn1_write_value(*param_1,
                                 "tbsRequest.requestList.?LAST.reqCert.hashAlgorithm.algorithm",
                                 lVar2,1);
        if (iVar1 == 0) {
          iVar1 = asn1_write_value(*param_1,
                                   "tbsRequest.requestList.?LAST.reqCert.hashAlgorithm.parameters",
                                   &DAT_00217b46,2);
          if (iVar1 == 0) {
            iVar1 = asn1_write_value(*param_1,"tbsRequest.requestList.?LAST.reqCert.issuerNameHash",
                                     *param_3,*(undefined4 *)(param_3 + 1));
            if (iVar1 == 0) {
              iVar1 = asn1_write_value(*param_1,"tbsRequest.requestList.?LAST.reqCert.issuerKeyHash"
                                       ,*param_4,*(undefined4 *)(param_4 + 1));
              if (iVar1 == 0) {
                iVar1 = asn1_write_value(*param_1,
                                         "tbsRequest.requestList.?LAST.reqCert.serialNumber",
                                         *param_5,*(undefined4 *)(param_5 + 1));
                if (iVar1 == 0) {
                  iVar1 = asn1_write_value(*param_1,
                                           "tbsRequest.requestList.?LAST.singleRequestExtensions",0,
                                           0);
                  if (iVar1 == 0) {
                    return 0;
                  }
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x2be
                               );
                  }
                }
                else if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x2b4);
                }
              }
              else if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x2ac);
              }
            }
            else if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x2a3);
            }
          }
          else if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x29a);
          }
        }
        else if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x290);
        }
      }
      else if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",0x287);
      }
      uVar3 = FUN_00142d80(iVar1);
      return uVar3;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x280;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_req_add_cert_id",uVar3);
  return 0xffffffce;
}

