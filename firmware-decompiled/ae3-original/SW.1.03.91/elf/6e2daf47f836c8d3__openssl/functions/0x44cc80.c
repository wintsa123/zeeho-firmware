// 功能：功能未能确认；可见对 OSSL_STORE_open、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0044cc80
// address: 0x44cc80
// body: available
// range: 0x44cc80-0x44d073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044cc80(char *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                undefined8 param_6,int param_7,int param_8,int param_9,int param_10,BIO *param_11,
                char *param_12)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  EVP_PKEY *pEVar8;
  X509 *pXVar9;
  X509_CRL *pXVar10;
  int iVar11;
  
  lVar3 = OSSL_STORE_open();
  if (lVar3 == 0) {
    BIO_printf(bio_err,"Couldn\'t open file or uri %s\n",param_1);
    ERR_print_errors(bio_err);
    return 1;
  }
  if ((param_4 == 0) || (iVar1 = OSSL_STORE_expect(), iVar1 != 0)) {
    if (param_5 != 0) {
      iVar1 = OSSL_STORE_supports_search(lVar3,param_5);
      if (iVar1 == 0) {
        BIO_printf(bio_err,"%s: the store scheme doesn\'t support the given search criteria.\n",
                   param_12);
        goto LAB_0044ce74;
      }
      iVar1 = OSSL_STORE_find(lVar3,param_6);
      if (iVar1 == 0) goto LAB_0044cd30;
    }
    iVar1 = 0;
    iVar11 = 0;
    while( true ) {
      while (lVar4 = OSSL_STORE_load(lVar3), lVar4 != 0) {
        iVar2 = OSSL_STORE_INFO_get_type();
        uVar5 = OSSL_STORE_INFO_type_string();
        if (iVar2 == 1) {
          uVar6 = OSSL_STORE_INFO_get0_NAME(lVar4);
          lVar7 = OSSL_STORE_INFO_get0_NAME_description(lVar4);
          FUN_0044cbc8(param_10,DAT_00492df8,"%d: %s: %s\n",iVar1,uVar5,uVar6);
          if (lVar7 != 0) {
            FUN_0044cbc8(param_10,DAT_00492df8,&DAT_00464b1b,lVar7);
          }
          if (param_9 != 0) {
            uVar5 = OSSL_STORE_INFO_get0_NAME(lVar4);
            iVar2 = FUN_0044cc80(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                                 param_10 + 2,param_11,param_12);
            iVar11 = iVar11 + iVar2;
          }
        }
        else {
          FUN_0044cbc8(param_10,DAT_00492df8,"%d: %s\n",iVar1);
          switch(iVar2) {
          case 2:
            if (param_7 != 0) {
              pEVar8 = (EVP_PKEY *)OSSL_STORE_INFO_get0_PARAMS(lVar4);
              EVP_PKEY_print_params(param_11,pEVar8,0,(ASN1_PCTX *)0x0);
            }
            if (param_8 == 0) {
              pEVar8 = (EVP_PKEY *)OSSL_STORE_INFO_get0_PARAMS(lVar4);
              PEM_write_bio_Parameters(param_11,pEVar8);
            }
            break;
          case 3:
            if (param_7 != 0) {
              pEVar8 = (EVP_PKEY *)OSSL_STORE_INFO_get0_PKEY(lVar4);
              EVP_PKEY_print_private(param_11,pEVar8,0,(ASN1_PCTX *)0x0);
            }
            if (param_8 == 0) {
              pEVar8 = (EVP_PKEY *)OSSL_STORE_INFO_get0_PKEY(lVar4);
              PEM_write_bio_PrivateKey
                        (param_11,pEVar8,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,
                         (void *)0x0);
            }
            break;
          case 4:
            if (param_7 != 0) {
              pXVar9 = (X509 *)OSSL_STORE_INFO_get0_CERT(lVar4);
              X509_print(param_11,pXVar9);
            }
            if (param_8 == 0) {
              pXVar9 = (X509 *)OSSL_STORE_INFO_get0_CERT(lVar4);
              PEM_write_bio_X509(param_11,pXVar9);
            }
            break;
          case 5:
            if (param_7 != 0) {
              pXVar10 = (X509_CRL *)OSSL_STORE_INFO_get0_CRL(lVar4);
              X509_CRL_print(param_11,pXVar10);
            }
            if (param_8 == 0) {
              pXVar10 = (X509_CRL *)OSSL_STORE_INFO_get0_CRL(lVar4);
              PEM_write_bio_X509_CRL(param_11,pXVar10);
            }
            break;
          default:
            iVar11 = iVar11 + 1;
            BIO_printf(bio_err,"!!! Unknown code\n");
          }
        }
        iVar1 = iVar1 + 1;
        OSSL_STORE_INFO_free(lVar4);
      }
      iVar2 = OSSL_STORE_eof(lVar3);
      if (iVar2 != 0) goto LAB_0044cee8;
      iVar11 = iVar11 + 1;
      iVar2 = OSSL_STORE_error(lVar3);
      if (iVar2 == 0) break;
      if (param_9 == 0) {
        ERR_print_errors(bio_err);
      }
      else {
        ERR_clear_error();
      }
    }
    BIO_printf(bio_err,"ERROR: OSSL_STORE_load() returned NULL without eof or error indications\n");
    BIO_printf(bio_err,"       This is an error in the loader\n");
    ERR_print_errors(bio_err);
LAB_0044cee8:
    FUN_0044cbc8(param_10,param_11,"Total found: %d\n",iVar1);
  }
  else {
LAB_0044cd30:
    ERR_print_errors(bio_err);
LAB_0044ce74:
    iVar11 = 1;
  }
  iVar1 = OSSL_STORE_close(lVar3);
  if (iVar1 == 0) {
    iVar11 = iVar11 + 1;
    ERR_print_errors(bio_err);
  }
  return iVar11;
}

