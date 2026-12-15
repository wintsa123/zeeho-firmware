// 功能：功能未能确认；可见对 strlen、gnutls_utf8_password_normalize 的调用。
// rea decompile_all
// name: FUN_001a39cc
// address: 0x1a39cc
// body: available
// range: 0x1a39cc-0x1a3f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a39cc(int param_1,undefined8 param_2,undefined8 param_3,char *param_4,long param_5,
                undefined4 *param_6,long *param_7)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined4 uVar13;
  long local_80;
  uint local_78;
  long local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  code *local_38;
  
  local_80 = 0;
  local_78 = 0;
  if (param_4 == (char *)0x0) {
    lVar12 = 0;
    uVar13 = 0;
  }
  else {
    sVar6 = strlen(param_4);
    iVar4 = gnutls_utf8_password_normalize(param_4,sVar6 & 0xffffffff,&local_50,1);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",0x496);
      return iVar4;
    }
    lVar12 = local_50;
    uVar13 = local_48;
  }
  iVar4 = FUN_00180694(param_2,param_3,&local_80);
  if (iVar4 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",0x4a1);
    }
    local_80 = 0;
    goto LAB_001a3af8;
  }
  if (param_1 == 0xf) {
    iVar4 = FUN_001ac6b4(lVar12,uVar13,param_5,param_6,&local_80,param_7);
    if (-1 < iVar4) goto LAB_001a3af8;
LAB_001a3b44:
    bVar3 = false;
LAB_001a3ea0:
    lVar11 = 0;
    goto LAB_001a3c38;
  }
  iVar5 = *(int *)(param_5 + 0x108);
  if (iVar5 == 0) {
    iVar5 = gnutls_cipher_get_key_size(*param_6);
  }
  lVar11 = (*(code *)gnutls_malloc)((long)iVar5);
  if (lVar11 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",0x4b7);
    }
    iVar4 = -0x19;
  }
  else {
    lVar7 = FUN_001a2804(param_1);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x18) == 0) {
        uVar10 = _gnutls_mac_to_entry(3);
        iVar4 = _gnutls_pkcs12_string_to_key
                          (uVar10,1,param_5,*(undefined4 *)(param_5 + 0x100),
                           *(undefined4 *)(param_5 + 0x104),lVar12,iVar5,lVar11);
        if (-1 < iVar4) goto LAB_001a3d04;
        bVar3 = false;
        if (_gnutls_log_level < 3) goto LAB_001a3c38;
        uVar10 = 0x4d1;
      }
      else {
        iVar4 = FUN_001a248c(uVar13,lVar12,param_5,iVar5,lVar11);
        if (-1 < iVar4) {
LAB_001a3d04:
          lVar7 = _gnutls_cipher_to_entry(*param_6);
          if (lVar7 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (uint)*(ushort *)(lVar7 + 0xc);
          }
          if (*(int *)(lVar7 + 0x10) == 1) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = local_78 / uVar9;
            }
            if ((local_78 == uVar2 * uVar9) && (param_6[0x11] == uVar9)) {
LAB_001a3db8:
              local_60 = param_6 + 1;
              local_58 = param_6[0x11];
              local_70 = lVar11;
              local_68 = iVar5;
              iVar4 = FUN_001483c0(&local_50,lVar7,&local_70,&local_60,0);
              (*(code *)gnutls_free)(lVar11);
              if (iVar4 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c",
                              "_gnutls_pkcs_raw_decrypt_data",0x4fb);
                }
                goto LAB_001a3b44;
              }
              if ((local_50 == 0) ||
                 ((local_38 != (code *)0x0 &&
                  (iVar4 = (*local_38)(local_50,local_80,local_78), -1 < iVar4)))) {
                iVar4 = *(int *)(lVar7 + 0x10);
                *param_7 = local_80;
                if ((iVar4 == 1) && (uVar9 != 1)) {
                  uVar8 = (ulong)(local_78 - 1);
                  bVar1 = *(byte *)(local_80 + uVar8);
                  if (((uVar9 < bVar1) ||
                      (uVar9 = (uint)bVar1, local_78 < bVar1 || local_78 == uVar9)) || (uVar9 == 0))
                  {
                    if (2 < _gnutls_log_level) {
                      uVar10 = 0x50f;
                      goto LAB_001a3e74;
                    }
                    goto LAB_001a3e98;
                  }
                  *(uint *)(param_7 + 1) = local_78 - uVar9;
                  do {
                    if (*(byte *)(local_80 + uVar8) != bVar1) {
                      if (_gnutls_log_level < 3) goto LAB_001a3e98;
                      uVar10 = 0x518;
                      goto LAB_001a3e74;
                    }
                    uVar2 = (int)uVar8 - 1;
                    uVar8 = (ulong)uVar2;
                  } while ((local_78 - 1) - uVar9 != uVar2);
                }
                else {
                  *(uint *)(param_7 + 1) = local_78;
                }
                iVar4 = 0;
                FUN_001a2410(&local_50);
LAB_001a3af8:
                (*(code *)gnutls_free)(lVar12);
                return iVar4;
              }
              if (2 < _gnutls_log_level) {
                uVar10 = 0x503;
LAB_001a3e74:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",
                            uVar10);
              }
LAB_001a3e98:
              iVar4 = -0x18;
              bVar3 = true;
              goto LAB_001a3ea0;
            }
            if (2 < _gnutls_log_level) {
              uVar10 = 0x4df;
LAB_001a3d58:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",
                          uVar10);
            }
          }
          else {
            if ((uint)*(ushort *)(lVar7 + 0x18) <= (uint)param_6[0x11]) goto LAB_001a3db8;
            if (2 < _gnutls_log_level) {
              uVar10 = 0x4e6;
              goto LAB_001a3d58;
            }
          }
          iVar4 = -0x18;
          goto LAB_001a3bbc;
        }
        bVar3 = false;
        if (_gnutls_log_level < 3) goto LAB_001a3c38;
        uVar10 = 0x4c4;
      }
      bVar3 = false;
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",uVar10);
      goto LAB_001a3c38;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_decrypt_data",0x4d5);
    }
    iVar4 = -6;
  }
LAB_001a3bbc:
  bVar3 = false;
LAB_001a3c38:
  (*(code *)gnutls_free)(lVar12);
  (*(code *)gnutls_free)(local_80);
  (*(code *)gnutls_free)(lVar11);
  if (bVar3) {
    FUN_001a2410(&local_50);
    return iVar4;
  }
  return iVar4;
}

