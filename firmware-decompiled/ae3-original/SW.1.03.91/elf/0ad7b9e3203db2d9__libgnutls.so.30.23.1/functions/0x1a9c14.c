// 功能：功能未能确认；可见对 gnutls_pk_get_oid、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_001a9c14
// address: 0x1a9c14
// body: available
// range: 0x1a9c14-0x1aa39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a9c14(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 local_31;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  ulong local_10 [2];
  
  local_31 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  lVar2 = gnutls_pk_get_oid(*(undefined4 *)(param_1 + 0x1d0));
  if (lVar2 == 0) {
    iVar1 = -0x4e2;
    if (_gnutls_log_level < 3) {
      return -0x4e2;
    }
    uVar3 = 0xb0;
    goto LAB_001a9c74;
  }
  iVar1 = FUN_001842e8(param_1,&local_30);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0xb7;
    goto LAB_001a9c74;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-8-PrivateKeyInfo",param_3);
  if (iVar1 != 0) {
    if (_gnutls_log_level < 3) goto LAB_001aa310;
    uVar3 = 0xbf;
    goto LAB_001a9d28;
  }
  iVar1 = asn1_write_value(*param_3,"version",&local_31,1);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 200;
      goto LAB_001a9d28;
    }
    goto LAB_001aa310;
  }
  iVar1 = asn1_write_value(*param_3,"privateKeyAlgorithm.algorithm",lVar2,1);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0xd4;
      goto LAB_001a9d28;
    }
    goto LAB_001aa310;
  }
  iVar1 = asn1_write_value(*param_3,"privateKeyAlgorithm.parameters",local_30,local_28);
  FUN_001a9bc8(&local_30);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0xdf;
      goto LAB_001a9d28;
    }
    goto LAB_001aa310;
  }
  local_10[0] = 0;
  switch(*(undefined4 *)(param_1 + 0x1d0)) {
  case 1:
  case 4:
  case 6:
    iVar1 = FUN_00181358(*(undefined8 *)(param_1 + 0x1e0),&DAT_00200366,0,&DAT_00200366,&local_20);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x72;
        goto LAB_001a9fa8;
      }
      goto LAB_001a9f54;
    }
    goto LAB_001aa014;
  case 2:
    iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.DSAPublicKey",local_10);
    if (iVar1 == 0) {
      iVar1 = FUN_00152a90(local_10[0],&DAT_00200366,*(undefined8 *)(param_1 + 0x20),1);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x85;
LAB_001a9fa8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_encode_privkey",uVar3);
        }
      }
      else {
        iVar1 = FUN_00181070(local_10[0],&DAT_00200366,&local_20,0);
        if (-1 < iVar1) {
LAB_001aa008:
          asn1_delete_structure2(local_10,1);
          goto LAB_001aa014;
        }
        if (2 < _gnutls_log_level) {
          uVar3 = 0x8a;
          goto LAB_001a9fa8;
        }
      }
      goto LAB_001a9f54;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_encode_privkey",0x7d);
    }
    iVar1 = FUN_00142d80(iVar1);
    goto LAB_001aa104;
  default:
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_encode_privkey",0x92);
    }
    iVar1 = -0x32;
    break;
  case 7:
    iVar1 = FUN_00180f2c(7,*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),&local_20
                        );
    if (-1 < iVar1) goto LAB_001aa014;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_encode_privkey",0x4e);
    }
    break;
  case 8:
  case 9:
  case 10:
    iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.GOSTPrivateKey",local_10);
    if (iVar1 == 0) {
      iVar1 = FUN_00152ab0(local_10[0],&DAT_00200366,*(undefined8 *)(param_1 + 0x10));
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x5e;
          goto LAB_001a9fa8;
        }
      }
      else {
        iVar1 = FUN_00181070(local_10[0],&DAT_00200366,&local_20,0);
        if (-1 < iVar1) goto LAB_001aa008;
        if (2 < _gnutls_log_level) {
          uVar3 = 100;
          goto LAB_001a9fa8;
        }
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_encode_privkey",0x57);
      }
      iVar1 = FUN_00142d80(iVar1);
    }
LAB_001a9f54:
    asn1_delete_structure2(local_10,1);
    asn1_delete_structure(local_10);
LAB_001aa104:
    if (iVar1 < 0) break;
LAB_001aa014:
    iVar1 = asn1_write_value(*param_3,"privateKey",local_20,local_18);
    FUN_001a9bc8(&local_20);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0xf3;
LAB_001a9d28:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_private_key_info",uVar3);
      }
LAB_001aa310:
      iVar1 = FUN_00142d80(iVar1);
      goto LAB_001a9ec8;
    }
    if (((*(uint *)(param_1 + 0x84) & 1) == 0) || (*(int *)(param_1 + 0xb8) == 0)) {
      iVar1 = asn1_write_value(*param_3,"attributes",0,0);
      if (iVar1 == 0) {
LAB_001aa2a0:
        local_10[0] = local_10[0] & 0xffffffff00000000;
        iVar1 = asn1_der_coding(*param_3,&DAT_00200366,0,local_10,0);
        if (iVar1 == 0xc) {
          *(int *)(param_2 + 1) = (int)local_10[0];
          lVar2 = (*(code *)gnutls_malloc)((long)(int)local_10[0]);
          *param_2 = lVar2;
          if (lVar2 == 0) {
            iVar1 = -0x19;
            if (_gnutls_log_level < 3) {
              return -0x19;
            }
            uVar3 = 0x122;
LAB_001a9c74:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_private_key_info",uVar3
                       );
            return iVar1;
          }
          iVar1 = asn1_der_coding(*param_3,&DAT_00200366,lVar2,local_10,0);
          if (iVar1 == 0) {
            return 0;
          }
          if (2 < _gnutls_log_level) {
            uVar3 = 0x128;
            goto LAB_001a9d28;
          }
        }
        else if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_private_key_info",0x118);
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar3 = 0x10d;
        goto LAB_001a9d28;
      }
      goto LAB_001aa310;
    }
    iVar1 = FUN_00190ebc(param_1,local_10);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001a9ec8;
      uVar3 = 0xfe;
    }
    else {
      iVar1 = FUN_00190ac4(*param_3,"attributes","1.3.6.1.4.1.2312.18.8.1",local_10);
      (*(code *)gnutls_free)(local_10[0]);
      if (-1 < iVar1) goto LAB_001aa2a0;
      if (_gnutls_log_level < 3) goto LAB_001a9ec8;
      uVar3 = 0x105;
    }
    goto LAB_001a9ea8;
  }
  if (2 < _gnutls_log_level) {
    uVar3 = 0xe9;
LAB_001a9ea8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","encode_to_private_key_info",uVar3);
  }
LAB_001a9ec8:
  asn1_delete_structure2(param_3,1);
  FUN_001a9b8c(&local_30);
  FUN_001a9bc8(&local_20);
  return iVar1;
}

