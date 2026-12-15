// 功能：功能未能确认；可见对 gnutls_ecc_curve_get_name、snprintf 的调用。
// rea decompile_all
// name: FUN_001724c0
// address: 0x1724c0
// body: available
// range: 0x1724c0-0x17284b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001724c0(int param_1,uint param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5,
                void *param_6,uint param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  long local_60;
  undefined8 local_58;
  void *local_50;
  uint local_48;
  undefined8 local_40;
  undefined4 local_38;
  void *local_30;
  uint local_28;
  char acStack_20 [32];
  
  local_60 = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  if (param_1 - 8U < 3 || param_1 == 4) {
    uVar4 = gnutls_ecc_curve_get_name(param_2 & 0x7fffffff);
    snprintf(acStack_20,0x20,"%s",uVar4);
  }
  else {
    snprintf(acStack_20,0x20,"%u",param_2);
  }
  iVar1 = gnutls_privkey_init(&local_58);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x1b9;
LAB_00172558:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_known_sig",uVar4);
    return iVar1;
  }
  iVar1 = gnutls_pubkey_init(&local_60);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x1bd;
    goto LAB_00172558;
  }
  local_40 = param_4;
  local_38 = param_5;
  iVar1 = gnutls_privkey_import_x509_raw(local_58,&local_40,1,0,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00172648;
    uVar4 = 0x1c8;
LAB_00172624:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_known_sig",uVar4);
  }
  else {
    iVar1 = gnutls_privkey_get_pk_algorithm(local_58,0);
    if (iVar1 != param_1) goto LAB_001726bc;
    local_30 = param_6;
    local_28 = param_7;
    if (param_8 == 0) {
LAB_0017276c:
      iVar1 = gnutls_pubkey_import_privkey(local_60,local_58,0,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00172648;
        uVar4 = 0x1f5;
        goto LAB_00172624;
      }
      uVar2 = gnutls_pk_to_sign(param_1,param_3);
      iVar1 = gnutls_pubkey_verify_data2(local_60,uVar2,0,&PTR_s_Hello_there__002790c8,&local_30);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x1fe;
          goto LAB_00172744;
        }
      }
      else {
        iVar1 = gnutls_pubkey_verify_data2(local_60,uVar2,0,&PTR_s_Hello_there__002790d8,&local_30);
        if (iVar1 == -0x59) {
          iVar1 = 0;
          goto LAB_00172648;
        }
        if (2 < _gnutls_log_level) {
          uVar4 = 0x20a;
          goto LAB_00172744;
        }
      }
    }
    else {
      iVar1 = gnutls_privkey_sign_data(local_58,param_3,0,&PTR_s_Hello_there__002790c8,&local_50);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00172648;
        uVar4 = 0x1da;
        goto LAB_00172624;
      }
      if ((local_48 == local_28) && (iVar1 = memcmp(local_50,local_30,(ulong)local_48), iVar1 == 0))
      goto LAB_0017276c;
      if (_gnutls_log_level < 3) goto LAB_001726bc;
      uVar4 = 0x1ec;
LAB_00172744:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_known_sig",uVar4);
    }
LAB_001726bc:
    iVar1 = -400;
  }
LAB_00172648:
  (*(code *)gnutls_free)(local_50);
  if (local_60 != 0) {
    gnutls_pubkey_deinit();
  }
  gnutls_privkey_deinit(local_58);
  if (iVar1 == 0) {
    if (_gnutls_log_level < 2) {
      return 0;
    }
    uVar4 = gnutls_pk_get_name(param_1);
    pcVar3 = "%s-%s-known-sig self test succeeded\n";
  }
  else {
    if (_gnutls_log_level < 2) {
      return iVar1;
    }
    uVar4 = gnutls_pk_get_name(param_1);
    pcVar3 = "%s-%s-known-sig self test failed\n";
  }
  _gnutls_log(2,pcVar3,uVar4,acStack_20);
  return iVar1;
}

