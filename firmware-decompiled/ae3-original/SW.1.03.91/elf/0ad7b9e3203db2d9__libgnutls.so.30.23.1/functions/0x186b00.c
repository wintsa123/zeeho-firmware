// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: FUN_00186b00
// address: 0x186b00
// body: available
// range: 0x186b00-0x186f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00186b00(undefined4 param_1,char *param_2,int param_3,long param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_8;
  
  switch(param_1) {
  case 1:
  case 6:
    local_8 = 0;
    iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.RSAPublicKey",&local_8);
    if (iVar3 == 0) {
      iVar3 = asn1_der_decoding(&local_8,param_2,param_3,0);
      if (iVar3 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pubkey",0x49);
        }
        asn1_delete_structure(&local_8);
        goto LAB_00186bb4;
      }
      iVar3 = FUN_00152a78(local_8,"modulus",param_4);
      if (iVar3 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pubkey",0x52);
        }
LAB_00186c88:
        asn1_delete_structure(&local_8);
        return -0x47;
      }
      iVar3 = FUN_00152a78(local_8,"publicExponent",param_4 + 8);
      if (iVar3 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pubkey",0x59);
        }
        FUN_00186020(param_4);
        goto LAB_00186c88;
      }
      asn1_delete_structure(&local_8);
      iVar3 = 0;
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pubkey",0x42);
      }
LAB_00186bb4:
      iVar3 = FUN_00142d80(iVar3);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    *(undefined4 *)(param_4 + 0x1d0) = param_1;
    break;
  case 2:
    if (*(int *)(param_4 + 0x80) == 3) {
      iVar3 = FUN_00192fe8(param_2,param_3,param_4 + 0x18);
      if (iVar3 < 0) {
        return iVar3;
      }
      *(undefined4 *)(param_4 + 0x1d0) = 2;
      uVar1 = 4;
      goto LAB_00186d74;
    }
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x223;
    goto LAB_00186d40;
  default:
    iVar3 = -0x4e2;
    if (_gnutls_log_level < 3) {
      return -0x4e2;
    }
    uVar5 = 0x23f;
LAB_00186d40:
    pcVar4 = "_gnutls_x509_read_pubkey";
LAB_00186ddc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c",pcVar4,uVar5);
    return iVar3;
  case 4:
    iVar3 = FUN_0015b220(param_2,(long)param_3,param_4,param_4 + 8);
    if (iVar3 < 0) {
      return iVar3;
    }
    *(undefined4 *)(param_4 + 0x1d0) = 4;
    break;
  case 7:
    iVar3 = gnutls_ecc_curve_get_size(7);
    if (param_3 == iVar3) {
      iVar3 = FUN_0014df1c(param_4 + 0x98,param_2,(long)param_3);
      return iVar3;
    }
    iVar3 = -0x145;
    if (_gnutls_log_level < 3) {
      return -0x145;
    }
    pcVar4 = "_gnutls_x509_read_eddsa_pubkey";
    uVar5 = 0x7c;
    goto LAB_00186ddc;
  case 8:
  case 9:
  case 10:
    if ((param_3 < 1) || (*param_2 != '\x04')) {
      if (_gnutls_log_level < 3) {
        return -0x12e;
      }
      uVar5 = 0x8e;
    }
    else {
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      uVar2 = asn1_get_length_der(param_2,param_3,&local_8);
      if (((0 < (int)uVar2) && ((uVar2 & 1) == 0)) && (param_3 == (int)local_8 + uVar2)) {
        lVar6 = (long)(param_3 - (int)local_8 >> 1);
        iVar3 = FUN_001522a0(param_4,param_2 + (int)local_8,lVar6);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar5 = 0x9f;
        }
        else {
          iVar3 = FUN_001522a0(param_4 + 8,param_2 + (int)local_8 + lVar6,lVar6);
          if (-1 < iVar3) {
            *(undefined4 *)(param_4 + 0x80) = 2;
            *(undefined4 *)(param_4 + 0x1d0) = param_1;
            return 0;
          }
          FUN_00186020(param_4 + 8);
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar5 = 0xa4;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_pubkey",uVar5);
        return -0x19;
      }
      if (_gnutls_log_level < 3) {
        return -0x12e;
      }
      uVar5 = 0x96;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_gost_pubkey",uVar5);
    return -0x12e;
  }
  uVar1 = 2;
LAB_00186d74:
  *(undefined4 *)(param_4 + 0x80) = uVar1;
  return iVar3;
}

