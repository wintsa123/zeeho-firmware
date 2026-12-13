// 功能：功能未能确认；可见对 asn1_create_element、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_0019b6ac
// address: 0x19b6ac
// body: available
// range: 0x19b6ac-0x19ba4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019b6ac(int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_8;
  
  local_8 = 0;
  if (param_1 == 4) {
    iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-CRLBag",&local_8);
    if (iVar1 == 0) {
      iVar1 = asn1_write_value(local_8,"crlId","1.2.840.113549.1.9.23.1",1);
      if (iVar1 == 0) {
        iVar1 = FUN_001816f8(local_8,"crlValue",param_2,7);
        if (-1 < iVar1) goto LAB_0019ba04;
        if (_gnutls_log_level < 3) goto LAB_0019b758;
        uVar2 = 0x13e;
        goto LAB_0019b7dc;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0x135;
        goto LAB_0019b840;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar2 = 0x12e;
LAB_0019b840:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_bag.c","_pkcs12_encode_crt_bag",uVar2);
    }
  }
  else if (param_1 == 5) {
    iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-SecretBag",&local_8);
    if (iVar1 == 0) {
      iVar1 = asn1_write_value(local_8,"secretTypeId","1.2.840.113549.1.9.25.3",1);
      if (iVar1 == 0) {
        iVar1 = FUN_001816f8(local_8,"secretValue",param_2,7);
        if (-1 < iVar1) goto LAB_0019ba04;
        if (_gnutls_log_level < 3) goto LAB_0019b758;
        uVar2 = 0x159;
        goto LAB_0019b7dc;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0x150;
        goto LAB_0019b840;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar2 = 0x147;
      goto LAB_0019b840;
    }
  }
  else {
    if (param_1 != 3) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_bag.c","_pkcs12_encode_crt_bag",0x15f);
      }
      asn1_delete_structure(&local_8);
      return -0x4e2;
    }
    iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-CertBag",&local_8);
    if (iVar1 == 0) {
      iVar1 = asn1_write_value(local_8,"certId","1.2.840.113549.1.9.22.1",1);
      if (iVar1 == 0) {
        iVar1 = FUN_001816f8(local_8,"certValue",param_2,7);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019b758;
          uVar2 = 0x125;
        }
        else {
LAB_0019ba04:
          iVar1 = FUN_00181070(local_8,&DAT_00200366,param_3,0);
          if (-1 < iVar1) {
            asn1_delete_structure(&local_8);
            return 0;
          }
          if (_gnutls_log_level < 3) goto LAB_0019b758;
          uVar2 = 0x167;
        }
LAB_0019b7dc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_bag.c","_pkcs12_encode_crt_bag",uVar2);
        goto LAB_0019b758;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0x11c;
        goto LAB_0019b728;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar2 = 0x115;
LAB_0019b728:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_bag.c","_pkcs12_encode_crt_bag",uVar2);
    }
  }
  iVar1 = FUN_00142d80(iVar1);
LAB_0019b758:
  asn1_delete_structure(&local_8);
  return iVar1;
}

