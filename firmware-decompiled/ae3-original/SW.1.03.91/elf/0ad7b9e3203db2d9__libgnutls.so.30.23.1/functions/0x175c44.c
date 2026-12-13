// 功能：功能未能确认；可见对 gnutls_privkey_deinit、gnutls_url_is_supported 的调用。
// rea decompile_all
// name: gnutls_certificate_set_rawpk_key_file
// address: 0x175c44
// body: available
// range: 0x175c44-0x175fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_rawpk_key_file
              (long param_1,long param_2,long param_3,undefined4 param_4,undefined8 param_5,
              undefined4 param_6,long param_7,uint param_8,undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *__s;
  ulong uVar5;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (param_2 == 0 || param_3 == 0) {
    iVar1 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar4 = 0xf8;
  }
  else {
    iVar1 = FUN_00162374(param_1,param_3,param_4,param_5,param_9,&local_30);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0xff;
    }
    else {
      lVar2 = (*(code *)gnutls_calloc)(1,0x20);
      if (lVar2 == 0) {
        iVar1 = -0x19;
        gnutls_privkey_deinit(local_30);
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar4 = 0x106;
      }
      else {
        iVar1 = gnutls_url_is_supported(param_2);
        if (iVar1 == 0) {
          local_10 = FUN_0017e2a0(param_2,local_20);
          if (local_10 == 0) {
            iVar1 = -0x40;
            gnutls_privkey_deinit(local_30);
            if (_gnutls_log_level < 3) {
              return -0x40;
            }
            uVar4 = 299;
            goto LAB_00175c90;
          }
          iVar1 = gnutls_pcert_import_rawpk_raw(lVar2,&local_10,param_4,param_6,0);
          if (local_10 != 0) {
            (*(code *)gnutls_free)();
          }
          local_10 = 0;
          local_8 = 0;
          if (iVar1 < 0) {
            gnutls_privkey_deinit(local_30);
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0x13b;
            goto LAB_00175c90;
          }
        }
        else {
          iVar1 = gnutls_pubkey_init(&local_28);
          if (iVar1 < 0) {
            gnutls_privkey_deinit(local_30);
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0x112;
            goto LAB_00175c90;
          }
          iVar1 = gnutls_pubkey_import_url(local_28,param_2,param_10);
          if (iVar1 < 0) {
            gnutls_privkey_deinit(local_30);
            gnutls_pubkey_deinit(local_28);
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0x11a;
            goto LAB_00175c90;
          }
          iVar1 = gnutls_pcert_import_rawpk(lVar2,local_28,0);
          if (iVar1 < 0) {
            gnutls_privkey_deinit(local_30);
            gnutls_pubkey_deinit(local_28);
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar4 = 0x122;
            goto LAB_00175c90;
          }
        }
        local_18 = 0;
        if (param_7 != 0 && param_8 != 0) {
          uVar5 = 0;
          do {
            __s = *(char **)(param_7 + uVar5 * 8);
            uVar5 = uVar5 + 1;
            sVar3 = strlen(__s);
            iVar1 = FUN_00175914(&local_18,__s,sVar3);
            if (iVar1 < 0) {
              gnutls_privkey_deinit(local_30);
              FUN_001757bc(&local_18);
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar4 = 0x14c;
              goto LAB_00175c90;
            }
          } while (uVar5 != param_8);
        }
        iVar1 = FUN_00156688(param_1,local_30,local_18,lVar2,1);
        if (iVar1 < 0) {
          gnutls_privkey_deinit(local_30);
          gnutls_pcert_deinit(lVar2);
          (*(code *)gnutls_free)(lVar2);
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x159;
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
          uVar4 = 0x163;
        }
      }
    }
  }
LAB_00175c90:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-rawpk.c","gnutls_certificate_set_rawpk_key_file",
              uVar4);
  return iVar1;
}

