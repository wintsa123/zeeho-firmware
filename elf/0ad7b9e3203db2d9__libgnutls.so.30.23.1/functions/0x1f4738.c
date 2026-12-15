// 功能：功能未能确认；可见对 gnutls_ecc_curve_get_pk、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f4738
// address: 0x1f4738
// body: available
// range: 0x1f3b14-0x1f47e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f4738(int param_1,uint param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 uVar8;
  int local_bc;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  
  if ((param_1 - 4U < 2 || param_1 == 7) &&
     (iVar3 = gnutls_ecc_curve_get_pk(param_2), iVar3 != param_1)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",0x72d);
    }
    return -0x142;
  }
  if (param_4 == 0) {
    pcVar7 = FUN_001f218c;
    uVar8 = 2;
  }
  else {
    pcVar7 = FUN_001f2154;
    uVar8 = 1;
  }
  switch(param_1) {
  case 1:
  case 6:
    nettle_rsa_public_key_init(auStack_90);
    nettle_rsa_private_key_init(auStack_68);
    __gmpz_set_ui(auStack_78,0x10001);
    if ((*(uint *)((long)param_3 + 0x84) & 1) == 0) {
      iVar3 = nettle_rsa_generate_keypair(auStack_90,auStack_68,0,pcVar7,0,0,param_2,0);
LAB_001f3ee8:
      if (iVar3 == 1) {
LAB_001f3f34:
        if (DAT_00283038 - 2U < 2) {
          *(undefined4 *)(param_3 + 0x10) = 0;
          puVar6 = param_3;
          do {
            iVar3 = (*(code *)_gnutls_mpi_ops)(puVar6);
            if (iVar3 < 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",0x7ee);
              }
              goto LAB_001f3f64;
            }
            puVar6 = puVar6 + 1;
            *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
          } while (param_3 + 8 != puVar6);
          iVar3 = 0;
          __gmpz_set(*param_3,auStack_88);
          __gmpz_set(param_3[1],auStack_78);
          __gmpz_set(param_3[2],auStack_60);
          __gmpz_set(param_3[3],auStack_50);
          __gmpz_set(param_3[4],auStack_40);
          __gmpz_set(param_3[5],auStack_40 + 0x30);
          __gmpz_set(param_3[6],auStack_40 + 0x10);
          __gmpz_set(param_3[7],auStack_40 + 0x20);
          goto LAB_001f3f64;
        }
      }
LAB_001f3f4c:
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",0x7e5);
      }
      iVar3 = -0x193;
    }
    else {
      *(uint *)((long)param_3 + 0x84) = *(uint *)((long)param_3 + 0x84) | 1;
      if (*(int *)((long)param_3 + 0x1bc) == 0 || *(int *)((long)param_3 + 0x1bc) == 7) {
        *(undefined4 *)((long)param_3 + 0x1bc) = 7;
        if (*(int *)(param_3 + 0x17) != 0) {
          iVar3 = _rsa_generate_fips186_4_keypair
                            (auStack_90,auStack_68,*(int *)(param_3 + 0x17),(long)param_3 + 0xbc,0,0
                             ,param_2);
          goto LAB_001f3ee8;
        }
        iVar3 = 3;
        do {
          *(undefined4 *)(param_3 + 0x17) = 0x100;
          iVar2 = FUN_001f9670(auStack_90,auStack_68,0,pcVar7,0,0,param_3 + 0x17,
                               (long)param_3 + 0xbc,param_2);
          if (iVar2 == 1) goto LAB_001f3f34;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        goto LAB_001f3f4c;
      }
      iVar3 = -0x32;
    }
LAB_001f3f64:
    nettle_rsa_private_key_clear(auStack_68);
    nettle_rsa_public_key_clear(auStack_90);
    break;
  case 2:
  case 3:
    if (param_1 != *(int *)(param_3 + 0x3a)) {
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x76f;
LAB_001f3ba8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",uVar8);
      return -0x32;
    }
    FUN_001f1c60(param_3,auStack_68);
    lVar4 = param_3[1];
    if (lVar4 == 0 && param_1 == 2) {
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x778;
      goto LAB_001f3ba8;
    }
    __gmpz_init(auStack_b0);
    __gmpz_init(auStack_a0);
    __gmpz_init(auStack_90);
    local_bc = 3;
    do {
      if (lVar4 == 0) {
        uVar1 = __gmpz_sizeinbase(auStack_68,2);
        if (param_2 == 0) {
          iVar3 = FUN_001e60bc();
          if (uVar1 < (uint)(iVar3 << 1)) {
            param_2 = uVar1;
          }
          else {
            iVar3 = FUN_001e60bc(uVar1);
            param_2 = iVar3 << 1;
          }
        }
        nettle_mpz_random_size(auStack_a0,0,pcVar7,param_2);
        if (uVar1 <= param_2) {
          __gmpz_mod(auStack_a0,auStack_a0,auStack_68);
        }
      }
      else {
        __gmpz_set(auStack_b0,auStack_58);
        __gmpz_sub_ui(auStack_b0,auStack_b0,2);
        nettle_mpz_random(auStack_a0,0,pcVar7,auStack_b0);
        __gmpz_add_ui(auStack_a0,auStack_a0,1);
      }
      __gmpz_powm(auStack_90,auStack_48,auStack_a0,auStack_68);
      local_bc = local_bc + -1;
      if (local_bc == 0) {
        iVar3 = -0xce;
        if (_gnutls_log_level < 3) goto LAB_001f3cf8;
        uVar8 = 0x793;
        goto LAB_001f3cd4;
      }
      if (1 < DAT_00283038 - 2U) {
        iVar3 = -0x192;
        if (_gnutls_log_level < 3) goto LAB_001f3cf8;
        uVar8 = 0x799;
        goto LAB_001f3cd4;
      }
      iVar3 = __gmpz_cmp_ui(auStack_90,1);
    } while (iVar3 == 0);
    iVar3 = (*(code *)PTR_FUN_00282d30)(param_3 + 3,param_3 + 4,0);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x7a1;
LAB_001f3cd4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",uVar8);
      }
    }
    else {
      iVar3 = 0;
      __gmpz_set(param_3[3],auStack_90);
      __gmpz_set(param_3[4],auStack_a0);
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
    }
LAB_001f3cf8:
    __gmpz_clear(auStack_b0);
    __gmpz_clear(auStack_a0);
    __gmpz_clear(auStack_90);
    break;
  case 4:
    if ((*(uint *)((long)param_3 + 0x84) & 1) != 0) {
      iVar3 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x82f;
      goto LAB_001f40f8;
    }
    lVar4 = FUN_001f1c8c(param_2);
    if (lVar4 == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",0x83a);
      }
      return -0x142;
    }
    nettle_ecc_scalar_init(auStack_90,lVar4);
    nettle_ecc_point_init(auStack_68,lVar4);
    nettle_ecdsa_generate_keypair(auStack_68,auStack_90,0,pcVar7);
    if (DAT_00283038 - 2U < 2) {
      iVar3 = (*(code *)PTR_FUN_00282d30)(param_3,param_3 + 1,param_3 + 2,0);
      if (iVar3 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x848;
          goto LAB_001f43a0;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x10) = 3;
        *(uint *)((long)param_3 + 0x8c) = param_2;
        iVar3 = 0;
        nettle_ecc_point_get(auStack_68,*param_3,param_3[1]);
        nettle_ecc_scalar_get(auStack_90,param_3[2]);
      }
    }
    else {
      iVar3 = -0x192;
      if (2 < _gnutls_log_level) {
        uVar8 = 0x841;
LAB_001f43a0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",uVar8);
      }
    }
LAB_001f43c4:
    nettle_ecc_point_clear(auStack_68);
    goto LAB_001f43d0;
  case 5:
    iVar3 = gnutls_ecc_curve_get_size(param_2);
    if (iVar3 == 0) {
      iVar3 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x89e;
      goto LAB_001f40f8;
    }
    *(uint *)((long)param_3 + 0x8c) = param_2;
    lVar4 = (*(code *)gnutls_malloc)(iVar3);
    param_3[0x15] = lVar4;
    if (lVar4 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar8 = 0x8a4;
LAB_001f41d0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",uVar8);
      return -0x19;
    }
    lVar4 = (*(code *)gnutls_malloc)(iVar3);
    param_3[0x13] = lVar4;
    if (lVar4 != 0) {
      iVar2 = gnutls_rnd(uVar8,param_3[0x15],iVar3);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x8ae;
          goto LAB_001f4224;
        }
        goto LAB_001f4248;
      }
      *(int *)(param_3 + 0x14) = iVar3;
      *(int *)(param_3 + 0x16) = iVar3;
      nettle_curve25519_mul_g(param_3[0x13],param_3[0x15]);
      goto LAB_001f4294;
    }
    if (2 < _gnutls_log_level) {
      uVar8 = 0x8a8;
LAB_001f4224:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",uVar8);
    }
LAB_001f4248:
    iVar3 = -0x19;
    goto LAB_001f3d14;
  case 7:
    iVar3 = gnutls_ecc_curve_get_size(param_2);
    if ((*(uint *)((long)param_3 + 0x84) & 1) != 0) {
      iVar3 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x80d;
      goto LAB_001f40f8;
    }
    if (param_2 != 7) {
      iVar3 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar8 = 0x810;
      goto LAB_001f40f8;
    }
    if (iVar3 == 0) {
      iVar3 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x813;
      goto LAB_001f40f8;
    }
    *(undefined4 *)((long)param_3 + 0x8c) = 7;
    lVar4 = (*(code *)gnutls_malloc)(iVar3);
    param_3[0x15] = lVar4;
    if (lVar4 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar8 = 0x819;
      goto LAB_001f41d0;
    }
    lVar4 = (*(code *)gnutls_malloc)(iVar3);
    param_3[0x13] = lVar4;
    if (lVar4 == 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x81d;
        goto LAB_001f4224;
      }
    }
    else {
      iVar2 = gnutls_rnd(uVar8,param_3[0x15],iVar3);
      if (-1 < iVar2) {
        *(int *)(param_3 + 0x14) = iVar3;
        *(int *)(param_3 + 0x16) = iVar3;
        nettle_ed25519_sha512_public_key(param_3[0x13],param_3[0x15]);
        goto LAB_001f4294;
      }
      if (2 < _gnutls_log_level) {
        uVar8 = 0x823;
        goto LAB_001f4224;
      }
    }
    goto LAB_001f4248;
  case 8:
  case 9:
  case 10:
    if ((*(uint *)((long)param_3 + 0x84) & 1) != 0) {
      iVar3 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x863;
      goto LAB_001f40f8;
    }
    lVar4 = FUN_001f1ccc(param_2);
    if (lVar4 == 0) {
      iVar3 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar8 = 0x86f;
      goto LAB_001f40f8;
    }
    FUN_00153800(param_1);
    lVar5 = _gnutls_mac_to_entry();
    if ((lVar5 == 0) ||
       (iVar3 = *(int *)(lVar5 + 0x1c), iVar2 = nettle_ecc_bit_size(lVar4), iVar3 * 8 != iVar2)) {
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar8 = 0x873;
      goto LAB_001f3ba8;
    }
    nettle_ecc_scalar_init(auStack_90,lVar4);
    nettle_ecc_point_init(auStack_68,lVar4);
    nettle_ecdsa_generate_keypair(auStack_68,auStack_90,0,FUN_001f218c);
    if (1 < DAT_00283038 - 2U) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",0x87a);
      }
      iVar3 = -0x192;
      goto LAB_001f43c4;
    }
    iVar3 = (*(code *)PTR_FUN_00282d30)(param_3,param_3 + 1,param_3 + 2,0);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",0x882);
      }
    }
    else {
      *(undefined4 *)(param_3 + 0x10) = 3;
      *(uint *)((long)param_3 + 0x8c) = param_2;
      iVar3 = 0;
      nettle_ecc_point_get(auStack_68,*param_3,param_3[1]);
      nettle_ecc_scalar_get(auStack_90,param_3[2]);
    }
    nettle_ecc_point_clear(auStack_68);
LAB_001f43d0:
    nettle_ecc_scalar_clear(auStack_90);
    break;
  default:
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar8 = 0x8b8;
LAB_001f40f8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_keys",uVar8);
    return iVar3;
  }
  if (iVar3 == 0) {
LAB_001f4294:
    iVar3 = 0;
    *(int *)(param_3 + 0x3a) = param_1;
  }
  else {
LAB_001f3d14:
    for (uVar1 = 0; uVar1 < *(uint *)(param_3 + 0x10); uVar1 = uVar1 + 1) {
      FUN_001f1c20(param_3 + uVar1);
    }
    *(undefined4 *)(param_3 + 0x10) = 0;
    (*(code *)gnutls_free)(param_3[0x15]);
    (*(code *)gnutls_free)(param_3[0x13]);
    param_3[0x13] = 0;
    param_3[0x15] = 0;
  }
  if (DAT_00283038 - 2U < 2) {
    return iVar3;
  }
  return -0x192;
}

