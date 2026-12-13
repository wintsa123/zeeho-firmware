// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crq_get_attribute_by_oid 的调用。
// rea decompile_all
// name: gnutls_x509_crq_get_extension_info
// address: 0x18beac
// body: available
// range: 0x18beac-0x18c25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_get_extension_info
              (long param_1,int param_2,undefined8 param_3,long *param_4,uint *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  char local_d0 [16];
  char acStack_c0 [192];
  
  local_e0 = 0;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x52b;
LAB_0018beec:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_extension_info",uVar3);
    return iVar1;
  }
  iVar1 = gnutls_x509_crq_get_attribute_by_oid(param_1,"1.2.840.113549.1.9.14",0,0,&local_e0);
  if (iVar1 == -0x33) {
    lVar2 = (*(code *)gnutls_malloc)(local_e0);
    if (lVar2 == 0) {
      iVar1 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar3 = 0x538;
      goto LAB_0018beec;
    }
    iVar1 = gnutls_x509_crq_get_attribute_by_oid(param_1,"1.2.840.113549.1.9.14",0,lVar2,&local_e0);
  }
  else {
    lVar2 = 0;
  }
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_extension_info",0x543);
    }
    goto LAB_0018c008;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.Extensions",&local_d8);
  if (iVar1 == 0) {
    local_e4 = (undefined4)local_e0;
    iVar1 = asn1_der_decoding2(&local_d8,lVar2,&local_e4,6,0);
    if (iVar1 == 0) {
      snprintf(acStack_c0,0xc0,"?%u.extnID",param_2 + 1U);
      local_e8 = (int)*param_4;
      iVar1 = asn1_read_value(local_d8,acStack_c0,param_3,&local_e8);
      *param_4 = (long)local_e8;
      if (iVar1 == 2) {
        iVar1 = -0x38;
        asn1_delete_structure(&local_d8);
        goto LAB_0018c008;
      }
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_extension_info",0x563);
        }
        asn1_delete_structure(&local_d8);
      }
      else {
        snprintf(acStack_c0,0xc0,"?%u.critical",param_2 + 1U);
        local_e8 = 10;
        iVar1 = asn1_read_value(local_d8,acStack_c0,local_d0,&local_e8);
        asn1_delete_structure(&local_d8);
        if (-1 < iVar1) {
          iVar1 = 0;
          if (param_5 != (uint *)0x0) {
            *param_5 = (uint)(local_d0[0] == 'T');
          }
          goto LAB_0018c008;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_extension_info",0x570);
        }
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_extension_info",0x552);
      }
      asn1_delete_structure(&local_d8);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_extension_info",0x54b);
  }
  iVar1 = FUN_00142d80(iVar1);
LAB_0018c008:
  (*(code *)gnutls_free)(lVar2);
  return iVar1;
}

