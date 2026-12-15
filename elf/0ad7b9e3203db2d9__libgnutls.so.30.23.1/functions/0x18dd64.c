// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crq_get_version 的调用。
// rea decompile_all
// name: gnutls_x509_crq_privkey_sign
// address: 0x18dd64
// body: available
// range: 0x18dd64-0x18e0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_privkey_sign(undefined8 *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  int local_34;
  undefined8 local_30;
  int local_28;
  undefined8 local_20 [2];
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_34 = param_3;
  if (param_1 == (undefined8 *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar4 = 0xa16;
LAB_0018ddbc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_privkey_sign",uVar4);
    }
LAB_0018dd98:
    iVar1 = -0x32;
  }
  else {
    iVar1 = gnutls_x509_crq_get_version();
    if (iVar1 == -0x46) {
      iVar1 = gnutls_x509_crq_set_version(param_1,1);
      if (-1 < iVar1) goto LAB_0018de4c;
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0xa1f;
    }
    else {
LAB_0018de4c:
      if (local_34 == 0) {
        iVar1 = gnutls_pubkey_init(&local_10);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0xa2b;
        }
        else {
          iVar1 = gnutls_pubkey_import_privkey(CONCAT44(uStack_c,local_10),param_2,0,0);
          if (iVar1 < 0) {
            gnutls_pubkey_deinit(CONCAT44(uStack_c,local_10));
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0xa30;
          }
          else {
            iVar1 = gnutls_pubkey_get_preferred_hash_algorithm
                              (CONCAT44(uStack_c,local_10),&local_34,0);
            gnutls_pubkey_deinit(CONCAT44(uStack_c,local_10));
            if (-1 < iVar1) goto LAB_0018df00;
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0xa36;
          }
        }
      }
      else {
LAB_0018df00:
        iVar1 = FUN_00164e9c(param_2,&local_10);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0xa3b;
        }
        else {
          uVar2 = gnutls_privkey_get_pk_algorithm(param_2,0);
          iVar1 = FUN_00164f1c(param_2,uVar2,local_34,0,&local_10);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0xa42;
          }
          else {
            iVar1 = FUN_001ad65c(*param_1,"certificationRequestInfo",local_20);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar4 = 0xa4d;
            }
            else {
              lVar3 = FUN_001e63c8(local_10,local_34);
              if (lVar3 == 0) {
                if (2 < _gnutls_log_level) {
                  uVar4 = 0xa53;
                  goto LAB_0018ddbc;
                }
                goto LAB_0018dd98;
              }
              iVar1 = FUN_00165f54(param_2,lVar3,local_20,&local_30,&local_10);
              (*(code *)gnutls_free)(local_20[0]);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar4 = 0xa5a;
              }
              else {
                iVar1 = asn1_write_value(*param_1,"signature",local_30,local_28 << 3);
                FUN_0018a7c8(&local_30);
                if (iVar1 != 0) {
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_privkey_sign",0xa67
                               );
                  }
                  iVar1 = FUN_00142d80(iVar1);
                  return iVar1;
                }
                iVar1 = FUN_001936a0(*param_1,"signatureAlgorithm",lVar3,&local_10);
                if (-1 < iVar1) {
                  return 0;
                }
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar4 = 0xa71;
              }
            }
          }
        }
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_privkey_sign",uVar4);
  }
  return iVar1;
}

