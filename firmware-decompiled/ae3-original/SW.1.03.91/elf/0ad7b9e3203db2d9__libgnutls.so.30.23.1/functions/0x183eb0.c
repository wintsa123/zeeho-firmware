// 功能：功能未能确认；可见对 gnutls_pk_to_sign、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00183eb0
// address: 0x183eb0
// body: available
// range: 0x183eb0-0x1842e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00183eb0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  iVar1 = *param_1;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (iVar1 != 6) {
    return 0;
  }
  iVar1 = gnutls_pk_to_sign(6,param_1[1]);
  if (iVar1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_rsa_pss_params",0x1aa);
    return -0x32;
  }
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.RSAPSSParameters",&local_20);
  if (iVar1 == 0) {
    uVar2 = gnutls_digest_get_oid(param_1[1]);
    iVar1 = asn1_write_value(local_20,"hashAlgorithm.algorithm",uVar2,1);
    if (iVar1 == 0) {
      iVar1 = asn1_write_value(local_20,"hashAlgorithm.parameters",0,0);
      if (iVar1 == 0) {
        iVar1 = asn1_write_value(local_20,"maskGenAlgorithm.algorithm","1.2.840.113549.1.1.8",1);
        if (iVar1 == 0) {
          iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.AlgorithmIdentifier",&local_18);
          if (iVar1 == 0) {
            iVar1 = asn1_write_value(local_18,"algorithm",uVar2,1);
            if (iVar1 == 0) {
              iVar1 = asn1_write_value(local_18,"parameters",0,0);
              if (iVar1 == 0) {
                iVar1 = FUN_00181070(local_18,&DAT_00200366,&local_10,0);
                if (iVar1 < 0) {
                  if (_gnutls_log_level < 3) goto LAB_00184044;
                  uVar2 = 0x1e5;
                }
                else {
                  iVar1 = asn1_write_value(local_20,"maskGenAlgorithm.parameters",local_10,local_8);
                  if (iVar1 != 0) {
                    if (2 < _gnutls_log_level) {
                      uVar2 = 0x1ed;
                      goto LAB_00183fa4;
                    }
                    goto LAB_0018403c;
                  }
                  iVar1 = FUN_00193ad4(local_20,"saltLength",param_1[2]);
                  if (iVar1 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_00184044;
                    uVar2 = 0x1f5;
                  }
                  else {
                    iVar1 = FUN_00193ad4(local_20,"trailerField",1);
                    if (iVar1 < 0) {
                      if (_gnutls_log_level < 3) goto LAB_00184044;
                      uVar2 = 0x1fb;
                    }
                    else {
                      iVar1 = FUN_00181070(local_20,&DAT_00200366,param_2,0);
                      if (-1 < iVar1) {
                        iVar1 = 0;
                        goto LAB_00184044;
                      }
                      if (_gnutls_log_level < 3) goto LAB_00184044;
                      uVar2 = 0x201;
                    }
                  }
                }
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",
                            "_gnutls_x509_write_rsa_pss_params",uVar2);
                goto LAB_00184044;
              }
              if (2 < _gnutls_log_level) {
                uVar2 = 0x1de;
                goto LAB_00183fa4;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar2 = 0x1d7;
LAB_00183fa4:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_rsa_pss_params"
                          ,uVar2);
            }
          }
          else if (2 < _gnutls_log_level) {
            uVar2 = 0x1d0;
            goto LAB_00184014;
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar2 = 0x1c8;
          goto LAB_00184014;
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar2 = 0x1bf;
        goto LAB_00184014;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar2 = 0x1b8;
LAB_00184014:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_rsa_pss_params",uVar2);
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar2 = 0x1af;
    goto LAB_00183fa4;
  }
LAB_0018403c:
  iVar1 = FUN_00142d80(iVar1);
LAB_00184044:
  FUN_001830dc(&local_10);
  asn1_delete_structure(&local_18);
  asn1_delete_structure(&local_20);
  return iVar1;
}

