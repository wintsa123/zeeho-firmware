// 功能：功能未能确认；可见对 gnutls_url_is_supported、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_certificate_set_x509_key_file2
// address: 0x162568
// body: available
// range: 0x162568-0x16299f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_x509_key_file2
              (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  ulong local_10;
  undefined4 local_8;
  
  iVar1 = FUN_00162374(param_1,param_3,param_4,param_5,param_6,&local_28);
  uVar3 = local_28;
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = gnutls_url_is_supported(param_2);
  if (iVar1 == 0) {
    __ptr = (void *)FUN_0017e2a0(param_2,&local_10);
    if (__ptr == (void *)0x0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","read_cert_file",0x227);
      }
      iVar1 = -0x40;
    }
    else {
      iVar1 = FUN_00160f64(param_1,uVar3,__ptr,local_10 & 0xffffffff,param_4);
      free(__ptr);
      if (-1 < iVar1) {
LAB_001628a0:
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar1 = FUN_00156b98(param_1);
        if (-1 < iVar1) {
          if ((*(uint *)(param_1 + 0x38) >> 1 & 1) == 0) {
            return 0;
          }
          return *(int *)(param_1 + 0x20) + -1;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c",
                    "gnutls_certificate_set_x509_key_file2",0x434);
        return iVar1;
      }
    }
    goto LAB_00162668;
  }
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  lVar2 = (*(code *)gnutls_malloc)(0x100);
  if (lVar2 == 0) {
    iVar1 = -0x19;
    if (2 < _gnutls_log_level) {
      uVar3 = 0x1bf;
LAB_00162610:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","read_cert_url",uVar3);
    }
  }
  else {
    iVar1 = gnutls_x509_crt_init(&local_20);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x1c6;
        goto LAB_00162610;
      }
    }
    else {
      if (*(long *)(param_1 + 0x68) != 0) {
        gnutls_x509_crt_set_pin_function
                  (local_20,*(long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
      }
      iVar1 = gnutls_x509_crt_import_url(local_20,param_2,0);
      if (iVar1 == -0x38) {
        iVar1 = gnutls_x509_crt_import_url(local_20,param_2,1);
      }
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x1d4;
          goto LAB_00162610;
        }
      }
      else {
        iVar1 = FUN_00160e10(local_20,&local_18);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            uVar3 = 0x1da;
            goto LAB_00162610;
          }
        }
        else {
          iVar4 = 0;
          lVar5 = lVar2;
          do {
            iVar1 = gnutls_x509_crt_check_issuer(local_20);
            if (iVar4 != 0 && iVar1 != 0) break;
            iVar1 = gnutls_pcert_import_x509(lVar5,local_20,0);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_00162634;
              uVar3 = 0x1e8;
              goto LAB_00162610;
            }
            iVar4 = iVar4 + 1;
            iVar1 = FUN_0016dcb0(param_2,local_20,&local_10,0);
            if (iVar1 < 0) break;
            gnutls_x509_crt_deinit(local_20);
            local_20 = 0;
            iVar1 = gnutls_x509_crt_init(&local_20);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_00162634;
              uVar3 = 0x1f5;
              goto LAB_00162610;
            }
            iVar1 = gnutls_x509_crt_import(local_20,&local_10,0);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_00162634;
              uVar3 = 0x1fb;
              goto LAB_00162610;
            }
            lVar5 = lVar5 + 0x20;
            (*(code *)gnutls_free)(local_10);
            local_10 = 0;
          } while (iVar4 != 8);
          iVar1 = FUN_00156688(param_1,uVar3,local_18,lVar2,iVar4);
          if (-1 < iVar1) {
            if (local_20 != 0) {
              gnutls_x509_crt_deinit();
            }
            goto LAB_001628a0;
          }
          if (2 < _gnutls_log_level) {
            uVar3 = 0x204;
            goto LAB_00162610;
          }
        }
      }
    }
  }
LAB_00162634:
  if (local_20 != 0) {
    gnutls_x509_crt_deinit();
  }
  (*(code *)gnutls_free)(local_10);
  FUN_00160bc4(&local_18);
  (*(code *)gnutls_free)(lVar2);
LAB_00162668:
  gnutls_privkey_deinit(local_28);
  return iVar1;
}

