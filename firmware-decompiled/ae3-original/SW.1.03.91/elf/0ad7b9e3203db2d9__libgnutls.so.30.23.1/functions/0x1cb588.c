// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_equals 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_verify_direct
// address: 0x1cb588
// body: available
// range: 0x1cb588-0x1cb7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_resp_verify_direct(long param_1,long param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long local_28 [2];
  uint local_14;
  undefined8 local_10 [2];
  
  local_28[0] = param_2;
  if (param_2 == 0 || param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify_direct",0x8cd);
    return -0x32;
  }
  lVar4 = FUN_001cb0b8();
  if (lVar4 == 0) {
    lVar4 = local_28[0];
  }
  else {
    iVar1 = gnutls_x509_crt_equals(lVar4,local_28[0]);
    if (iVar1 == 0) {
      iVar1 = gnutls_x509_crt_verify(lVar4,local_28,1,param_4,&local_14);
      if (iVar1 == 0) {
        if (local_14 == 0) {
          iVar2 = FUN_001c7bfc(lVar4);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify_direct",0x8eb);
            }
            *param_3 = 2;
            goto LAB_001cb6a4;
          }
          goto LAB_001cb620;
        }
        if ((2 < _gnutls_log_level) &&
           (iVar2 = gnutls_certificate_verification_status_print(local_14,1,local_10,0), -1 < iVar2)
           ) {
          _gnutls_log(3,"%s: %s\n","cert verification",local_10[0]);
          (*(code *)gnutls_free)(local_10[0]);
        }
        if ((local_14 >> 8 & 1) == 0) {
          if ((local_14 >> 9 & 1) == 0) {
            uVar3 = 0x40;
            if ((local_14 & 0x400) == 0) {
              uVar3 = 4;
            }
          }
          else {
            uVar3 = 0x20;
          }
        }
        else {
          uVar3 = 8;
        }
        *param_3 = uVar3;
        if (_gnutls_log_level < 3) goto LAB_001cb6a4;
        uVar5 = 0x8e4;
      }
      else {
        if (_gnutls_log_level < 3) goto LAB_001cb6a4;
        uVar5 = 0x8dd;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify_direct",uVar5);
      goto LAB_001cb6a4;
    }
  }
LAB_001cb620:
  iVar1 = FUN_001cab80(param_1,lVar4,param_3,param_4);
LAB_001cb6a4:
  if (local_28[0] != lVar4) {
    gnutls_x509_crt_deinit(lVar4);
  }
  return iVar1;
}

