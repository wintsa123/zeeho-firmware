// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_privkey_get_pk_algorithm2 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_verify_seed
// address: 0x1a7eb4
// body: available
// range: 0x1a7eb4-0x1a8543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_verify_seed(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 local_c4;
  undefined8 local_c0;
  void *local_b8;
  uint local_b0;
  void *local_a8;
  uint local_a0;
  void *local_98;
  uint local_90;
  void *local_88;
  uint local_80;
  void *local_78;
  uint local_70;
  void *local_68;
  uint local_60;
  void *local_58;
  uint local_50;
  void *local_48;
  uint local_40;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  undefined4 local_18 [2];
  long local_10;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x819;
LAB_001a7ee4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_verify_seed",uVar5);
    return iVar1;
  }
  if (1 < *(int *)(param_1 + 0x1d0) - 1U) {
    iVar1 = -0x4e2;
    if (_gnutls_log_level < 3) {
      return -0x4e2;
    }
    uVar5 = 0x81e;
    goto LAB_001a7ee4;
  }
  iVar1 = gnutls_x509_privkey_get_pk_algorithm2(param_1,&local_c4);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar5 = 0x822;
    goto LAB_001a7ee4;
  }
  iVar1 = gnutls_x509_privkey_init(&local_c0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar5 = 0x826;
    goto LAB_001a7ee4;
  }
  if (param_3 == 0) {
    param_4 = (ulong)*(uint *)(param_1 + 0xb8);
    param_3 = param_1 + 0xbc;
  }
  if (param_4 == 0) {
    iVar1 = -0x1a5;
    if (_gnutls_log_level < 3) {
      return -0x1a5;
    }
    uVar5 = 0x82e;
    goto LAB_001a7ee4;
  }
  local_18[0] = 1;
  local_8 = (undefined4)param_4;
  local_10 = param_3;
  iVar1 = gnutls_x509_privkey_generate2
                    (local_c0,*(undefined4 *)(param_1 + 0x1d0),local_c4,0x20,local_18);
  uVar5 = local_c0;
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001a804c;
    pcVar4 = "gnutls_x509_privkey_verify_seed";
    uVar5 = 0x837;
  }
  else if (*(int *)(param_1 + 0x1d0) == 1) {
    local_b8 = (void *)0x0;
    local_b0 = 0;
    local_a8 = (void *)0x0;
    local_a0 = 0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_88 = (void *)0x0;
    local_80 = 0;
    local_78 = (void *)0x0;
    local_70 = 0;
    local_68 = (void *)0x0;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_50 = 0;
    local_48 = (void *)0x0;
    local_40 = 0;
    local_38 = (void *)0x0;
    local_30 = 0;
    local_28 = (void *)0x0;
    local_20 = 0;
    iVar1 = gnutls_x509_privkey_export_rsa_raw
                      (param_1,&local_b8,&local_a8,&local_98,&local_88,&local_78,0);
    if (-1 < iVar1) {
      iVar1 = gnutls_x509_privkey_export_rsa_raw
                        (uVar5,&local_68,&local_58,&local_48,&local_38,&local_28,0);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x7a0;
          goto LAB_001a814c;
        }
      }
      else if ((local_b0 == local_60) &&
              (iVar1 = memcmp(local_b8,local_68,(ulong)local_b0), iVar1 == 0)) {
        if ((local_90 == local_40) &&
           (iVar1 = memcmp(local_98,local_48,(ulong)local_90), iVar1 == 0)) {
          if ((local_a0 == local_50) &&
             (iVar1 = memcmp(local_a8,local_58,(ulong)local_a0), iVar1 == 0)) {
            if ((local_80 == local_30) &&
               (iVar1 = memcmp(local_88,local_38,(ulong)local_80), iVar1 == 0)) {
              if (local_70 == local_20) {
                iVar2 = memcmp(local_78,local_28,(ulong)local_70);
                iVar1 = 0;
                if (iVar2 == 0) goto LAB_001a8170;
              }
              iVar1 = -0x15d;
              if (2 < _gnutls_log_level) {
                uVar5 = 0x7bd;
LAB_001a814c:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","cmp_rsa_key",uVar5);
              }
            }
            else {
              iVar1 = -0x15d;
              if (2 < _gnutls_log_level) {
                uVar5 = 0x7b7;
                goto LAB_001a814c;
              }
            }
          }
          else {
            iVar1 = -0x15d;
            if (2 < _gnutls_log_level) {
              uVar5 = 0x7b1;
              goto LAB_001a814c;
            }
          }
        }
        else {
          iVar1 = -0x15d;
          if (2 < _gnutls_log_level) {
            uVar5 = 0x7ab;
            goto LAB_001a814c;
          }
        }
      }
      else {
        iVar1 = -0x15d;
        if (2 < _gnutls_log_level) {
          uVar5 = 0x7a5;
          goto LAB_001a814c;
        }
      }
LAB_001a8170:
      (*(code *)gnutls_free)(local_b8);
      (*(code *)gnutls_free)(local_a8);
      (*(code *)gnutls_free)(local_98);
      (*(code *)gnutls_free)(local_88);
      (*(code *)gnutls_free)(local_78);
      (*(code *)gnutls_free)(local_68);
      (*(code *)gnutls_free)(local_58);
      (*(code *)gnutls_free)(local_48);
      (*(code *)gnutls_free)(local_38);
      pvVar3 = local_28;
LAB_001a81ec:
      (*(code *)gnutls_free)(pvVar3);
      goto LAB_001a804c;
    }
    if (_gnutls_log_level < 3) goto LAB_001a804c;
    uVar5 = 0x79a;
    pcVar4 = "cmp_rsa_key";
  }
  else {
    local_78 = (void *)0x0;
    local_70 = 0;
    local_68 = (void *)0x0;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_50 = 0;
    local_48 = (void *)0x0;
    local_40 = 0;
    local_38 = (void *)0x0;
    local_30 = 0;
    local_28 = (void *)0x0;
    local_20 = 0;
    iVar1 = gnutls_x509_privkey_export_dsa_raw(param_1,&local_78,&local_68,&local_58,0,0);
    if (-1 < iVar1) {
      iVar1 = gnutls_x509_privkey_export_dsa_raw(uVar5,&local_48,&local_38,&local_28,0,0);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x7e0;
          goto LAB_001a8400;
        }
      }
      else if ((local_50 == local_20) &&
              (iVar1 = memcmp(local_58,local_28,(ulong)local_50), iVar1 == 0)) {
        if ((local_70 == local_40) &&
           (iVar1 = memcmp(local_78,local_48,(ulong)local_70), iVar1 == 0)) {
          if (local_60 == local_30) {
            iVar2 = memcmp(local_68,local_38,(ulong)local_60);
            iVar1 = 0;
            if (iVar2 == 0) goto LAB_001a8424;
          }
          iVar1 = -0x15d;
          if (2 < _gnutls_log_level) {
            uVar5 = 0x7f1;
LAB_001a8400:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","cmp_dsa_key",uVar5);
          }
        }
        else {
          iVar1 = -0x15d;
          if (2 < _gnutls_log_level) {
            uVar5 = 0x7eb;
            goto LAB_001a8400;
          }
        }
      }
      else {
        iVar1 = -0x15d;
        if (2 < _gnutls_log_level) {
          uVar5 = 0x7e5;
          goto LAB_001a8400;
        }
      }
LAB_001a8424:
      (*(code *)gnutls_free)(local_58);
      (*(code *)gnutls_free)(local_78);
      (*(code *)gnutls_free)(local_68);
      (*(code *)gnutls_free)(local_28);
      (*(code *)gnutls_free)(local_48);
      pvVar3 = local_38;
      goto LAB_001a81ec;
    }
    if (_gnutls_log_level < 3) goto LAB_001a804c;
    uVar5 = 0x7da;
    pcVar4 = "cmp_dsa_key";
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c",pcVar4,uVar5);
LAB_001a804c:
  gnutls_x509_privkey_deinit(local_c0);
  return iVar1;
}

