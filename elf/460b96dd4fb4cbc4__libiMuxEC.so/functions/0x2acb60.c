// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_002acb60
// address: 0x2acb60
// body: available
// range: 0x2acb60-0x2ad00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_002acb60(long param_1,int param_2,int param_3,EVP_MD *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  EVP_MD *pEVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x28);
  if (param_2 == 0x1002) {
LAB_002ace38:
    if (piVar6[6] != 6) {
      ERR_put_error(4,0x8f,0x92,"rsa_pmeth.c",0x207);
      return -2;
    }
    if (param_2 == 0x1007) {
      param_4->type = piVar6[0xc];
      return 1;
    }
    if (param_3 < -2) {
      return -2;
    }
    piVar6[0xc] = param_3;
    return 1;
  }
  if (param_2 < 0x1003) {
    if (param_2 == 7) {
      return 1;
    }
    if (param_2 < 8) {
      if (param_2 == 2) {
        ERR_put_error(4,0x8f,0x94,"rsa_pmeth.c",0x26f);
        return -2;
      }
      if (2 < param_2) {
        if (param_2 < 6) {
          return 1;
        }
        return -2;
      }
      if (param_2 != 1) {
        return -2;
      }
      if (param_4 != (EVP_MD *)0x0) {
        if (piVar6[6] == 3) {
LAB_002ace94:
          ERR_put_error(4,0x8c,0x8d,"rsa_pmeth.c",0x1d4);
          return 0;
        }
        if (piVar6[6] == 5) {
          iVar3 = EVP_MD_type(param_4);
          iVar3 = RSA_X931_hash_id(iVar3);
          if (iVar3 == -1) {
LAB_002acc5c:
            ERR_put_error(4,0x8c,0x8e,"rsa_pmeth.c",0x1da);
            return 0;
          }
        }
      }
      goto LAB_002acda4;
    }
    if (param_2 != 0xd) {
      if (param_2 < 0xe) {
        if (param_2 - 9U < 3) {
          return 1;
        }
        return -2;
      }
      if (param_2 != 0x1001) {
        return -2;
      }
      if (param_3 - 1U < 6) {
        pEVar5 = *(EVP_MD **)(piVar6 + 8);
        if (pEVar5 != (EVP_MD *)0x0) {
          if (param_3 == 3) goto LAB_002ace94;
          if (param_3 == 5) {
            iVar3 = EVP_MD_type(pEVar5);
            iVar3 = RSA_X931_hash_id(iVar3);
            if (iVar3 != -1) {
              piVar6[6] = 5;
              return 1;
            }
            goto LAB_002acc5c;
          }
        }
        if (param_3 == 6) {
          uVar1 = *(uint *)(param_1 + 0x20) & 0x18;
        }
        else {
          if (param_3 != 4) goto LAB_002accdc;
          uVar1 = *(uint *)(param_1 + 0x20) & 0x300;
        }
        if (uVar1 != 0) {
          if (pEVar5 == (EVP_MD *)0x0) {
            pEVar5 = EVP_sha1();
            piVar6[6] = param_3;
            *(EVP_MD **)(piVar6 + 8) = pEVar5;
            return 1;
          }
LAB_002accdc:
          piVar6[6] = param_3;
          return 1;
        }
      }
      ERR_put_error(4,0x8f,0x90,"rsa_pmeth.c",0x1fd);
      return -2;
    }
    goto LAB_002acdb4;
  }
  if (param_2 == 0x1007) goto LAB_002ace38;
  if (param_2 < 0x1008) {
    if (param_2 == 0x1004) {
      if ((((param_4 == (EVP_MD *)0x0) || (param_4->md_size < 1)) || ((**(uint **)param_4 & 1) == 0)
          ) || ((**(uint **)param_4 == 1 && param_4->md_size == 1 && ((int)param_4->flags == 0)))) {
        ERR_put_error(4,0x8f,0x65,"rsa_pmeth.c",0x21d);
        return -2;
      }
      BN_free(*(BIGNUM **)(piVar6 + 2));
      *(EVP_MD **)(piVar6 + 2) = param_4;
      return 1;
    }
    if (param_2 < 0x1004) {
      if (param_3 < 0x100) {
        ERR_put_error(4,0x8f,0x91,"rsa_pmeth.c",0x215);
        return -2;
      }
      *piVar6 = param_3;
      return 1;
    }
    if (param_2 != 0x1005) {
      if (param_2 == 0x1006) {
        param_4->type = piVar6[6];
        return 1;
      }
      return -2;
    }
LAB_002acdc8:
    if ((piVar6[6] & 0xfffffffdU) != 4) {
      ERR_put_error(4,0x8f,0x9c,"rsa_pmeth.c",0x23e);
      return -2;
    }
    if (param_2 != 0x1008) {
      *(EVP_MD **)(piVar6 + 10) = param_4;
      return 1;
    }
    lVar4 = *(long *)(piVar6 + 10);
    if (lVar4 != 0) {
      param_4->type = (int)lVar4;
      param_4->pkey_type = (int)((ulong)lVar4 >> 0x20);
      return 1;
    }
  }
  else {
    if (param_2 == 0x100a) {
      if (piVar6[6] == 4) {
        if (*(void **)(piVar6 + 0x10) != (void *)0x0) {
          CRYPTO_free(*(void **)(piVar6 + 0x10));
        }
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
      iVar3 = 0x24c;
      goto LAB_002acf6c;
    }
    if (param_2 < 0x100b) {
      if (param_2 == 0x1008) goto LAB_002acdc8;
      if (param_2 != 0x1009) {
        return -2;
      }
    }
    else if (param_2 != 0x100b) {
      if (param_2 != 0x100c) {
        return -2;
      }
      if (piVar6[6] == 4) {
        iVar2 = piVar6[0x11];
        iVar3 = piVar6[0x12];
        param_4->type = piVar6[0x10];
        param_4->pkey_type = iVar2;
        return iVar3;
      }
      iVar3 = 0x25c;
      goto LAB_002acf6c;
    }
    if (piVar6[6] != 4) {
      iVar3 = 0x227;
LAB_002acf6c:
      ERR_put_error(4,0x8f,0x8d,"rsa_pmeth.c",iVar3);
      return -2;
    }
    if (param_2 != 0x100b) {
LAB_002acda4:
      *(EVP_MD **)(piVar6 + 8) = param_4;
      return 1;
    }
  }
LAB_002acdb4:
  iVar3 = piVar6[9];
  param_4->type = piVar6[8];
  param_4->pkey_type = iVar3;
  return 1;
}

