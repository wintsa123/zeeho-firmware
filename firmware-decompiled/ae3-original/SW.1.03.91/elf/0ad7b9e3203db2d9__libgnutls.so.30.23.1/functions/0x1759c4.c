// 功能：功能未能确认；可见对 gnutls_privkey_deinit、gnutls_pcert_import_rawpk_raw 的调用。
// rea decompile_all
// name: gnutls_certificate_set_rawpk_key_mem
// address: 0x1759c4
// body: available
// range: 0x1759c4-0x175c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_rawpk_key_mem
              (long param_1,long param_2,undefined8 *param_3,ulong param_4,undefined8 param_5,
              undefined4 param_6,long param_7,uint param_8,undefined4 param_9)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *__s;
  ulong uVar5;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_3 == (undefined8 *)0x0 || param_2 == 0) {
    iVar1 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar4 = 0x67;
  }
  else {
    iVar1 = FUN_00161500(param_1,*param_3,*(undefined4 *)(param_3 + 1),param_4,param_5,param_9,
                         &local_10);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x6f;
    }
    else {
      lVar2 = (*(code *)gnutls_calloc)(1,0x20);
      if (lVar2 == 0) {
        iVar1 = -0x19;
        gnutls_privkey_deinit(local_10);
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar4 = 0x77;
      }
      else {
        iVar1 = gnutls_pcert_import_rawpk_raw(lVar2,param_2,param_4 & 0xffffffff,param_6,0);
        if (iVar1 < 0) {
          gnutls_privkey_deinit(local_10);
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x7f;
        }
        else {
          local_8 = 0;
          if (param_7 != 0 && param_8 != 0) {
            uVar5 = 0;
            do {
              __s = *(char **)(param_7 + uVar5 * 8);
              uVar5 = uVar5 + 1;
              sVar3 = strlen(__s);
              iVar1 = FUN_00175914(&local_8,__s,sVar3);
              if (iVar1 < 0) {
                gnutls_privkey_deinit(local_10);
                FUN_001757bc(&local_8);
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar4 = 0x8e;
                goto LAB_00175a08;
              }
            } while (uVar5 != param_8);
          }
          iVar1 = FUN_00156688(param_1,local_10,local_8,lVar2,1);
          if (iVar1 < 0) {
            gnutls_privkey_deinit(local_10);
            gnutls_pcert_deinit(lVar2);
            (*(code *)gnutls_free)(lVar2);
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0x9c;
          }
          else {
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
            uVar4 = 0xa6;
          }
        }
      }
    }
  }
LAB_00175a08:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-rawpk.c","gnutls_certificate_set_rawpk_key_mem",
              uVar4);
  return iVar1;
}

