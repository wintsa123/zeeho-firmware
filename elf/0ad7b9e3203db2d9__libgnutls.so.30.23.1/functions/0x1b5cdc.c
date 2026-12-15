// 功能：功能未能确认；可见对 _gnutls_log、asn1_der_decoding2 的调用。
// rea decompile_all
// name: gnutls_x509_crt_import
// address: 0x1b5cdc
// body: available
// range: 0x1b5cdc-0x1b6253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_import(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x1fa;
    goto LAB_001b5d10;
  }
  puVar1 = param_1 + 0xb;
  if (*(int *)((long)param_1 + 0xc) == 0) {
LAB_001b61f4:
    if (param_3 == 1) {
      iVar2 = FUN_0014b800("CERTIFICATE",*param_2,*(undefined4 *)(param_2 + 1),puVar1);
      if ((iVar2 < 0) &&
         (iVar2 = FUN_0014b800("X509 CERTIFICATE",*param_2,*(undefined4 *)(param_2 + 1),puVar1),
         iVar2 < 0)) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar3 = 0x219;
LAB_001b5d10:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_import",uVar3);
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_0014df1c(puVar1,*param_2,*(undefined4 *)(param_2 + 1));
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar3 = 0x220;
        goto LAB_001b5d10;
      }
    }
    *(undefined8 *)((long)param_1 + 0xc) = 1;
    local_14 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = asn1_der_decoding2(param_1,param_1[0xb],&local_14,6,0);
    if (iVar2 == 0) {
      iVar2 = FUN_001b1400(param_1);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001b5e24;
        uVar3 = 0x232;
      }
      else {
        iVar2 = FUN_00182734(*param_1,puVar1,"tbsCertificate.issuer.rdnSequence",param_1 + 7);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001b5e24;
          uVar3 = 0x23b;
        }
        else {
          iVar2 = FUN_00182734(*param_1,puVar1,"tbsCertificate.subject.rdnSequence",param_1 + 5);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001b5e24;
            uVar3 = 0x243;
          }
          else {
            iVar2 = FUN_00182734(*param_1,puVar1,"tbsCertificate.subjectPublicKeyInfo",param_1 + 9);
            if (iVar2 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001b5e24;
              uVar3 = 0x24b;
            }
            else {
              local_10 = 0;
              local_8 = 0;
              iVar2 = FUN_001918d8(param_1,"2.5.29.17",0,&local_10,0);
              if (iVar2 < 0 && iVar2 != -0x38) {
                (*(code *)gnutls_free)(local_10);
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x17f;
LAB_001b6090:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","cache_alt_names",uVar3);
                }
              }
              else {
                if (-1 < iVar2) {
                  iVar2 = gnutls_x509_ext_import_subject_alt_names(&local_10,param_1[0xd],0);
                  (*(code *)gnutls_free)(local_10);
                  local_10 = 0;
                  if (iVar2 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar3 = 0x187;
                      goto LAB_001b6090;
                    }
                    goto LAB_001b60b4;
                  }
                }
                iVar2 = FUN_001918d8(param_1,"2.5.29.18",0,&local_10,0);
                if (-1 < iVar2 || iVar2 == -0x38) {
                  if (-1 < iVar2) {
                    iVar2 = gnutls_x509_ext_import_subject_alt_names(&local_10,param_1[0xe],0);
                    (*(code *)gnutls_free)(local_10);
                    if (iVar2 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar3 = 0x192;
                        goto LAB_001b6090;
                      }
                      goto LAB_001b60b4;
                    }
                  }
                  iVar2 = FUN_001b59e8(param_1);
                  if (-1 < iVar2) {
                    *(undefined4 *)(param_1 + 1) = 1;
                    return 0;
                  }
                  if (_gnutls_log_level < 3) goto LAB_001b5e24;
                  uVar3 = 599;
                  goto LAB_001b5e00;
                }
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x18c;
                  goto LAB_001b6090;
                }
              }
LAB_001b60b4:
              if (_gnutls_log_level < 3) goto LAB_001b5e24;
              uVar3 = 0x251;
            }
          }
        }
      }
    }
    else {
      iVar2 = FUN_00142d80();
      if (_gnutls_log_level < 3) goto LAB_001b5e24;
      uVar3 = 0x22c;
    }
  }
  else {
    FUN_001b0fd0(puVar1);
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 10) = 0;
    asn1_delete_structure(param_1);
    iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.Certificate",param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_00142d80();
      if (_gnutls_log_level < 3) {
        if (iVar2 < 0) goto LAB_001b5e24;
      }
      else {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","crt_reinit",0x3a);
        if (iVar2 < 0) goto LAB_001b5de8;
      }
      goto LAB_001b61f4;
    }
    gnutls_subject_alt_names_deinit(param_1[0xd]);
    iVar2 = gnutls_subject_alt_names_init(param_1 + 0xd);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x41;
LAB_001b5e68:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","crt_reinit",uVar3);
      }
    }
    else {
      gnutls_subject_alt_names_deinit(param_1[0xe]);
      iVar2 = gnutls_subject_alt_names_init(param_1 + 0xe);
      if (-1 < iVar2) goto LAB_001b61f4;
      if (2 < _gnutls_log_level) {
        uVar3 = 0x48;
        goto LAB_001b5e68;
      }
    }
LAB_001b5de8:
    if (_gnutls_log_level < 3) goto LAB_001b5e24;
    uVar3 = 0x204;
  }
LAB_001b5e00:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_import",uVar3);
LAB_001b5e24:
  FUN_001b0fd0(puVar1);
  return iVar2;
}

