// 功能：功能未能确认；可见对 gnutls_ocsp_resp_get_responder_raw_id、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_verify
// address: 0x1cb7bc
// body: available
// range: 0x1cb7bc-0x1cba3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_resp_verify
              (undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint local_24;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  char *local_10;
  undefined4 local_8;
  
  local_20 = 0;
  local_20 = FUN_001cb0b8();
  if (local_20 == 0) {
    iVar1 = gnutls_ocsp_resp_get_responder_raw_id(param_1,2,&local_18);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x930;
LAB_001cb820:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify",uVar3);
      }
    }
    else {
      iVar1 = gnutls_x509_trust_list_get_issuer_by_dn(param_2,&local_18,&local_20,0);
      (*(code *)gnutls_free)(CONCAT44(uStack_14,local_18));
      if (-1 < iVar1) goto LAB_001cb9d4;
      if (2 < _gnutls_log_level) {
        uVar3 = 0x93a;
        goto LAB_001cb820;
      }
    }
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_001bf270(param_2,local_20);
    if (iVar1 == 0) {
      local_18 = 2;
      local_10 = "1.3.6.1.5.5.7.3.9";
      local_8 = 0;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify",0x94d);
      }
      iVar1 = gnutls_x509_trust_list_verify_crt2
                        (param_2,&local_20,1,&local_18,1,param_4,&local_24,0);
      if (iVar1 == 0) {
        if (local_24 == 0) goto LAB_001cb9d4;
        if ((local_24 >> 8 & 1) == 0) {
          if ((local_24 >> 9 & 1) == 0) {
            uVar2 = 0x40;
            if ((local_24 & 0x400) == 0) {
              uVar2 = 4;
            }
          }
          else {
            uVar2 = 0x20;
          }
        }
        else {
          uVar2 = 8;
        }
        *param_3 = uVar2;
        if (_gnutls_log_level < 3) goto LAB_001cb968;
        uVar3 = 0x95a;
      }
      else {
        if (_gnutls_log_level < 3) goto LAB_001cb968;
        uVar3 = 0x954;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify",uVar3);
      goto LAB_001cb968;
    }
LAB_001cb9d4:
    iVar1 = FUN_001c7bfc(local_20);
    if (-1 < iVar1) {
      iVar1 = FUN_001cab80(param_1,local_20,param_3,param_4);
      goto LAB_001cb968;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_verify",0x963);
    }
    uVar2 = 2;
  }
  iVar1 = 0;
  *param_3 = uVar2;
LAB_001cb968:
  gnutls_x509_crt_deinit(local_20);
  return iVar1;
}

