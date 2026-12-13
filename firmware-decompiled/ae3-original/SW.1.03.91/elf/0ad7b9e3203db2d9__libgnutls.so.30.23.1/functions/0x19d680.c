// 功能：功能未能确认；可见对 _gnutls_log、asn1_der_decoding 的调用。
// rea decompile_all
// name: gnutls_pkcs7_import
// address: 0x19d680
// body: available
// range: 0x19d680-0x19dc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs7_import(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  char *__s1;
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_3d;
  undefined4 local_3c;
  int local_38;
  int iStack_34;
  long local_30;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return -0x32;
  }
  local_20 = *param_2;
  local_18 = *(undefined4 *)(param_2 + 1);
  if (param_3 == 1) {
    iVar2 = FUN_0014b800("PKCS7",local_20,local_18,&local_20);
    bVar1 = true;
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_import",0x104);
      return iVar2;
    }
  }
  else {
    bVar1 = false;
  }
  if ((*(int *)(param_1 + 0x14) == 0) || (iVar2 = FUN_0019ccf0(param_1), -1 < iVar2)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    iVar2 = asn1_der_decoding(param_1,local_20,local_18,0);
    if (iVar2 == 0) {
      __s1 = (char *)(param_1 + 1);
      local_3c = 0x7f;
      local_10 = 0;
      local_8 = 0;
      iVar2 = asn1_read_value(*param_1,"contentType",__s1,&local_3c);
      if (iVar2 == 0) {
        iVar2 = strcmp(__s1,"1.2.840.113549.1.7.2");
        if (iVar2 == 0) {
          iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-7-SignedData",&local_30);
          if (iVar2 != 0) {
            if (2 < _gnutls_log_level) {
              uVar3 = 0x47;
              goto LAB_0019d830;
            }
            goto LAB_0019d854;
          }
          iVar2 = FUN_00180694(*param_1,"content",&local_10);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar3 = 0x50;
LAB_0019d984:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","_decode_pkcs7_signed_data",uVar3);
            }
          }
          else {
            iVar2 = asn1_der_decoding(&local_30,local_10,local_8,0);
            if (iVar2 == 0) {
              local_3c = 0x7f;
              iVar2 = asn1_read_value(local_30,"encapContentInfo.eContentType",__s1,&local_3c);
              if (iVar2 == 0) {
                iVar2 = strcmp(__s1,"1.2.840.113549.1.7.1");
                if (((iVar2 != 0) && (iVar2 = strcmp(__s1,"1.2.840.113549.1.7.5"), iVar2 != 0)) &&
                   (1 < _gnutls_log_level)) {
                  _gnutls_log(2,
                              "Unknown PKCS#7 Encapsulated Content OID \'%s\'; treating as raw data\n"
                              ,__s1);
                }
                iVar2 = FUN_00180d00(local_30,"encapContentInfo.eContent",param_1 + 0x11,7,1);
                if (iVar2 < 0) {
                  iVar2 = FUN_00180694(local_30,"encapContentInfo.eContent",param_1 + 0x11);
                  if (iVar2 < 0) {
                    param_1[0x11] = 0;
                    *(undefined4 *)(param_1 + 0x12) = 0;
                  }
                  else {
                    iVar2 = asn1_get_tag_der(param_1[0x11],*(undefined4 *)(param_1 + 0x12),
                                             &uStack_3d,&local_38,auStack_28);
                    if (iVar2 != 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","_decode_pkcs7_signed_data",
                                    0x80);
                      }
                      goto LAB_0019da08;
                    }
                    iVar2 = asn1_get_length_ber(param_1[0x11] + (long)local_38,
                                                *(int *)(param_1 + 0x12) - local_38,&iStack_34);
                    if (iVar2 < 0) {
                      iVar2 = -0x45;
                      if (2 < _gnutls_log_level) {
                        uVar3 = 0x87;
                        goto LAB_0019d984;
                      }
                      goto LAB_0019da10;
                    }
                    local_38 = local_38 + iStack_34;
                    memmove((void *)param_1[0x11],(void *)((long)param_1[0x11] + (long)local_38),
                            (ulong)(uint)(*(int *)(param_1 + 0x12) - local_38));
                    *(int *)(param_1 + 0x12) = *(int *)(param_1 + 0x12) - local_38;
                  }
                }
                param_1[0x13] = local_30;
                (*(code *)gnutls_free)(local_10);
                iVar2 = 0;
                goto LAB_0019d78c;
              }
              if (2 < _gnutls_log_level) {
                uVar3 = 99;
                goto LAB_0019d9e0;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar3 = 0x59;
LAB_0019d9e0:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","_decode_pkcs7_signed_data",uVar3);
            }
LAB_0019da08:
            iVar2 = FUN_00142d80(iVar2);
          }
LAB_0019da10:
          (*(code *)gnutls_free)(local_10);
          if (local_30 != 0) {
            asn1_delete_structure(&local_30);
          }
          goto LAB_0019d860;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","_decode_pkcs7_signed_data",0x3f);
        }
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Unknown PKCS7 Content OID \'%s\'\n",__s1);
        }
        iVar2 = -0x61;
      }
      else {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x3a;
LAB_0019d830:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","_decode_pkcs7_signed_data",uVar3);
        }
LAB_0019d854:
        iVar2 = FUN_00142d80(iVar2);
LAB_0019d860:
        if (-1 < iVar2) {
          iVar2 = 0;
          goto LAB_0019d78c;
        }
      }
      if (_gnutls_log_level < 3) goto LAB_0019d78c;
      uVar3 = 0x11f;
    }
    else {
      iVar2 = FUN_00142d80();
      if (_gnutls_log_level < 3) goto LAB_0019d78c;
      uVar3 = 0x117;
    }
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_0019d78c;
    uVar3 = 0x10e;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_import",uVar3);
LAB_0019d78c:
  if (bVar1) {
    FUN_0019ccb4(&local_20);
  }
  return iVar2;
}

