// 功能：功能未能确认；可见对 strncmp、BIO_new_file 的调用。
// rea decompile_all
// name: FUN_00436064
// address: 0x436064
// body: available
// range: 0x436064-0x4363e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_CTX *
FUN_00436064(char *param_1,int *param_2,ulong *param_3,undefined8 *param_4,ENGINE *param_5)

{
  int iVar1;
  int iVar2;
  BIO *bp;
  size_t sVar3;
  EVP_PKEY_ASN1_METHOD *pEVar4;
  X509 *x;
  char *pcVar5;
  EVP_PKEY_CTX *ctx;
  EVP_PKEY *pkey;
  ulong uVar6;
  ENGINE *local_10;
  ENGINE *local_8;
  
  if (param_1 == (char *)0x0) {
    *param_2 = 6;
LAB_00436098:
    uVar6 = *param_3;
  }
  else {
    if (9 < (byte)(*param_1 - 0x30U)) {
      iVar2 = strncmp(param_1,"param:",6);
      if (iVar2 == 0) {
        param_1 = param_1 + 6;
LAB_004360ec:
        if (param_1 == (char *)0x0) {
          uVar6 = 0xffffffffffffffff;
          goto LAB_004360cc;
        }
        bp = BIO_new_file(param_1,"r");
        if (bp == (BIO *)0x0) {
          pcVar5 = "Can\'t open parameter file %s\n";
LAB_00436114:
          BIO_printf(bio_err,pcVar5,param_1);
          return (EVP_PKEY_CTX *)0x0;
        }
        pkey = PEM_read_bio_Parameters(bp,(EVP_PKEY **)0x0);
        if (pkey == (EVP_PKEY *)0x0) {
          BIO_ctrl(bp,1,0,(void *)0x0);
          x = PEM_read_bio_X509(bp,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0);
          if (x != (X509 *)0x0) {
            pkey = X509_get_pubkey(x);
            X509_free(x);
          }
        }
        BIO_free(bp);
        if (pkey == (EVP_PKEY *)0x0) {
          pcVar5 = "Error reading parameter file %s\n";
          goto LAB_00436114;
        }
        iVar2 = *param_2;
        if (iVar2 != -1) {
          iVar1 = EVP_PKEY_base_id(pkey);
          uVar6 = 0xffffffffffffffff;
          if (iVar2 != iVar1) {
            BIO_printf(bio_err,"Key Type does not match parameters\n");
            EVP_PKEY_free(pkey);
            return (EVP_PKEY_CTX *)0x0;
          }
          goto LAB_004361c8;
        }
        iVar2 = EVP_PKEY_id(pkey);
        *param_2 = iVar2;
      }
      else {
        pcVar5 = strchr(param_1,0x3a);
        if (pcVar5 == (char *)0x0) {
          sVar3 = strlen(param_1);
          iVar2 = (int)sVar3;
        }
        else {
          iVar2 = (int)pcVar5 - (int)param_1;
        }
        pEVar4 = EVP_PKEY_asn1_find_str(&local_8,param_1,iVar2);
        if (pEVar4 == (EVP_PKEY_ASN1_METHOD *)0x0) {
          BIO_printf(bio_err,"Unknown algorithm %.*s\n",iVar2,param_1);
          return (EVP_PKEY_CTX *)0x0;
        }
        EVP_PKEY_asn1_get0_info((int *)0x0,param_2,(int *)0x0,(char **)0x0,(char **)0x0,pEVar4);
        ENGINE_finish(local_8);
        if (*param_2 == 6) {
          if (pcVar5 == (char *)0x0) goto LAB_00436098;
          param_1 = pcVar5 + 1;
          goto LAB_004360c0;
        }
        pkey = (EVP_PKEY *)0x0;
        if (pcVar5 != (char *)0x0) {
          param_1 = pcVar5 + 1;
          goto LAB_004360ec;
        }
      }
      uVar6 = 0xffffffffffffffff;
      goto LAB_004361c8;
    }
    *param_2 = 6;
LAB_004360c0:
    uVar6 = atol(param_1);
    *param_3 = uVar6;
  }
LAB_004360cc:
  pkey = (EVP_PKEY *)0x0;
LAB_004361c8:
  pEVar4 = EVP_PKEY_asn1_find(&local_10,*param_2);
  if (pEVar4 == (EVP_PKEY_ASN1_METHOD *)0x0) {
    BIO_puts(bio_err,"Internal error: can\'t find key algorithm\n");
  }
  else {
    EVP_PKEY_asn1_get0_info((int *)0x0,(int *)0x0,(int *)0x0,(char **)0x0,(char **)&local_8,pEVar4);
    pcVar5 = CRYPTO_strdup((char *)local_8,"apps/req.c",0x604);
    *param_4 = pcVar5;
    ENGINE_finish(local_10);
    if (pkey == (EVP_PKEY *)0x0) {
      ctx = EVP_PKEY_CTX_new_id(*param_2,param_5);
    }
    else {
      ctx = EVP_PKEY_CTX_new(pkey,param_5);
      iVar2 = EVP_PKEY_bits(pkey);
      *param_3 = (long)iVar2;
      EVP_PKEY_free(pkey);
    }
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      BIO_puts(bio_err,"Error allocating keygen context\n");
      ERR_print_errors(bio_err);
      return (EVP_PKEY_CTX *)0x0;
    }
    iVar2 = EVP_PKEY_keygen_init(ctx);
    if (iVar2 < 1) {
      pcVar5 = "Error initializing keygen context\n";
    }
    else {
      if (*param_2 != 6) {
        return ctx;
      }
      if (uVar6 == 0xffffffffffffffff) {
        return ctx;
      }
      iVar2 = RSA_pkey_ctx_ctrl(ctx,4,0x1003,uVar6 & 0xffffffff,0);
      if (0 < iVar2) {
        return ctx;
      }
      pcVar5 = "Error setting RSA keysize\n";
    }
    BIO_puts(bio_err,pcVar5);
    ERR_print_errors(bio_err);
    EVP_PKEY_CTX_free(ctx);
  }
  return (EVP_PKEY_CTX *)0x0;
}

