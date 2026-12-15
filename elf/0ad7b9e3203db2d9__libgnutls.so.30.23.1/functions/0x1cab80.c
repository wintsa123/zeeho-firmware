// 功能：功能未能确认；可见对 _gnutls_log、gnutls_ocsp_resp_get_signature_algorithm 的调用。
// rea decompile_all
// name: FUN_001cab80
// address: 0x1cab80
// body: available
// range: 0x1cab80-0x1cae2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cab80(long param_1,long param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10 [2];
  
  local_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  if (param_1 == 0 || param_2 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","_ocsp_resp_verify_direct",0x844);
    return -0x32;
  }
  iVar1 = gnutls_ocsp_resp_get_signature_algorithm();
  if (iVar1 < 0) {
    iVar2 = iVar1;
    if (_gnutls_log_level < 3) goto LAB_001cac70;
    uVar3 = 0x84a;
  }
  else {
    iVar2 = FUN_00182734(*(undefined8 *)(param_1 + 0x18),param_1 + 0x20,"tbsResponseData",&local_20)
    ;
    if (iVar2 == 0) {
      iVar2 = gnutls_pubkey_init(&local_38);
      if (iVar2 == 0) {
        if ((2 < _gnutls_log_level) &&
           (iVar2 = gnutls_x509_crt_print(param_2,1,local_10), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n","ocsp signer",local_10[0]);
          (*(code *)gnutls_free)(local_10[0]);
        }
        iVar2 = gnutls_pubkey_import_x509(local_38,param_2,0);
        if (iVar2 == 0) {
          iVar2 = gnutls_ocsp_resp_get_signature(param_1,&local_30);
          if (iVar2 == 0) {
            iVar1 = gnutls_pubkey_verify_data2(local_38,iVar1,param_4,&local_20,&local_30);
            if (iVar1 == -0x59) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","_ocsp_resp_verify_direct",0x86b);
              }
              *param_3 = 0x10;
              goto LAB_001cac70;
            }
            if (-1 < iVar1) {
              *param_3 = 0;
              goto LAB_001cac70;
            }
            iVar2 = iVar1;
            if (_gnutls_log_level < 3) goto LAB_001cac70;
            uVar3 = 0x86e;
          }
          else {
            if (_gnutls_log_level < 3) goto LAB_001cac70;
            uVar3 = 0x865;
            iVar1 = iVar2;
          }
        }
        else {
          if (_gnutls_log_level < 3) goto LAB_001cac70;
          uVar3 = 0x85f;
          iVar1 = iVar2;
        }
      }
      else {
        if (_gnutls_log_level < 3) goto LAB_001cac70;
        uVar3 = 0x857;
        iVar1 = iVar2;
      }
    }
    else {
      if (_gnutls_log_level < 3) goto LAB_001cac70;
      uVar3 = 0x851;
      iVar1 = iVar2;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","_ocsp_resp_verify_direct",uVar3);
  iVar2 = iVar1;
LAB_001cac70:
  (*(code *)gnutls_free)(local_30);
  gnutls_pubkey_deinit(local_38);
  return iVar2;
}

