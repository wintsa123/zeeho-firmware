// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_get_ca_status 的调用。
// rea decompile_all
// name: gnutls_x509_crl_verify
// address: 0x1b0b14
// body: available
// range: 0x1b0b14-0x1b0fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crl_verify(undefined8 *param_1,long *param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  lVar4 = (*DAT_00282fd0)(0);
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if (param_3 != 0) {
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      iVar3 = FUN_001906e4(param_1 + 6,*param_2 + 0x28);
      if (iVar3 != 0) {
        lVar6 = *param_2;
        goto LAB_001b0bec;
      }
      param_2 = param_2 + 1;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","find_crl_issuer",0x5f6);
    }
  }
  lVar6 = 0;
LAB_001b0bec:
  iVar1 = FUN_00181d84(*param_1,param_1 + 4,"tbsCertList",&local_20);
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      uVar5 = 0x62a;
LAB_001b0c2c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","gnutls_x509_crl_verify",uVar5);
    }
LAB_001b0c50:
    if (param_5 == (uint *)0x0) goto LAB_001b0fa0;
    uVar2 = *param_5 | 2;
LAB_001b0c5c:
    *param_5 = uVar2;
  }
  else {
    iVar1 = FUN_00182018(*param_1,"signature",&local_10);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0x634;
        goto LAB_001b0c2c;
      }
      goto LAB_001b0c50;
    }
    iVar3 = FUN_00181e7c(*param_1,"signatureAlgorithm");
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0x63e;
        goto LAB_001b0c2c;
      }
      goto LAB_001b0c50;
    }
    if (lVar6 == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","gnutls_x509_crl_verify",0x648);
      }
      if (param_5 != (uint *)0x0) {
        *param_5 = *param_5 | 0x42;
      }
    }
    else {
      if ((param_4 & 1) == 0) {
        iVar1 = gnutls_x509_crt_get_ca_status(lVar6,0);
        if (iVar1 != 1) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","gnutls_x509_crl_verify",0x650);
          }
          if (param_5 != (uint *)0x0) {
            *param_5 = *param_5 | 0x82;
          }
        }
        iVar1 = gnutls_x509_crt_get_key_usage(lVar6,&local_24,0);
        if (iVar1 != -0x38) {
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","gnutls_x509_crl_verify",0x65b);
            }
            if (param_5 != (uint *)0x0) {
              uVar2 = *param_5 | 2;
LAB_001b0e60:
              *param_5 = uVar2;
            }
          }
          else if ((local_24 >> 1 & 1) == 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","gnutls_x509_crl_verify",0x65f);
            }
            if (param_5 != (uint *)0x0) {
              uVar2 = *param_5 | 0x10002;
              goto LAB_001b0e60;
            }
          }
        }
      }
      iVar1 = FUN_001af0d8(iVar3,&local_20,&local_10,0,lVar6,param_4);
      if (iVar1 == -0x59) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","gnutls_x509_crl_verify",0x66e);
        }
        if (param_5 != (uint *)0x0) {
          uVar2 = *param_5 | 0x800;
LAB_001b0f38:
          *param_5 = uVar2;
        }
      }
      else if (iVar1 == -0x65) {
        if (param_5 != (uint *)0x0) {
          uVar2 = *param_5 | 0x10000;
          goto LAB_001b0f38;
        }
      }
      else if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x678;
          goto LAB_001b0c2c;
        }
        goto LAB_001b0c50;
      }
      iVar1 = 0;
    }
    iVar3 = gnutls_x509_crl_get_signature_algorithm(param_1);
    if (iVar3 == 4) {
      param_4 = param_4 >> 4;
joined_r0x001b0f80:
      if ((param_4 & 1) == 0) {
        if (param_5 != (uint *)0x0) {
          *param_5 = *param_5 | 0x100;
        }
        iVar1 = 0;
      }
    }
    else if (iVar3 == 3) {
      param_4 = param_4 >> 5;
      goto joined_r0x001b0f80;
    }
    lVar6 = gnutls_x509_crl_get_this_update(param_1);
    if ((lVar4 < lVar6) && (param_5 != (uint *)0x0)) {
      *param_5 = *param_5 | 0x8000;
    }
    lVar6 = gnutls_x509_crl_get_next_update(param_1);
    if (lVar6 < lVar4 && lVar6 != -1) {
      if (param_5 == (uint *)0x0) goto LAB_001b0fa0;
      uVar2 = *param_5 | 0x1000;
      goto LAB_001b0c5c;
    }
    if (param_5 == (uint *)0x0) goto LAB_001b0fa0;
  }
  if (*param_5 != 0) {
    *param_5 = *param_5 | 2;
  }
LAB_001b0fa0:
  FUN_001adb7c(&local_20);
  FUN_001adb7c(&local_10);
  return iVar1;
}

