// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_import_rsa_raw2
// address: 0x1a6b20
// body: available
// range: 0x1a6b20-0x1a6e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_import_rsa_raw2
              (long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
              undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
              undefined8 *param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import_rsa_raw2",0x371);
    return -0x32;
  }
  FUN_00153b68();
  iVar2 = FUN_00152248(param_1,*param_2,*(undefined4 *)(param_2 + 1));
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(param_3 + 1);
    uVar3 = *param_3;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    iVar2 = FUN_00152248(param_1 + 8,uVar3,uVar1);
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(param_4 + 1);
      uVar3 = *param_4;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      iVar2 = FUN_00152248(param_1 + 0x10,uVar3,uVar1);
      if (iVar2 == 0) {
        uVar1 = *(undefined4 *)(param_5 + 1);
        uVar3 = *param_5;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        iVar2 = FUN_00152248(param_1 + 0x18,uVar3,uVar1);
        if (iVar2 == 0) {
          uVar1 = *(undefined4 *)(param_6 + 1);
          uVar3 = *param_6;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
          iVar2 = FUN_00152248(param_1 + 0x20,uVar3,uVar1);
          if (iVar2 == 0) {
            *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
            if (param_7 != (undefined8 *)0x0) {
              iVar2 = FUN_00152248(param_1 + 0x28,*param_7,*(undefined4 *)(param_7 + 1));
              if (iVar2 != 0) {
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x3a2;
                  goto LAB_001a6c10;
                }
                goto LAB_001a6bf0;
              }
              *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
            }
            if (param_8 == (undefined8 *)0x0 || param_9 == (undefined8 *)0x0) {
LAB_001a6dfc:
              *(undefined4 *)(param_1 + 0x1d0) = 1;
              iVar2 = FUN_001a55c0(1,param_1);
              if (iVar2 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001a6bf4;
                uVar3 = 0x3c1;
              }
              else {
                *(undefined4 *)(param_1 + 0x80) = 8;
                *(undefined4 *)(param_1 + 0x1d0) = 1;
                iVar2 = FUN_0018488c(param_1 + 0x1e0,param_1);
                if (-1 < iVar2) {
                  return 0;
                }
                if (_gnutls_log_level < 3) goto LAB_001a6bf4;
                uVar3 = 0x3cc;
              }
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import_rsa_raw2",
                          uVar3);
              goto LAB_001a6bf4;
            }
            iVar2 = FUN_00152248(param_1 + 0x30,*param_8,*(undefined4 *)(param_8 + 1));
            if (iVar2 == 0) {
              uVar1 = *(undefined4 *)(param_9 + 1);
              uVar3 = *param_9;
              *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
              iVar2 = FUN_00152248(param_1 + 0x38,uVar3,uVar1);
              if (iVar2 == 0) {
                *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
                goto LAB_001a6dfc;
              }
              if (2 < _gnutls_log_level) {
                uVar3 = 0x3b6;
                goto LAB_001a6c10;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar3 = 0x3ad;
              goto LAB_001a6c10;
            }
          }
          else if (2 < _gnutls_log_level) {
            uVar3 = 0x399;
            goto LAB_001a6c10;
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar3 = 0x391;
          goto LAB_001a6c10;
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar3 = 0x389;
        goto LAB_001a6c10;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar3 = 0x381;
      goto LAB_001a6c10;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar3 = 0x379;
LAB_001a6c10:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import_rsa_raw2",uVar3);
  }
LAB_001a6bf0:
  iVar2 = -0x17;
LAB_001a6bf4:
  FUN_00153bdc(param_1);
  FUN_00153b74(param_1);
  return iVar2;
}

