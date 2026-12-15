// 功能：功能未能确认；可见对 gnutls_aead_cipher_encrypt、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_aead_cipher_encryptv
// address: 0x1643bc
// body: available
// range: 0x1643bc-0x1648f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_aead_cipher_encryptv
              (long *param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5,
              ulong param_6,long param_7,uint param_8,long param_9,ulong *param_10)

{
  size_t *psVar1;
  void *__dest;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  size_t *psVar9;
  ulong uVar10;
  uint uVar11;
  size_t sVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40 [8];
  
  lVar3 = param_1[1];
  uVar10 = (ulong)*(ushort *)(lVar3 + 0x1a);
  if (param_6 != 0) {
    if (*(ushort *)(lVar3 + 0x1a) < param_6) {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0x3c4;
      goto LAB_0016442c;
    }
    uVar10 = param_6;
  }
  if ((*(char *)(lVar3 + 0x1d) != '\0') || (param_1[2] == 0)) {
    iVar2 = FUN_001637ac(&local_58,param_4,param_5 & 0xffffffff);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x3cd;
    }
    else {
      iVar2 = FUN_001637ac(local_40,param_7,param_8);
      if (-1 < iVar2) {
        iVar2 = gnutls_aead_cipher_encrypt
                          (param_1,param_2,param_3,local_58,uStack_50,uVar10,local_40[0],local_40[1]
                           ,param_9,param_10);
        FUN_001636c0(&local_58);
        FUN_001636c0(local_40);
        return iVar2;
      }
      FUN_001636c0(&local_58);
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x3d2;
    }
LAB_0016442c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-api.c","gnutls_aead_cipher_encryptv",uVar4);
    return iVar2;
  }
  uVar8 = (ulong)*(ushort *)(lVar3 + 0xc);
  iVar2 = (*(code *)param_1[8])(*param_1,param_2,param_3);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0x3e2;
    goto LAB_0016442c;
  }
  psVar9 = (size_t *)(param_4 + 8);
  psVar1 = psVar9 + (param_5 & 0xffffffff) * 2;
  uVar13 = 0;
  for (; iVar2 = (int)uVar13, psVar1 != psVar9; psVar9 = psVar9 + 2) {
    pvVar5 = (void *)psVar9[-1];
    sVar12 = *psVar9;
    if (iVar2 == 0) {
LAB_00164658:
      if ((long)uVar8 <= (long)sVar12) {
        lVar3 = 0;
        if (uVar8 != 0) {
          lVar3 = (long)sVar12 / (long)uVar8;
        }
        lVar3 = lVar3 * uVar8;
        iVar2 = FUN_00163700(param_1,pvVar5,lVar3);
        if (iVar2 < 0) goto LAB_00164634;
        pvVar5 = (void *)((long)pvVar5 + lVar3);
        sVar12 = sVar12 - lVar3;
      }
      if (sVar12 != 0) {
        memcpy(local_40,pvVar5,sVar12);
      }
      uVar11 = (uint)sVar12;
    }
    else {
      sVar6 = uVar8 - uVar13;
      __dest = (void *)((long)local_40 + uVar13);
      if ((long)sVar6 <= (long)sVar12) {
        memcpy(__dest,pvVar5,sVar6);
        iVar2 = FUN_00163700(param_1,local_40,uVar8);
        if (-1 < iVar2) {
          pvVar5 = (void *)((long)pvVar5 + sVar6);
          sVar12 = sVar12 - sVar6;
          goto LAB_00164658;
        }
LAB_00164634:
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 1000;
        goto LAB_0016442c;
      }
      uVar11 = iVar2 + (int)sVar12;
      memcpy(__dest,pvVar5,sVar12);
    }
    uVar13 = (ulong)uVar11;
  }
  if ((iVar2 != 0) && (iVar2 = FUN_00163700(param_1,local_40,uVar13), iVar2 < 0)) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0x3ea;
    goto LAB_0016442c;
  }
  psVar9 = (size_t *)(param_7 + 8);
  uVar13 = 0;
  lVar3 = 0;
  uVar14 = *param_10;
  psVar1 = psVar9 + (ulong)param_8 * 2;
  for (; iVar2 = (int)uVar13, psVar1 != psVar9; psVar9 = psVar9 + 2) {
    pvVar5 = (void *)psVar9[-1];
    sVar12 = *psVar9;
    if (iVar2 == 0) {
LAB_001647f4:
      if ((long)uVar8 <= (long)sVar12) {
        lVar7 = 0;
        if (uVar8 != 0) {
          lVar7 = (long)sVar12 / (long)uVar8;
        }
        lVar7 = lVar7 * uVar8;
        if ((long)uVar14 < lVar7) goto LAB_00164748;
        iVar2 = FUN_0016371c(param_1,pvVar5,lVar7,param_9,uVar14);
        if (iVar2 < 0) goto LAB_001647c8;
        pvVar5 = (void *)((long)pvVar5 + lVar7);
        sVar12 = sVar12 - lVar7;
        param_9 = param_9 + lVar7;
        uVar14 = uVar14 - lVar7;
      }
      if (sVar12 != 0) {
        memcpy(local_40,pvVar5,sVar12);
      }
      uVar11 = (uint)sVar12;
    }
    else {
      sVar6 = uVar8 - uVar13;
      if ((long)sVar6 <= (long)sVar12) {
        if ((long)uVar8 <= (long)uVar14) {
          memcpy((void *)((long)local_40 + uVar13),pvVar5,sVar6);
          iVar2 = FUN_0016371c(param_1,local_40,uVar8,param_9,uVar14);
          if (-1 < iVar2) {
            pvVar5 = (void *)((long)pvVar5 + sVar6);
            sVar12 = sVar12 - sVar6;
            param_9 = param_9 + uVar8;
            uVar14 = uVar14 - uVar8;
            goto LAB_001647f4;
          }
LAB_001647c8:
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x3f3;
          goto LAB_0016442c;
        }
LAB_00164748:
        if (_gnutls_log_level < 3) {
          return -0x33;
        }
        uVar4 = 0x3f3;
        goto LAB_00164768;
      }
      uVar11 = iVar2 + (int)sVar12;
      memcpy((void *)((long)local_40 + uVar13),pvVar5,sVar12);
    }
    uVar13 = (ulong)uVar11;
    lVar3 = lVar3 + *psVar9;
  }
  if (iVar2 != 0) {
    if ((long)uVar14 < (long)uVar13) {
      if (_gnutls_log_level < 3) {
        return -0x33;
      }
      uVar4 = 0x3f6;
      goto LAB_00164768;
    }
    iVar2 = FUN_0016371c(param_1,local_40,uVar13,param_9,uVar14);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x3f6;
      goto LAB_0016442c;
    }
    param_9 = param_9 + uVar13;
    uVar14 = uVar14 - uVar13;
  }
  if (uVar10 <= uVar14) {
    if (*param_1 != 0) {
      (*(code *)param_1[7])(*param_1,param_9,uVar10);
    }
    *param_10 = lVar3 + uVar10;
    return 0;
  }
  if (_gnutls_log_level < 3) {
    return -0x33;
  }
  uVar4 = 0x3f9;
LAB_00164768:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-api.c","gnutls_aead_cipher_encryptv",uVar4);
  return -0x33;
}

