// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_00254974
// address: 0x254974
// body: available
// range: 0x254974-0x254e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00254974(undefined8 *param_1,int param_2,int param_3,EVP_MD *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  EVP_MD *pEVar4;
  long lVar5;
  int *piVar6;
  
  piVar6 = (int *)param_1[5];
  if (param_2 == 0x1002) {
LAB_00254ac8:
    if (piVar6[7] == 6) {
      if (param_2 == 0x1007) {
        iVar2 = piVar6[0xc];
LAB_00254bdc:
        param_4->type = iVar2;
        return 1;
      }
      if (param_3 < -3) {
        return -2;
      }
      iVar2 = piVar6[0xd];
      if (iVar2 == -1) {
LAB_00254c98:
        piVar6[0xc] = param_3;
        return 1;
      }
      if (param_3 == -2) {
        if (*(int *)(param_1 + 4) == 0x10) {
          ERR_put_error(4,0x8f,0x92,"crypto/rsa/rsa_pmeth.c",0x1c0);
          return -2;
        }
        goto LAB_00254c98;
      }
      if (param_3 == -1) {
        iVar3 = EVP_MD_size(*(EVP_MD **)(piVar6 + 8));
      }
      else {
        iVar3 = param_3;
        if (param_3 < 0) goto LAB_00254c98;
      }
      if (iVar2 <= iVar3) goto LAB_00254c98;
      iVar3 = 0x1c6;
      iVar2 = 0xa4;
      goto LAB_00254c7c;
    }
    iVar3 = 0x1b5;
    iVar2 = 0x92;
    goto LAB_00254bc8;
  }
  if (param_2 < 0x1003) {
    if (param_2 == 7) {
      return 1;
    }
    if (param_2 < 8) {
      if (4 < param_2) {
        if (param_2 == 5) {
          return 1;
        }
        return -2;
      }
      if (2 < param_2) goto LAB_00254a04;
      if (param_2 == 1) {
        iVar2 = FUN_00254884(param_4,piVar6[7]);
        if (iVar2 == 0) {
          return 0;
        }
        if (piVar6[0xd] != -1) {
          iVar2 = EVP_MD_type(*(EVP_MD **)(piVar6 + 8));
          iVar3 = EVP_MD_type(param_4);
          if (iVar2 == iVar3) {
            return 1;
          }
          iVar3 = 0x1f9;
          iVar2 = 0x91;
          goto LAB_00254c7c;
        }
        goto LAB_00254d70;
      }
      if (param_2 != 2) {
        return -2;
      }
    }
    else {
      if (param_2 == 0xb) {
        return 1;
      }
      if (0xb < param_2) {
        if (param_2 != 0xd) {
          if (param_2 != 0x1001) {
            return -2;
          }
          if (param_3 - 1U < 6) {
            iVar2 = FUN_00254884(*(undefined8 *)(piVar6 + 8),param_3);
            if (iVar2 == 0) {
              return 0;
            }
            if (param_3 == 6) {
              uVar1 = *(uint *)(param_1 + 4) & 0x18;
            }
            else {
              if (*(int *)*param_1 == 0x390) goto LAB_00254bb8;
              if (param_3 != 4) goto LAB_00254b8c;
              uVar1 = *(uint *)(param_1 + 4) & 0x300;
            }
            if (uVar1 != 0) {
              if (*(long *)(piVar6 + 8) == 0) {
                pEVar4 = EVP_sha1();
                *(EVP_MD **)(piVar6 + 8) = pEVar4;
              }
LAB_00254b8c:
              piVar6[7] = param_3;
              return 1;
            }
          }
LAB_00254bb8:
          iVar3 = 0x1ab;
          iVar2 = 0x90;
          goto LAB_00254bc8;
        }
        goto LAB_00254d1c;
      }
      if (param_2 < 9) {
        return -2;
      }
LAB_00254a04:
      if (*(int *)*param_1 != 0x390) {
        return 1;
      }
    }
    iVar3 = 0x243;
    iVar2 = 0x94;
LAB_00254bc8:
    ERR_put_error(4,0x8f,iVar2,"crypto/rsa/rsa_pmeth.c",iVar3);
    return -2;
  }
  if (param_2 != 0x1008) {
    if (0x1008 < param_2) {
      if (param_2 == 0x100b) {
LAB_00254cf4:
        if (piVar6[7] == 4) {
          if (param_2 != 0x100b) {
LAB_00254d70:
            *(EVP_MD **)(piVar6 + 8) = param_4;
            return 1;
          }
          goto LAB_00254d1c;
        }
        iVar3 = 0x1ea;
      }
      else if (param_2 < 0x100c) {
        if (param_2 == 0x1009) goto LAB_00254cf4;
        if (param_2 != 0x100a) {
          return -2;
        }
        if (piVar6[7] == 4) {
          CRYPTO_free(*(void **)(piVar6 + 0x10));
          if (param_4 == (EVP_MD *)0x0 || param_3 < 1) {
            piVar6[0x10] = 0;
            piVar6[0x11] = 0;
            piVar6[0x12] = 0;
            piVar6[0x13] = 0;
            return 1;
          }
          *(EVP_MD **)(piVar6 + 0x10) = param_4;
          *(long *)(piVar6 + 0x12) = (long)param_3;
          return 1;
        }
        iVar3 = 0x21c;
      }
      else {
        if (param_2 != 0x100c) {
          if (param_2 != 0x100d) {
            return -2;
          }
          if (param_3 - 2U < 4) {
            piVar6[4] = param_3;
            return 1;
          }
          iVar3 = 0x1e1;
          iVar2 = 0xa5;
          goto LAB_00254bc8;
        }
        if (piVar6[7] == 4) {
          iVar3 = piVar6[0x11];
          iVar2 = piVar6[0x12];
          param_4->type = piVar6[0x10];
          param_4->pkey_type = iVar3;
          return iVar2;
        }
        iVar3 = 0x22b;
      }
      iVar2 = 0x8d;
      goto LAB_00254bc8;
    }
    if (param_2 != 0x1005) {
      if (param_2 < 0x1006) {
        if (param_2 == 0x1003) {
          if (0x1ff < param_3) {
            *piVar6 = param_3;
            return 1;
          }
          iVar3 = 0x1d0;
          iVar2 = 0x78;
        }
        else {
          if (param_2 != 0x1004) {
            return -2;
          }
          if (((param_4 != (EVP_MD *)0x0) && (iVar2 = BN_is_odd(param_4), iVar2 != 0)) &&
             (iVar2 = BN_is_one(param_4), iVar2 == 0)) {
            BN_free(*(BIGNUM **)(piVar6 + 2));
            *(EVP_MD **)(piVar6 + 2) = param_4;
            return 1;
          }
          iVar3 = 0x1d8;
          iVar2 = 0x65;
        }
        goto LAB_00254bc8;
      }
      if (param_2 == 0x1006) {
        iVar2 = piVar6[7];
        goto LAB_00254bdc;
      }
      if (param_2 != 0x1007) {
        return -2;
      }
      goto LAB_00254ac8;
    }
  }
  if ((piVar6[7] & 0xfffffffdU) != 4) {
    iVar3 = 0x207;
    iVar2 = 0x9c;
    goto LAB_00254bc8;
  }
  if (param_2 != 0x1008) {
    if (piVar6[0xd] == -1) {
      *(EVP_MD **)(piVar6 + 10) = param_4;
      return 1;
    }
    iVar2 = EVP_MD_type(*(EVP_MD **)(piVar6 + 10));
    iVar3 = EVP_MD_type(param_4);
    if (iVar2 == iVar3) {
      return 1;
    }
    iVar3 = 0x213;
    iVar2 = 0x98;
LAB_00254c7c:
    ERR_put_error(4,0x8f,iVar2,"crypto/rsa/rsa_pmeth.c",iVar3);
    return 0;
  }
  lVar5 = *(long *)(piVar6 + 10);
  if (lVar5 != 0) goto LAB_00254db0;
LAB_00254d1c:
  lVar5 = *(long *)(piVar6 + 8);
LAB_00254db0:
  param_4->type = (int)lVar5;
  param_4->pkey_type = (int)((ulong)lVar5 >> 0x20);
  return 1;
}

