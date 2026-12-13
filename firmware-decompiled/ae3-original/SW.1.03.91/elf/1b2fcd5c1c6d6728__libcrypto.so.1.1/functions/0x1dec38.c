// 功能：功能未能确认；可见对 EC_GROUP_set_asn1_flag、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001dec38
// address: 0x1dec38
// body: available
// range: 0x1dec38-0x1def47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001dec38(long param_1,int param_2,int param_3,EVP_MD *param_4)

{
  uint uVar1;
  int iVar2;
  EC_GROUP *pEVar3;
  long lVar4;
  undefined8 uVar5;
  int line;
  undefined8 *puVar6;
  EC_KEY *pEVar7;
  
  puVar6 = *(undefined8 **)(param_1 + 0x28);
  if (param_2 == 0x1002) {
    if ((EC_GROUP *)*puVar6 != (EC_GROUP *)0x0) {
      EC_GROUP_set_asn1_flag((EC_GROUP *)*puVar6,param_3);
      return 1;
    }
    line = 0xf0;
    iVar2 = 0x8b;
LAB_001ded80:
    ERR_put_error(0x10,0xc5,iVar2,"crypto/ec/ec_pmeth.c",line);
    return 0;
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
      if (param_2 != 1) {
        return 0xfffffffe;
      }
      iVar2 = EVP_MD_type(param_4);
      if ((((iVar2 == 0x40) || (iVar2 = EVP_MD_type(param_4), iVar2 == 0x1a0)) ||
          (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a3)) ||
         (((iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a0 ||
           (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a1)) ||
          (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a2)))) {
        puVar6[1] = param_4;
        return 1;
      }
      line = 0x147;
      iVar2 = 0x8a;
      goto LAB_001ded80;
    }
    if (param_2 != 0xd) {
      if (param_2 == 0x1001) {
        pEVar3 = EC_GROUP_new_by_curve_name(param_3);
        if (pEVar3 == (EC_GROUP *)0x0) {
          ERR_put_error(0x10,0xc5,0x8d,"crypto/ec/ec_pmeth.c",0xe7);
          return 0;
        }
        EC_GROUP_free((EC_GROUP *)*puVar6);
        *puVar6 = pEVar3;
        return 1;
      }
      if (param_2 == 0xb) {
        return 1;
      }
      return 0xfffffffe;
    }
    uVar5 = puVar6[1];
  }
  else {
    if (param_2 != 0x1006) {
      if (0x1006 < param_2) {
        if (param_2 == 0x1008) {
          param_4->type = (int)puVar6[7];
          return 1;
        }
        if (param_2 < 0x1008) {
          if (param_3 < 1) {
            return 0xfffffffe;
          }
          puVar6[7] = (long)param_3;
          return 1;
        }
        if (param_2 != 0x1009) {
          if (param_2 == 0x100a) {
            uVar5 = puVar6[5];
            uVar1 = *(uint *)(puVar6 + 6);
            param_4->type = (int)uVar5;
            param_4->pkey_type = (int)((ulong)uVar5 >> 0x20);
            return uVar1;
          }
          return 0xfffffffe;
        }
        CRYPTO_free((void *)puVar6[5]);
        puVar6[5] = param_4;
        if (param_4 == (EVP_MD *)0x0) {
          puVar6[6] = 0;
          return 1;
        }
        puVar6[6] = (long)param_3;
        return 1;
      }
      if (param_2 == 0x1004) {
        if (param_3 == -2) {
          return (uint)*(byte *)((long)puVar6 + 0x19);
        }
        if (param_3 - 1U < 2) {
          *(char *)((long)puVar6 + 0x19) = (char)param_3;
          return 1;
        }
        return 0xfffffffe;
      }
      if (0x1004 < param_2) {
        puVar6[4] = param_4;
        return 1;
      }
      if (param_3 == -2) {
        if (*(char *)(puVar6 + 3) == -1) {
          uVar1 = EC_KEY_get_flags(*(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x28));
          return uVar1 >> 0xc & 1;
        }
        return (int)*(char *)(puVar6 + 3);
      }
      if (2 < param_3 + 1U) {
        return 0xfffffffe;
      }
      *(char *)(puVar6 + 3) = (char)param_3;
      if (param_3 == -1) {
        EC_KEY_free((EC_KEY *)puVar6[2]);
        puVar6[2] = 0;
        return 1;
      }
      pEVar7 = *(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x28);
      lVar4 = *(long *)(pEVar7 + 0x18);
      if (lVar4 == 0) {
        return 0xfffffffe;
      }
      iVar2 = BN_is_one(*(undefined8 *)(lVar4 + 0x18));
      if (iVar2 != 0) {
        return 1;
      }
      if (puVar6[2] == 0) {
        pEVar7 = EC_KEY_dup(pEVar7);
        puVar6[2] = pEVar7;
        if (pEVar7 == (EC_KEY *)0x0) {
          return 0;
        }
      }
      if (param_3 == 0) {
        EC_KEY_clear_flags((EC_KEY *)puVar6[2],0x1000);
        return 1;
      }
      EC_KEY_set_flags((EC_KEY *)puVar6[2],0x1000);
      return 1;
    }
    uVar5 = puVar6[4];
  }
  param_4->type = (int)uVar5;
  param_4->pkey_type = (int)((ulong)uVar5 >> 0x20);
  return 1;
}

