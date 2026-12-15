// 功能：功能未能确认；可见对 gnutls_x509_crq_get_extension_by_oid、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crq_set_key_purpose_oid
// address: 0x18d8d0
// body: available
// range: 0x18d8d0-0x18dc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_set_key_purpose_oid(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 local_34 [4];
  undefined4 local_24;
  undefined8 local_20;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  local_20 = 0;
  local_18 = 0;
  local_34[0] = param_3;
  iVar2 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.37",0,0,&local_18,local_34);
  uVar1 = local_18;
  if (iVar2 == -0x38) {
    lVar3 = 0;
  }
  else {
    if (iVar2 != 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x97b;
      goto LAB_0018d970;
    }
    lVar3 = (*(code *)gnutls_malloc)(local_18 & 0xffffffff);
    if (lVar3 == 0) {
      iVar2 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar4 = 0x96a;
      goto LAB_0018d970;
    }
    iVar2 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.37",0,lVar3,&local_18,local_34);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_purpose_oid",0x974);
      }
      (*(code *)gnutls_free)(lVar3);
      return iVar2;
    }
  }
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.ExtKeyUsageSyntax",&local_20);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_purpose_oid",0x982);
    }
    (*(code *)gnutls_free)(lVar3);
    goto LAB_0018dac8;
  }
  if (lVar3 == 0) {
LAB_0018db58:
    iVar2 = asn1_write_value(local_20,&DAT_00200366,&DAT_0020e948,1);
    if (iVar2 == 0) {
      iVar2 = asn1_write_value(local_20,"?LAST",param_2,1);
      if (iVar2 == 0) {
        iVar2 = FUN_00181070(local_20,&DAT_00200366,auStack_10,0);
        asn1_delete_structure(&local_20);
        if (iVar2 == 0) {
          iVar2 = FUN_00191ee4(param_1,"2.5.29.37",auStack_10,local_34[0]);
          FUN_0018a7c8(auStack_10);
          if (-1 < iVar2) {
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x9b4;
LAB_0018d970:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_purpose_oid",uVar4);
          return iVar2;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_purpose_oid",0x9ac);
        }
        goto LAB_0018dac8;
      }
      if (2 < _gnutls_log_level) {
        uVar4 = 0x9a3;
        goto LAB_0018db28;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar4 = 0x99a;
LAB_0018db28:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_purpose_oid",uVar4);
    }
  }
  else {
    local_24 = (undefined4)uVar1;
    iVar2 = asn1_der_decoding2(&local_20,lVar3,&local_24,6,0);
    (*(code *)gnutls_free)(lVar3);
    if (iVar2 == 0) goto LAB_0018db58;
    if (2 < _gnutls_log_level) {
      uVar4 = 0x98e;
      goto LAB_0018db28;
    }
  }
  asn1_delete_structure(&local_20);
LAB_0018dac8:
  iVar2 = FUN_00142d80(iVar2);
  return iVar2;
}

