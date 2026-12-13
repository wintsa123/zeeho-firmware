// 功能：功能未能确认；可见对 memmem、memcmp 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_import
// address: 0x1a61f8
// body: available
// range: 0x1a61f8-0x1a6723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_import(long param_1,undefined8 *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  void *pvVar10;
  void *local_10;
  uint local_8;
  
  if (param_1 == 0) {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar9 = 0x1e2;
    goto LAB_001a6230;
  }
  uVar1 = *(uint *)(param_2 + 1);
  pvVar10 = (void *)*param_2;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  local_10 = pvVar10;
  local_8 = uVar1;
  if (param_3 == 1) {
    pvVar6 = memmem(pvVar10,(ulong)uVar1,"PRIVATE KEY-----",0x10);
    if (pvVar6 == (void *)0x0) {
LAB_001a6454:
      iVar3 = -0x38;
    }
    else {
      iVar3 = (int)pvVar10;
      uVar8 = (int)pvVar6 - iVar3;
      if (uVar8 < 0x1a) {
        uVar8 = uVar1;
      }
      else {
        pvVar10 = (void *)((long)pvVar6 + -0x19);
        uVar8 = (uVar1 + 0x19) - uVar8;
      }
      pvVar10 = memmem(pvVar10,(ulong)uVar8,"-----BEGIN ",0xb);
      if (pvVar10 == (void *)0x0) goto LAB_001a6454;
      pvVar6 = (void *)((long)pvVar10 + 0xb);
      uVar1 = uVar1 - ((int)pvVar10 - iVar3);
      if (uVar1 < 0x11) {
        if (uVar1 == 0x10) goto LAB_001a63a4;
LAB_001a642c:
        iVar3 = -0x38;
      }
      else {
        iVar3 = memcmp(pvVar6,"RSA PRIVATE KEY",0xf);
        if (iVar3 == 0) {
          iVar3 = FUN_0014b800("RSA PRIVATE KEY",pvVar10,uVar1,&local_10);
          if (-1 < iVar3) {
            uVar4 = 1;
LAB_001a633c:
            *(undefined4 *)(param_1 + 0x1d0) = uVar4;
          }
        }
        else {
LAB_001a63a4:
          iVar3 = memcmp(pvVar6,"EC PRIVATE KEY",0xe);
          if (iVar3 == 0) {
            iVar3 = FUN_0014b800("EC PRIVATE KEY",pvVar10,uVar1,&local_10);
            if (-1 < iVar3) {
              uVar4 = 4;
              goto LAB_001a633c;
            }
          }
          else {
            if ((uVar1 < 0x11) || (iVar3 = memcmp(pvVar6,"DSA PRIVATE KEY",0xf), iVar3 != 0))
            goto LAB_001a642c;
            iVar3 = FUN_0014b800("DSA PRIVATE KEY",pvVar10,uVar1,&local_10);
            if (-1 < iVar3) {
              uVar4 = 2;
              goto LAB_001a633c;
            }
          }
        }
      }
      if (((*(int *)(param_1 + 0x1d0) == 0) && (0xb < uVar1)) &&
         (iVar5 = memcmp(pvVar6,"PRIVATE KEY",0xb), iVar5 == 0)) {
        iVar3 = FUN_0014b800("PRIVATE KEY",pvVar10,uVar1,&local_10);
        if (-1 < iVar3) {
          *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
LAB_001a6390:
          bVar2 = true;
          goto LAB_001a6460;
        }
      }
      else if (-1 < iVar3) goto LAB_001a6390;
    }
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar9 = 0x21c;
LAB_001a6230:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import",uVar9);
    return iVar3;
  }
  bVar2 = false;
LAB_001a6460:
  if (*(int *)(param_1 + 0x1d8) != 0) {
    FUN_001a5948(param_1);
  }
  iVar3 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x1d8) = 1;
  if (iVar3 == -1) {
    iVar3 = gnutls_x509_privkey_import_pkcs8(param_1,param_2,param_3,0,1);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import",0x22e);
      }
      *(undefined8 *)(param_1 + 0x1e0) = 0;
      goto LAB_001a64e4;
    }
LAB_001a6558:
    iVar3 = FUN_001a55c0(*(undefined4 *)(param_1 + 0x1d0),param_1);
    if ((-1 < iVar3) || (_gnutls_log_level < 3)) goto LAB_001a64e4;
    uVar9 = 0x272;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        lVar7 = FUN_001a55e4(&local_10,param_1);
        *(long *)(param_1 + 0x1e0) = lVar7;
        if (lVar7 == 0) {
          if (2 < _gnutls_log_level) {
            uVar9 = 0x23d;
            goto LAB_001a652c;
          }
          goto LAB_001a66e0;
        }
      }
      else if (iVar3 == 4) {
        iVar3 = FUN_001a5dd8(param_1 + 0x1e0,&local_10,param_1,0);
        if (iVar3 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import",0x241);
          }
          *(undefined8 *)(param_1 + 0x1e0) = 0;
        }
LAB_001a6550:
        if (*(long *)(param_1 + 0x1e0) == 0) goto LAB_001a66e0;
      }
      else {
        *(undefined4 *)(param_1 + 0x1d0) = 1;
        lVar7 = FUN_001a5ab0(&local_10,param_1);
        *(long *)(param_1 + 0x1e0) = lVar7;
        if (lVar7 == 0) {
          *(undefined4 *)(param_1 + 0x1d0) = 2;
          lVar7 = FUN_001a55e4(&local_10,param_1);
          *(long *)(param_1 + 0x1e0) = lVar7;
          if (lVar7 == 0) {
            *(undefined4 *)(param_1 + 0x1d0) = 4;
            iVar3 = FUN_001a5dd8(param_1 + 0x1e0,&local_10,param_1,0);
            if (-1 < iVar3) goto LAB_001a6550;
            iVar3 = gnutls_x509_privkey_import_pkcs8(param_1,param_2,param_3,0,1);
            if (iVar3 < 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import",0x25e);
              }
              *(undefined8 *)(param_1 + 0x1e0) = 0;
              if (iVar3 == -0x19a) goto LAB_001a64e4;
              goto LAB_001a66e0;
            }
          }
        }
      }
      goto LAB_001a6558;
    }
    lVar7 = FUN_001a5ab0(&local_10,param_1);
    *(long *)(param_1 + 0x1e0) = lVar7;
    if (lVar7 != 0) goto LAB_001a6558;
    if (2 < _gnutls_log_level) {
      uVar9 = 0x239;
LAB_001a652c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import",uVar9);
      goto LAB_001a6550;
    }
LAB_001a66e0:
    iVar3 = -0x45;
    if (_gnutls_log_level < 3) goto LAB_001a64e4;
    uVar9 = 0x269;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import",uVar9);
LAB_001a64e4:
  if (bVar2) {
    FUN_001a54cc(&local_10);
    return iVar3;
  }
  return iVar3;
}

