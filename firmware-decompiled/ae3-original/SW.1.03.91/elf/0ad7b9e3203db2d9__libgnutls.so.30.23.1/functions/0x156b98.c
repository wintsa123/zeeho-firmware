// 功能：功能未能确认；可见对 gnutls_pubkey_get_pk_algorithm、gnutls_privkey_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_00156b98
// address: 0x156b98
// body: available
// range: 0x156b98-0x156e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00156b98(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_20 = "test text";
  local_18 = 9;
  local_10 = 0;
  local_8 = 0;
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    return 0;
  }
  iVar2 = gnutls_pubkey_get_pk_algorithm
                    (**(undefined8 **)
                       (*(long *)(param_1 + 0x18) + (ulong)(*(int *)(param_1 + 0x20) - 1) * 0x238),0
                    );
  iVar3 = gnutls_privkey_get_pk_algorithm
                    (*(undefined8 *)
                      (*(long *)(param_1 + 0x18) + (ulong)(*(int *)(param_1 + 0x20) - 1) * 0x238 +
                      0x230),0);
  if ((iVar2 != 1 && iVar2 != 6) || (bVar1 = iVar3 != 6, bVar1 && iVar3 != 1)) {
    if (iVar2 != iVar3) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","_gnutls_check_key_cert_match",0x38e);
      }
      if (_gnutls_log_level < 2) {
        return 0xffffffc4;
      }
      uVar5 = gnutls_pk_get_name(iVar3);
      uVar6 = gnutls_pk_get_name(iVar2);
      _gnutls_log(2,"key is %s, certificate is %s\n",uVar5,uVar6);
      return 0xffffffc4;
    }
  }
  else {
    if (iVar2 == 1 && !bVar1) {
      if (_gnutls_log_level < 2) {
        return 0xffffffc4;
      }
      _gnutls_log(2,"you cannot mix an RSA-PSS key with an RSA certificate\n");
      return 0xffffffc4;
    }
    if (iVar2 == 6 || !bVar1) {
      iVar2 = 6;
      uVar4 = 6;
      goto LAB_00156ccc;
    }
  }
  if (iVar2 == 8) {
    uVar4 = 0xf;
  }
  else if (iVar2 == 9) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = 0x11;
    if (iVar2 != 10) {
      uVar4 = 6;
    }
  }
LAB_00156ccc:
  uVar4 = gnutls_pk_to_sign(iVar2,uVar4);
  iVar2 = gnutls_privkey_sign_data2
                    (*(undefined8 *)
                      (*(long *)(param_1 + 0x18) + (ulong)(*(int *)(param_1 + 0x20) - 1) * 0x238 +
                      0x230),uVar4,0,&local_20,&local_10);
  if (iVar2 < 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"%s: failed signing\n","_gnutls_check_key_cert_match");
    }
  }
  else {
    iVar2 = gnutls_pubkey_verify_data2
                      (**(undefined8 **)
                         (*(long *)(param_1 + 0x18) + (ulong)(*(int *)(param_1 + 0x20) - 1) * 0x238)
                       ,uVar4,0x30,&local_20,&local_10);
    (*(code *)gnutls_free)(local_10);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","_gnutls_check_key_cert_match",0x3b3);
      }
      return 0xffffffc4;
    }
  }
  return 0;
}

