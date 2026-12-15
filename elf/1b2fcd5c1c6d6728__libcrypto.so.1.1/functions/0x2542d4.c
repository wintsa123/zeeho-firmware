// 功能：功能未能确认；可见对 ERR_put_error、strcmp 的调用。
// rea decompile_all
// name: FUN_002542d4
// address: 0x2542d4
// body: available
// range: 0x2542d4-0x2546b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002542d4(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  void *p2;
  undefined8 uVar3;
  undefined8 uVar4;
  BIGNUM *local_8;
  
  if (param_3 == (char *)0x0) {
    ERR_put_error(4,0x90,0x93,"crypto/rsa/rsa_pmeth.c",0x250);
    return 0;
  }
  iVar1 = strcmp(param_2,"rsa_padding_mode");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"pkcs1");
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = strcmp(param_3,"sslv23");
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strcmp(param_3,"none");
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = strcmp(param_3,"oeap");
          if ((iVar1 == 0) || (iVar1 = strcmp(param_3,"oaep"), iVar1 == 0)) {
            iVar1 = 4;
          }
          else {
            iVar1 = strcmp(param_3,"x931");
            if (iVar1 == 0) {
              iVar1 = 5;
            }
            else {
              iVar2 = strcmp(param_3,"pss");
              iVar1 = 6;
              if (iVar2 != 0) {
                ERR_put_error(4,0x90,0x76,"crypto/rsa/rsa_pmeth.c",0x265);
                return -2;
              }
            }
          }
        }
      }
    }
    uVar4 = 0x1001;
    uVar3 = 0xffffffff;
    goto LAB_00254400;
  }
  iVar1 = strcmp(param_2,"rsa_pss_saltlen");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"digest");
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = strcmp(param_3,"max");
      if (iVar1 == 0) {
        iVar1 = -3;
      }
      else {
        iVar1 = strcmp(param_3,"auto");
        if (iVar1 == 0) {
          iVar1 = -2;
        }
        else {
          iVar1 = atoi(param_3);
        }
      }
    }
    uVar4 = 0x1002;
    uVar3 = 0x18;
    goto LAB_00254400;
  }
  iVar1 = strcmp(param_2,"rsa_keygen_bits");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    uVar4 = 0x1003;
  }
  else {
    iVar1 = strcmp(param_2,"rsa_keygen_pubexp");
    if (iVar1 == 0) {
      local_8 = (BIGNUM *)0x0;
      iVar1 = BN_asc2bn(&local_8,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = RSA_pkey_ctx_ctrl(param_1,4,0x1004,0,local_8);
      if (iVar1 < 1) {
        BN_free(local_8);
        return iVar1;
      }
      return iVar1;
    }
    iVar1 = strcmp(param_2,"rsa_keygen_primes");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,"rsa_mgf1_md");
      if (iVar1 == 0) {
        uVar3 = 0x1005;
        uVar4 = 0x3f8;
        goto LAB_0025458c;
      }
      if (**(int **)param_1 == 0x390) {
        iVar1 = strcmp(param_2,"rsa_pss_keygen_mgf1_md");
        if (iVar1 == 0) {
          uVar3 = 0x1005;
        }
        else {
          iVar1 = strcmp(param_2,"rsa_pss_keygen_md");
          if (iVar1 != 0) {
            iVar1 = strcmp(param_2,"rsa_pss_keygen_saltlen");
            if (iVar1 == 0) {
              iVar1 = atoi(param_3);
              iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x390,4,0x1002,iVar1,(void *)0x0);
              return iVar1;
            }
            goto LAB_00254628;
          }
          uVar3 = 1;
        }
        uVar4 = 4;
      }
      else {
LAB_00254628:
        iVar1 = strcmp(param_2,"rsa_oaep_md");
        if (iVar1 != 0) {
          iVar1 = strcmp(param_2,"rsa_oaep_label");
          if (iVar1 != 0) {
            return -2;
          }
          p2 = (void *)OPENSSL_hexstr2buf(param_3,&local_8);
          if (p2 == (void *)0x0) {
            return 0;
          }
          iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x300,0x100a,(int)local_8,p2);
          if (iVar1 < 1) {
            CRYPTO_free(p2);
            return iVar1;
          }
          return iVar1;
        }
        uVar3 = 0x1009;
        uVar4 = 0x300;
      }
LAB_0025458c:
      iVar1 = EVP_PKEY_CTX_md(param_1,uVar4,uVar3,param_3);
      return iVar1;
    }
    iVar1 = atoi(param_3);
    uVar4 = 0x100d;
  }
  uVar3 = 4;
LAB_00254400:
  iVar1 = RSA_pkey_ctx_ctrl(param_1,uVar3,uVar4,iVar1,0);
  return iVar1;
}

