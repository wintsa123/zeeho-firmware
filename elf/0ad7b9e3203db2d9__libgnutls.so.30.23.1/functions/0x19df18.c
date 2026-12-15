// 功能：功能未能确认；可见对 gnutls_pkcs7_get_crt_count、gnutls_pkcs7_get_crt_raw2 的调用。
// rea decompile_all
// name: FUN_0019df18
// address: 0x19df18
// body: available
// range: 0x19df18-0x19e3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0019df18(undefined8 param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90 [2];
  undefined1 auStack_80 [128];
  
  local_b0 = 0;
  local_a0 = 0;
  local_98 = 0;
  iVar1 = gnutls_pkcs7_get_crt_count();
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar3 = 0x46f;
  }
  else {
    for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
      iVar2 = gnutls_pkcs7_get_crt_raw2(param_1,iVar4,&local_a0);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x477;
LAB_0019dfa8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_child_of_with_serial",uVar3);
        }
LAB_0019dfcc:
        if (local_b0 != 0) {
          gnutls_x509_crt_deinit();
          local_b0 = 0;
        }
        goto LAB_0019dfdc;
      }
      iVar2 = gnutls_x509_crt_init(&local_b0);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x47d;
          goto LAB_0019dfa8;
        }
        goto LAB_0019dfcc;
      }
      iVar2 = gnutls_x509_crt_import(local_b0,&local_a0,0);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x483;
          goto LAB_0019dfa8;
        }
        goto LAB_0019dfcc;
      }
      if ((param_2 == 0) || (iVar2 = gnutls_x509_crt_check_issuer(local_b0,param_2), iVar2 != 0)) {
        if ((param_3 == 0) || (iVar2 = FUN_001b0480(local_b0,param_3,0), iVar2 != 0)) {
          if (*(int *)(param_4 + 0x30) == 0) {
            if (*(int *)(param_4 + 0x40) == 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_child_of_with_serial",0x4bb);
              }
              local_b0 = 0;
              goto LAB_0019dfcc;
            }
            local_a8 = 0x80;
            iVar2 = gnutls_x509_crt_get_subject_key_id(local_b0,auStack_80,&local_a8,0);
            if (iVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar3 = 0x4aa;
                goto LAB_0019e0d0;
              }
            }
            else {
              if ((*(uint *)(param_4 + 0x40) == local_a8) &&
                 (iVar2 = memcmp(*(void **)(param_4 + 0x38),auStack_80,
                                 (ulong)*(uint *)(param_4 + 0x40)), iVar2 == 0)) goto LAB_0019e380;
              if ((2 < _gnutls_log_level) &&
                 ((local_b0 != 0 && (iVar2 = gnutls_x509_crt_print(local_b0,1,local_90), -1 < iVar2)
                  ))) {
                _gnutls_log(3,"%s: %s\n","doesn\'t match key ID",local_90[0]);
                (*(code *)gnutls_free)(local_90[0]);
              }
              if (2 < _gnutls_log_level) {
                uVar3 = 0x4b2;
                goto LAB_0019e0d0;
              }
            }
          }
          else {
            local_a8 = 0x80;
            iVar2 = gnutls_x509_crt_get_serial(local_b0,auStack_80);
            if (iVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar3 = 0x49b;
LAB_0019e0d0:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_child_of_with_serial",uVar3);
              }
            }
            else {
              if ((*(uint *)(param_4 + 0x30) == local_a8) &&
                 (iVar2 = memcmp(*(void **)(param_4 + 0x28),auStack_80,
                                 (ulong)*(uint *)(param_4 + 0x30)), iVar2 == 0)) {
LAB_0019e380:
                if (2 < _gnutls_log_level) {
                  if (local_b0 == 0) goto LAB_0019e3e0;
                  iVar1 = gnutls_x509_crt_print(local_b0,1,local_90);
                  if (-1 < iVar1) {
                    _gnutls_log(3,"%s: %s\n","signer is",local_90[0]);
                    (*(code *)gnutls_free)(local_90[0]);
                  }
                }
                break;
              }
              if (((2 < _gnutls_log_level) && (local_b0 != 0)) &&
                 (iVar2 = gnutls_x509_crt_print(local_b0,1,local_90), -1 < iVar2)) {
                _gnutls_log(3,"%s: %s\n","doesn\'t match serial",local_90[0]);
                (*(code *)gnutls_free)(local_90[0]);
              }
              if (2 < _gnutls_log_level) {
                uVar3 = 0x4a3;
                goto LAB_0019e0d0;
              }
            }
          }
        }
        else if (((2 < _gnutls_log_level) && (local_b0 != 0)) &&
                (iVar2 = gnutls_x509_crt_print(local_b0,1,local_90), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n","key purpose unacceptable",local_90[0]);
          (*(code *)gnutls_free)(local_90[0]);
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar3 = 0x489;
        goto LAB_0019e0d0;
      }
      gnutls_x509_crt_deinit(local_b0);
      local_b0 = 0;
      (*(code *)gnutls_free)(local_a0);
      local_a0 = 0;
    }
    if (local_b0 != 0) {
LAB_0019dfdc:
      (*(code *)gnutls_free)(local_a0);
      return local_b0;
    }
LAB_0019e3e0:
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar3 = 0x4c7;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_child_of_with_serial",uVar3);
  return 0;
}

