// 功能：功能未能确认；可见对 ERR_put_error、strcmp 的调用。
// rea decompile_all
// name: FUN_002ac368
// address: 0x2ac368
// body: available
// range: 0x2ac368-0x2ac6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ac368(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uchar *p2;
  long lVar3;
  EVP_MD *p2_00;
  int cmd;
  BIGNUM *local_8;
  
  if (param_3 == (char *)0x0) {
    ERR_put_error(4,0x90,0x93,"rsa_pmeth.c",0x27c);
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
            else if ((((*param_3 != 'p') || (param_3[1] != 's')) || (param_3[2] != 's')) ||
                    (iVar1 = 6, param_3[3] != '\0')) {
              ERR_put_error(4,0x90,0x76,"rsa_pmeth.c",0x290);
              return -2;
            }
          }
        }
      }
    }
    p2_00 = (EVP_MD *)0x0;
    cmd = 0x1001;
    iVar2 = -1;
  }
  else {
    iVar1 = strcmp(param_2,"rsa_pss_saltlen");
    if (iVar1 == 0) {
      lVar3 = strtol(param_3,(char **)0x0,10);
      p2_00 = (EVP_MD *)0x0;
      iVar1 = (int)lVar3;
      cmd = 0x1002;
      iVar2 = 0x18;
    }
    else {
      iVar1 = strcmp(param_2,"rsa_keygen_bits");
      if (iVar1 == 0) {
        lVar3 = strtol(param_3,(char **)0x0,10);
        p2_00 = (EVP_MD *)0x0;
        iVar1 = (int)lVar3;
        cmd = 0x1003;
        iVar2 = 4;
      }
      else {
        iVar1 = strcmp(param_2,"rsa_keygen_pubexp");
        if (iVar1 == 0) {
          local_8 = (BIGNUM *)0x0;
          iVar2 = BN_asc2bn(&local_8,param_3);
          iVar1 = 0;
          if ((iVar2 == 0) || (iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,4,0x1004,0,local_8), 0 < iVar1))
          {
            return iVar1;
          }
          BN_free(local_8);
          return iVar1;
        }
        iVar1 = strcmp(param_2,"rsa_mgf1_md");
        if (iVar1 == 0) {
          p2_00 = EVP_get_digestbyname(param_3);
          iVar1 = 0x2b0;
          if (p2_00 == (EVP_MD *)0x0) goto LAB_002ac69c;
          iVar1 = 0;
          cmd = 0x1005;
          iVar2 = 0x3f8;
        }
        else {
          iVar1 = strcmp(param_2,"rsa_oaep_md");
          if (iVar1 != 0) {
            iVar1 = strcmp(param_2,"rsa_oaep_label");
            if (iVar1 != 0) {
              return -2;
            }
            p2 = string_to_hex(param_3,(long *)&local_8);
            if (p2 == (uchar *)0x0) {
              return 0;
            }
            iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x300,0x100a,(int)local_8,p2);
            if (iVar1 < 1) {
              CRYPTO_free(p2);
              return iVar1;
            }
            return iVar1;
          }
          p2_00 = EVP_get_digestbyname(param_3);
          if (p2_00 == (EVP_MD *)0x0) {
            iVar1 = 0x2b9;
LAB_002ac69c:
            ERR_put_error(4,0x90,0xa0,"rsa_pmeth.c",iVar1);
            return 0;
          }
          iVar1 = 0;
          cmd = 0x1009;
          iVar2 = 0x300;
        }
      }
    }
  }
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,iVar2,cmd,iVar1,p2_00);
  return iVar1;
}

