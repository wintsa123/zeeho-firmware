// 功能：功能未能确认；可见对 gnutls_pubkey_init、gnutls_pubkey_import_x509 的调用。
// rea decompile_all
// name: FUN_001b6e44
// address: 0x1b6e44
// body: available
// range: 0x1b6e44-0x1b709b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b6e44(long param_1,undefined4 param_2,int *param_3,ulong param_4,undefined8 param_5,
                undefined8 param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  uint local_c;
  undefined8 local_8;
  
  if (param_1 == 0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar7 = 0x1127;
  }
  else {
    iVar2 = gnutls_pubkey_init(&local_8);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar7 = 0x112e;
    }
    else {
      iVar2 = gnutls_pubkey_import_x509(local_8,param_1,0);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar7 = 0x1132;
      }
      else {
        iVar2 = gnutls_pubkey_verify_data2(local_8,param_2,param_7,param_5,param_6);
        gnutls_pubkey_deinit(local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
        lVar4 = (*DAT_00282fd0)(0);
        if ((param_7 & 0xc0) == 0xc0) {
LAB_001b6fe4:
          iVar3 = gnutls_x509_crt_get_key_usage(param_1,&local_c,0);
          if ((iVar3 < 0) || ((local_c >> 7 & 1) != 0)) {
            piVar1 = param_3;
            do {
              piVar6 = piVar1;
              if (param_3 + (param_4 & 0xffffffff) * 6 == piVar6) {
                return iVar2;
              }
              piVar1 = piVar6 + 6;
            } while (*piVar6 != 2);
            iVar3 = FUN_001b0480(param_1,*(undefined8 *)(piVar6 + 2),0);
            if (iVar3 != 0) {
              return iVar2;
            }
            if (_gnutls_log_level < 3) {
              return 0x10000;
            }
            uVar7 = 0x1152;
          }
          else {
            if (_gnutls_log_level < 3) {
              return 0x10000;
            }
            uVar7 = 0x114a;
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_verify_data3",uVar7);
          return 0x10000;
        }
        lVar5 = gnutls_x509_crt_get_expiration_time(param_1);
        if (lVar5 < lVar4) {
          iVar2 = -0x1d;
          if (_gnutls_log_level < 3) {
            return -0x1d;
          }
          uVar7 = 0x113f;
        }
        else {
          lVar5 = gnutls_x509_crt_get_activation_time(param_1);
          if (lVar5 <= lVar4) goto LAB_001b6fe4;
          iVar2 = -0x19b;
          if (_gnutls_log_level < 3) {
            return -0x19b;
          }
          uVar7 = 0x1143;
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_verify_data3",uVar7);
  return iVar2;
}

