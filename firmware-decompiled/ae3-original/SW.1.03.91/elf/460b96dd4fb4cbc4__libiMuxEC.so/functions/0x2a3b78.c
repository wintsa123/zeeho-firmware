// 功能：功能未能确认；可见对 ERR_put_error、EC_GROUP_set_asn1_flag 的调用。
// rea decompile_all
// name: FUN_002a3b78
// address: 0x2a3b78
// body: available
// range: 0x2a3b78-0x2a3f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002a3b78(long param_1,int param_2,int param_3,EVP_MD *param_4)

{
  int iVar1;
  uint uVar2;
  EC_GROUP *pEVar3;
  undefined8 uVar4;
  long lVar5;
  EC_KEY *key;
  EC_KEY *src;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_1 + 0x28);
  if (param_2 == 0x1002) {
    if ((EC_GROUP *)*puVar6 == (EC_GROUP *)0x0) {
      ERR_put_error(0x10,0xc5,0x8b,"ec_pmeth.c",299);
      return 0;
    }
    EC_GROUP_set_asn1_flag((EC_GROUP *)*puVar6,param_3);
    return 1;
  }
  if (param_2 < 0x1003) {
    if (param_2 == 7) {
      return 1;
    }
    if (param_2 < 8) {
      if (param_2 == 2) {
        return 1;
      }
      if (param_2 == 5) {
        return 1;
      }
      if (param_2 == 1) {
        iVar1 = EVP_MD_type(param_4);
        if (((((iVar1 == 0x40) || (iVar1 = EVP_MD_type(param_4), iVar1 == 0x1a0)) ||
             (iVar1 = EVP_MD_type(param_4), iVar1 == 0x2a3)) ||
            ((iVar1 = EVP_MD_type(param_4), iVar1 == 0x2a0 ||
             (iVar1 = EVP_MD_type(param_4), iVar1 == 0x2a1)))) ||
           (iVar1 = EVP_MD_type(param_4), iVar1 == 0x2a2)) {
          puVar6[1] = param_4;
          return 1;
        }
        ERR_put_error(0x10,0xc5,0x8a,"ec_pmeth.c",0x184);
        return 0;
      }
    }
    else {
      if (param_2 == 0xd) {
        uVar4 = puVar6[1];
        param_4->type = (int)uVar4;
        param_4->pkey_type = (int)((ulong)uVar4 >> 0x20);
        return 1;
      }
      if (param_2 == 0x1001) {
        pEVar3 = EC_GROUP_new_by_curve_name(param_3);
        if (pEVar3 == (EC_GROUP *)0x0) {
          ERR_put_error(0x10,0xc5,0x8d,"ec_pmeth.c",0x121);
          return 0;
        }
        if ((EC_GROUP *)*puVar6 != (EC_GROUP *)0x0) {
          EC_GROUP_free((EC_GROUP *)*puVar6);
        }
        *puVar6 = pEVar3;
        return 1;
      }
      if (param_2 == 0xb) {
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x1006) {
      uVar4 = puVar6[4];
      param_4->type = (int)uVar4;
      param_4->pkey_type = (int)((ulong)uVar4 >> 0x20);
      return 1;
    }
    if (param_2 < 0x1007) {
      if (param_2 == 0x1004) {
        if (param_3 == -2) {
          return (uint)*(byte *)((long)puVar6 + 0x19);
        }
        if (param_3 - 1U < 2) {
          *(char *)((long)puVar6 + 0x19) = (char)param_3;
          return 1;
        }
      }
      else {
        if (0x1004 < param_2) {
          puVar6[4] = param_4;
          return 1;
        }
        if (param_3 == -2) {
          if ((int)*(char *)(puVar6 + 3) == 0xffffffff) {
            uVar2 = EC_KEY_get_flags(*(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x20));
            return uVar2 >> 0xc & 1;
          }
          return (int)*(char *)(puVar6 + 3);
        }
        if (param_3 + 1U < 3) {
          *(char *)(puVar6 + 3) = (char)param_3;
          if (param_3 == -1) {
            if ((EC_KEY *)puVar6[2] == (EC_KEY *)0x0) {
              return 1;
            }
            EC_KEY_free((EC_KEY *)puVar6[2]);
            puVar6[2] = 0;
            return 1;
          }
          src = *(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x20);
          lVar5 = *(long *)(src + 8);
          if (lVar5 != 0) {
            if (((*(int *)(lVar5 + 0x30) == 1) && (**(int **)(lVar5 + 0x28) == 1)) &&
               (*(int *)(lVar5 + 0x38) == 0)) {
              return 1;
            }
            key = (EC_KEY *)puVar6[2];
            if (key == (EC_KEY *)0x0) {
              key = EC_KEY_dup(src);
              puVar6[2] = key;
              if (key == (EC_KEY *)0x0) {
                return 0;
              }
            }
            if (param_3 == 0) {
              EC_KEY_clear_flags(key,0x1000);
              return 1;
            }
            EC_KEY_set_flags(key,0x1000);
            return 1;
          }
        }
      }
    }
    else {
      if (param_2 == 0x1008) {
        param_4->type = (int)puVar6[7];
        return 1;
      }
      if (param_2 < 0x1008) {
        if (0 < param_3) {
          puVar6[7] = (long)param_3;
          return 1;
        }
      }
      else {
        if (param_2 == 0x1009) {
          if ((void *)puVar6[5] != (void *)0x0) {
            CRYPTO_free((void *)puVar6[5]);
          }
          puVar6[5] = param_4;
          if (param_4 == (EVP_MD *)0x0) {
            puVar6[6] = 0;
            return 1;
          }
          puVar6[6] = (long)param_3;
          return 1;
        }
        if (param_2 == 0x100a) {
          uVar4 = puVar6[5];
          uVar2 = *(uint *)(puVar6 + 6);
          param_4->type = (int)uVar4;
          param_4->pkey_type = (int)((ulong)uVar4 >> 0x20);
          return uVar2;
        }
      }
    }
  }
  return 0xfffffffe;
}

