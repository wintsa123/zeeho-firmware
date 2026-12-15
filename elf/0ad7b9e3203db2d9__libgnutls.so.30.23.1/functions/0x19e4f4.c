// 功能：功能未能确认；可见对 asn1_number_of_elements、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pkcs7_get_signature_info
// address: 0x19e4f4
// body: available
// range: 0x19e4f4-0x19ec37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs7_get_signature_info(long param_1,int param_2,int *param_3)

{
  uint param3;
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint local_228 [4];
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  char acStack_200 [128];
  undefined1 auStack_180 [128];
  char acStack_100 [256];
  
  local_210 = 0;
  local_208 = 0;
  if (param_1 == 0) {
    return -0x32;
  }
  memset(param_3,0,0xa0);
  param_3[0x12] = -1;
  param_3[0x13] = -1;
  iVar2 = asn1_number_of_elements(*(undefined8 *)(param_1 + 0x98),"signerInfos",local_228);
  if ((iVar2 != 0) || (param3 = param_2 + 1, local_228[0] < param3)) {
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_signature_info",0x241);
    return -0x38;
  }
  snprintf(acStack_100,0x100,"signerInfos.?%u.signatureAlgorithm.algorithm",param3);
  puVar1 = local_228 + 1;
  local_228[1] = 0x7f;
  iVar2 = asn1_read_value(*(undefined8 *)(param_1 + 0x98),acStack_100,acStack_200,puVar1);
  if (iVar2 != 0) {
    if (_gnutls_log_level < 3) {
      return -0x69;
    }
    uVar4 = 0x24a;
    goto LAB_0019e638;
  }
  iVar2 = gnutls_oid_to_sign(acStack_200);
  if (iVar2 == 0) {
    iVar2 = gnutls_oid_to_pk(acStack_200);
    if (iVar2 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x69;
      }
      uVar4 = 0x253;
LAB_0019e638:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_signature_info",uVar4);
      return -0x69;
    }
    snprintf(acStack_100,0x100,"signerInfos.?%u.digestAlgorithm.algorithm",param3);
    local_228[1] = 0x7f;
    iVar3 = asn1_read_value(*(undefined8 *)(param_1 + 0x98),acStack_100,acStack_200,puVar1);
    if (iVar3 != 0) {
      if (_gnutls_log_level < 3) {
        return -0x69;
      }
      uVar4 = 0x25e;
      goto LAB_0019e638;
    }
    iVar3 = gnutls_oid_to_digest(acStack_200);
    if (iVar3 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x69;
      }
      uVar4 = 0x264;
      goto LAB_0019e638;
    }
    iVar2 = gnutls_pk_to_sign(iVar2,iVar3);
    if (iVar2 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x69;
      }
      uVar4 = 0x26a;
      goto LAB_0019e638;
    }
  }
  *param_3 = iVar2;
  snprintf(acStack_100,0x100,"signerInfos.?%u.signature",param3);
  iVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x98),acStack_100,param_3 + 2);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0019e7b0;
    uVar4 = 0x275;
  }
  else {
    snprintf(acStack_100,0x100,"signerInfos.?%u.sid.issuerAndSerialNumber.issuer.rdnSequence",param3
            );
    iVar2 = FUN_00181070(*(undefined8 *)(param_1 + 0x98),acStack_100,param_3 + 6,0);
    if (iVar2 < 0) {
      snprintf(acStack_100,0x100,"signerInfos.?%u.sid.subjectKeyIdentifier",param3);
      iVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x98),acStack_100,param_3 + 0xe);
      if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_signature_info",0x295);
      }
    }
    else {
      snprintf(acStack_100,0x100,"signerInfos.?%u.sid.issuerAndSerialNumber.serialNumber",param3);
      iVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x98),acStack_100,param_3 + 10);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0019e7b0;
        uVar4 = 0x28a;
        goto LAB_0019e78c;
      }
    }
    if ((*(long *)(param_3 + 0xe) == 0) && (*(long *)(param_3 + 6) == 0)) {
      iVar2 = -0x12e;
      if (_gnutls_log_level < 3) goto LAB_0019e7b0;
      uVar4 = 0x29a;
    }
    else {
      uVar5 = 0;
      while( true ) {
        uVar5 = uVar5 + 1;
        snprintf(acStack_100,0x100,"signerInfos.?%u.signedAttrs.?%u.type",param3,uVar5);
        local_228[1] = 0x7f;
        iVar2 = asn1_read_value(*(undefined8 *)(param_1 + 0x98),acStack_100,acStack_200,puVar1);
        if (iVar2 != 0) break;
        snprintf(acStack_100,0x100,"signerInfos.?%u.signedAttrs.?%u.values.?1",param3,uVar5);
        iVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x98),acStack_100,&local_210);
        if (iVar2 == -0x43) {
          local_210 = 0;
          local_208 = 0;
        }
        else if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019e7b0;
          uVar4 = 0x2b1;
          goto LAB_0019e78c;
        }
        iVar2 = gnutls_pkcs7_add_attr(param_3 + 0x14,acStack_200,&local_210,0);
        (*(code *)gnutls_free)(local_210);
        local_210 = 0;
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019e7b0;
          uVar4 = 0x2ba;
          goto LAB_0019e78c;
        }
        iVar2 = strcmp(acStack_200,"1.2.840.113549.1.9.5");
        if (iVar2 == 0) {
          local_218 = 0;
          iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.Time",&local_218);
          if (iVar2 == 0) {
            local_228[2] = 0x80;
            iVar2 = asn1_read_value(*(undefined8 *)(param_1 + 0x98),acStack_100,auStack_180,
                                    local_228 + 2);
            if (iVar2 != 0) {
              if (2 < _gnutls_log_level) {
                uVar4 = 0x1ef;
                goto LAB_0019ea64;
              }
              goto LAB_0019ea44;
            }
            local_228[3] = local_228[2];
            iVar2 = asn1_der_decoding2(&local_218,auStack_180,local_228 + 3,6,0);
            if (iVar2 != 0) {
              if (2 < _gnutls_log_level) {
                uVar4 = 0x1f6;
                goto LAB_0019ea64;
              }
              goto LAB_0019ea44;
            }
            uVar4 = FUN_001877e8(local_218,&DAT_00200366,0);
          }
          else {
            if (2 < _gnutls_log_level) {
              uVar4 = 0x1e7;
LAB_0019ea64:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","parse_time",uVar4);
            }
LAB_0019ea44:
            uVar4 = 0xffffffffffffffff;
          }
          asn1_delete_structure(&local_218);
          *(undefined8 *)(param_3 + 0x12) = uVar4;
        }
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        snprintf(acStack_100,0x100,"signerInfos.?%u.unsignedAttrs.?%u.type",param3,uVar5);
        local_228[1] = 0x7f;
        iVar2 = asn1_read_value(*(undefined8 *)(param_1 + 0x98),acStack_100,acStack_200,puVar1);
        if (iVar2 != 0) {
          return 0;
        }
        snprintf(acStack_100,0x100,"signerInfos.?%u.unsignedAttrs.?%u.values.?1",param3,uVar5);
        iVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x98),acStack_100,&local_210);
        if (iVar2 == -0x43) {
          local_210 = 0;
          local_208 = 0;
        }
        else if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019e7b0;
          uVar4 = 0x2d6;
          goto LAB_0019e78c;
        }
        iVar2 = gnutls_pkcs7_add_attr(param_3 + 0x16,acStack_200,&local_210,0);
        (*(code *)gnutls_free)(local_210);
        local_210 = 0;
      } while (-1 < iVar2);
      if (_gnutls_log_level < 3) goto LAB_0019e7b0;
      uVar4 = 0x2e0;
    }
  }
LAB_0019e78c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_get_signature_info",uVar4);
LAB_0019e7b0:
  (*(code *)gnutls_free)(local_210);
  gnutls_pkcs7_signature_info_deinit(param_3);
  return iVar2;
}

