// 功能：功能未能确认；可见对 _gnutls_log、nettle_ecc_point_clear 的调用。
// rea decompile_all
// name: FUN_001f2c80
// address: 0x1f2c80
// body: available
// range: 0x1f2c80-0x1f354b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f2c80(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  long local_30 [2];
  long local_20 [4];
  
  switch(param_1) {
  case 1:
  case 6:
    break;
  case 2:
    local_20[0] = 0;
    if (*(int *)(param_2 + 0x10) != 5) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0x939;
      goto LAB_001f2cf4;
    }
    iVar1 = (*(code *)_gnutls_mpi_ops)(local_20);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x93e;
      goto LAB_001f2cf4;
    }
    iVar1 = (*(code *)PTR_FUN_00282d80)(local_20[0],param_2[2],param_2[4],*param_2);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto joined_r0x001f3050;
      uVar4 = 0x944;
    }
    else {
      iVar2 = (*(code *)PTR___gmpz_cmp_00282d48)(local_20[0],param_2[3]);
      iVar1 = 0;
      if ((iVar2 == 0) || (iVar1 = -0x145, _gnutls_log_level < 3)) goto joined_r0x001f3050;
      uVar4 = 0x94c;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_priv_params",uVar4);
    goto joined_r0x001f3050;
  default:
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x9ff;
LAB_001f2cf4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_priv_params",uVar4);
    return iVar1;
  case 4:
    if (*(int *)(param_2 + 0x10) != 3) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0x961;
      goto LAB_001f2cf4;
    }
    lVar3 = FUN_001f1c8c(*(undefined4 *)((long)param_2 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar4 = 0x967;
      goto LAB_001f2cf4;
    }
    iVar1 = FUN_001f2284(param_2,auStack_70,lVar3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x96b;
      goto LAB_001f2cf4;
    }
    iVar1 = FUN_001f2620(param_2 + 2,auStack_60,lVar3);
    if (iVar1 < 0) {
      nettle_ecc_point_clear(auStack_70);
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x970;
      goto LAB_001f2cf4;
    }
    nettle_ecc_point_init(auStack_80,lVar3);
    iVar1 = nettle_ecc_point_set(auStack_80,*param_2,param_2[1]);
    if (iVar1 == 0) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0x97b;
        goto LAB_001f31ec;
      }
    }
    else {
      nettle_ecc_point_clear(auStack_80);
      nettle_ecc_point_init(auStack_80,lVar3);
      nettle_ecc_point_mul_g(auStack_80,auStack_60);
      __gmpz_init(auStack_50);
      __gmpz_init(auStack_40);
      nettle_ecc_point_get(auStack_80,auStack_50,auStack_40);
      FUN_001f21fc(auStack_80);
      __gmpz_init(local_30);
      __gmpz_init(local_20);
      nettle_ecc_point_get(auStack_70,local_30,local_20);
      iVar1 = __gmpz_cmp(auStack_50,local_30);
      if (iVar1 == 0) {
        iVar2 = __gmpz_cmp(auStack_40,local_20);
        iVar1 = 0;
        if (iVar2 == 0) goto LAB_001f31b4;
      }
      if (2 < _gnutls_log_level) {
        uVar4 = 0x990;
LAB_001f31ec:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_priv_params",uVar4);
      }
    }
LAB_001f31b0:
    iVar1 = -0x145;
LAB_001f31b4:
    FUN_001f1cf4(auStack_60);
    nettle_ecc_point_clear(auStack_70);
    __gmpz_clear(auStack_50);
    __gmpz_clear(auStack_40);
    __gmpz_clear(local_30);
    __gmpz_clear(local_20);
    return iVar1;
  case 7:
    if (param_2[0x13] == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x14) == 0x20) {
      nettle_ed25519_sha512_public_key(local_20,param_2[0x15]);
      iVar1 = memcmp((void *)param_2[0x13],local_20,0x20);
      if (iVar1 == 0) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return -0x145;
      }
      uVar4 = 0x9ac;
    }
    else {
      if (_gnutls_log_level < 3) {
        return -0x145;
      }
      uVar4 = 0x9a8;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_priv_params",uVar4);
    return -0x145;
  case 8:
  case 9:
  case 10:
    if (*(int *)(param_2 + 0x10) != 3) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0x9be;
      goto LAB_001f2cf4;
    }
    lVar3 = FUN_001f1ccc(*(undefined4 *)((long)param_2 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar4 = 0x9c4;
      goto LAB_001f2cf4;
    }
    iVar1 = FUN_001f2314(param_2,auStack_70,lVar3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x9c8;
      goto LAB_001f2cf4;
    }
    iVar1 = FUN_001f2bf0(param_2 + 2,auStack_60,lVar3);
    if (iVar1 < 0) {
      nettle_ecc_point_clear(auStack_70);
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x9cd;
      goto LAB_001f2cf4;
    }
    nettle_ecc_point_init(auStack_80,lVar3);
    iVar1 = nettle_ecc_point_set(auStack_80,*param_2,param_2[1]);
    if (iVar1 == 0) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0x9d8;
        goto LAB_001f31ec;
      }
    }
    else {
      nettle_ecc_point_clear(auStack_80);
      nettle_ecc_point_init(auStack_80,lVar3);
      nettle_ecc_point_mul_g(auStack_80,auStack_60);
      __gmpz_init(auStack_50);
      __gmpz_init(auStack_40);
      nettle_ecc_point_get(auStack_80,auStack_50,auStack_40);
      FUN_001f21fc(auStack_80);
      __gmpz_init(local_30);
      __gmpz_init(local_20);
      nettle_ecc_point_get(auStack_70,local_30,local_20);
      iVar1 = __gmpz_cmp(auStack_50,local_30);
      if (iVar1 == 0) {
        iVar2 = __gmpz_cmp(auStack_40,local_20);
        iVar1 = 0;
        if (iVar2 == 0) goto LAB_001f31b4;
      }
      if (2 < _gnutls_log_level) {
        uVar4 = 0x9ed;
        goto LAB_001f31ec;
      }
    }
    goto LAB_001f31b0;
  }
  local_30[0] = 0;
  local_20[0] = 0;
  if (*(int *)(param_2 + 0x10) != 8) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x8e8;
    goto LAB_001f2cf4;
  }
  iVar1 = (*(code *)PTR_FUN_00282d30)(local_30,local_20,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x8ed;
    goto LAB_001f2cf4;
  }
  (*(code *)PTR_FUN_00282d98)(local_30[0],param_2[3],param_2[4],*param_2);
  iVar1 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(local_30[0],0);
  if (iVar1 == 0) {
    __gmpz_invert(local_30[0],param_2[4],param_2[3]);
    iVar1 = (*(code *)PTR___gmpz_cmp_00282d48)(local_30[0],param_2[5]);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0x900;
        goto LAB_001f2dac;
      }
      goto LAB_001f2da0;
    }
    (*(code *)PTR_FUN_00282dc0)(local_30[0],param_2[3],1);
    iVar1 = (*(code *)PTR_FUN_00282d58)(local_20[0],param_2[2],local_30[0]);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0x90b;
LAB_001f2eb0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_priv_params",uVar4);
      }
LAB_001f2e50:
      iVar1 = -0x19;
    }
    else {
      iVar1 = (*(code *)PTR___gmpz_cmp_00282d48)(param_2[6],local_20[0]);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x913;
          goto LAB_001f2dac;
        }
        goto LAB_001f2da0;
      }
      (*(code *)PTR_FUN_00282dc0)(local_30[0],param_2[4],1);
      iVar1 = (*(code *)PTR_FUN_00282d58)(local_20[0],param_2[2],local_30[0]);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x91e;
          goto LAB_001f2eb0;
        }
        goto LAB_001f2e50;
      }
      iVar2 = (*(code *)PTR___gmpz_cmp_00282d48)(param_2[7],local_20[0]);
      iVar1 = 0;
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x926;
          goto LAB_001f2dac;
        }
        goto LAB_001f2da0;
      }
    }
  }
  else {
    if (2 < _gnutls_log_level) {
      uVar4 = 0x8f5;
LAB_001f2dac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_priv_params",uVar4);
    }
LAB_001f2da0:
    iVar1 = -0x145;
  }
  if (local_30[0] != 0) {
    (*(code *)PTR_FUN_00282d40)();
    FUN_001f1c20(local_30);
  }
joined_r0x001f3050:
  if (local_20[0] == 0) {
    return iVar1;
  }
  (*(code *)PTR_FUN_00282d40)();
  FUN_001f1c20(local_20);
  return iVar1;
}

