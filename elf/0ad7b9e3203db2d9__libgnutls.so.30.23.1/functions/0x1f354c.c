// 功能：功能未能确认；可见对 nettle_ed25519_sha512_public_key、nettle_mpz_sizeinbase_256_u 的调用。
// rea decompile_all
// name: FUN_001f354c
// address: 0x1f354c
// body: available
// range: 0x1f354c-0x1f3b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f354c(int param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auStack_78 [16];
  long local_68 [13];
  
  if (param_2 != 0) {
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 == 7) {
      if (*(int *)((long)param_3 + 0x8c) == 7) {
        if (param_3[0x15] == 0) {
          iVar1 = -0x19a;
          if (_gnutls_log_level < 3) {
            return -0x19a;
          }
          uVar5 = 0xace;
        }
        else {
          if (param_3[0x13] == 0) {
            uVar5 = (*(code *)gnutls_malloc)(*(undefined4 *)(param_3 + 0x16));
            param_3[0x13] = uVar5;
          }
          if (param_3[0x13] != 0) {
            nettle_ed25519_sha512_public_key(param_3[0x13],param_3[0x15]);
            *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_3 + 0x16);
            return 0;
          }
          iVar1 = -0x19;
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar5 = 0xad5;
        }
      }
      else {
        iVar1 = -0x142;
        if (_gnutls_log_level < 3) {
          return -0x142;
        }
        uVar5 = 0xacb;
      }
    }
    else if (param_1 == 6) {
      if (4 < *(uint *)(param_3 + 0x10)) {
        if (*(int *)((long)param_3 + 0x1c4) != 0) {
          uVar2 = nettle_mpz_sizeinbase_256_u(*param_3);
          iVar1 = gnutls_hash_get_len(*(undefined4 *)((long)param_3 + 0x1c4));
          if (uVar2 < (uint)(*(int *)(param_3 + 0x39) + 2 + iVar1)) {
            iVar1 = -0x1a4;
            if (_gnutls_log_level < 3) {
              return -0x1a4;
            }
            uVar5 = 0xae2;
            goto LAB_001f3620;
          }
        }
        return 0;
      }
      iVar1 = -0x19a;
      if (_gnutls_log_level < 3) {
        return -0x19a;
      }
      uVar5 = 0xadb;
    }
    else {
      if (2 < param_1 - 8U) {
        return 0;
      }
      if (*(int *)(param_3 + 0x10) == 3) {
        lVar4 = FUN_001f1ccc(*(undefined4 *)((long)param_3 + 0x8c));
        if (lVar4 == 0) {
          iVar1 = -0x142;
          if (_gnutls_log_level < 3) {
            return -0x142;
          }
          uVar5 = 0xaf5;
        }
        else {
          uVar2 = nettle_ecc_bit_size();
          uVar3 = (*(code *)PTR_FUN_00282d78)(param_3[2]);
          if (uVar2 < uVar3) {
            FUN_001fe748(lVar4,param_3[2]);
          }
          iVar1 = FUN_001f2bf0(param_3 + 2,local_68,lVar4);
          if (-1 < iVar1) {
            nettle_ecc_point_init(auStack_78,lVar4);
            nettle_ecc_point_mul_g(auStack_78,local_68);
            nettle_ecc_point_get(auStack_78,*param_3,param_3[1]);
            nettle_ecc_point_clear(auStack_78);
            nettle_ecc_scalar_clear(local_68);
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar5 = 0xafc;
        }
      }
      else {
        iVar1 = -0x32;
        if (_gnutls_log_level < 3) {
          return -0x32;
        }
        uVar5 = 0xaf0;
      }
    }
LAB_001f3620:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_fixup",uVar5);
    return iVar1;
  }
  if (*(uint *)(param_3 + 0x10) < 5) {
    if (_gnutls_log_level < 3) {
      return -0x19a;
    }
    uVar5 = 0xaa9;
  }
  else {
    if ((param_3[5] == 0) && (iVar1 = (*(code *)_gnutls_mpi_ops)(param_3 + 5), iVar1 < 0)) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar5 = 0xaae;
      goto LAB_001f3620;
    }
    if (*(int *)(param_3[3] + 4) == 0) {
      if (_gnutls_log_level < 3) {
        return -0x19a;
      }
      uVar5 = 0xab2;
    }
    else {
      iVar1 = __gmpz_invert(param_3[5],param_3[4]);
      if (iVar1 != 0) {
        if (param_3[6] != 0) {
          (*(code *)PTR_FUN_00282d40)();
          FUN_001f1c20(param_3 + 6);
        }
        if (param_3[7] != 0) {
          (*(code *)PTR_FUN_00282d40)();
          FUN_001f1c20(param_3 + 7);
        }
        if (*(uint *)(param_3 + 0x10) < 6) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","calc_rsa_exp",0xa72);
          }
          iVar1 = -0x3b;
        }
        else {
          param_3[7] = 0;
          puVar6 = param_3 + 6;
          *puVar6 = 0;
          iVar1 = (*(code *)PTR_FUN_00282d30)(local_68,puVar6,param_3 + 7,0);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","calc_rsa_exp",0xa7a);
            }
          }
          else {
            (*(code *)PTR_FUN_00282dc0)(local_68[0],param_3[3],1);
            iVar1 = (*(code *)PTR_FUN_00282d58)(param_3[6],param_3[2],local_68[0]);
            if (-1 < iVar1) {
              (*(code *)PTR_FUN_00282dc0)(local_68[0],param_3[4],1);
              iVar1 = (*(code *)PTR_FUN_00282d58)(param_3[7],param_3[2],local_68[0]);
              if (-1 < iVar1) {
                if (local_68[0] != 0) {
                  (*(code *)PTR_FUN_00282d40)();
                  FUN_001f1c20(local_68);
                }
                *(undefined4 *)(param_3 + 0x10) = 8;
                FUN_001f1d2c(param_3,local_68);
                iVar1 = nettle_rsa_private_key_prepare(local_68);
                if (iVar1 != 0) {
                  return 0;
                }
                if (_gnutls_log_level < 3) {
                  return -0x19a;
                }
                uVar5 = 0xac7;
                goto LAB_001f35a0;
              }
            }
            if (local_68[0] != 0) {
              (*(code *)PTR_FUN_00282d40)();
              FUN_001f1c20(local_68);
            }
            if (param_3[6] != 0) {
              (*(code *)PTR_FUN_00282d40)();
              FUN_001f1c20(puVar6);
            }
            if (param_3[7] != 0) {
              (*(code *)PTR_FUN_00282d40)();
              FUN_001f1c20(param_3 + 7);
            }
          }
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar5 = 0xabf;
        goto LAB_001f3620;
      }
      if (_gnutls_log_level < 3) {
        return -0x19a;
      }
      uVar5 = 0xab7;
    }
  }
LAB_001f35a0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_fixup",uVar5);
  return -0x19a;
}

