// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: PEM_X509_INFO_read_bio
// address: 0x23b544
// body: available
// range: 0x23b544-0x23b9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_INFO * PEM_X509_INFO_read_bio(BIO *bp,stack_st_X509_INFO *sk,undefined1 *cb,void *u)

{
  bool bVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  stack_st_X509_INFO *psVar4;
  ulong uVar5;
  X509_PKEY *pXVar6;
  size_t sVar7;
  EVP_PKEY *pEVar8;
  long lVar9;
  X509_INFO *pXVar10;
  X509_INFO *pXVar11;
  code *pcVar12;
  char *local_40;
  char *local_38;
  uchar *local_30;
  uchar *local_28;
  long local_20;
  EVP_CIPHER_INFO EStack_18;
  
  local_40 = (char *)0x0;
  local_38 = (char *)0x0;
  local_30 = (uchar *)0x0;
  if (sk == (stack_st_X509_INFO *)0x0) {
    psVar4 = (stack_st_X509_INFO *)OPENSSL_sk_new_null();
    if (psVar4 == (stack_st_X509_INFO *)0x0) {
      bVar1 = false;
      ERR_put_error(9,0x74,0x41,"crypto/pem/pem_info.c",0x36);
LAB_0023b5a4:
      pXVar10 = (X509_INFO *)0x0;
      goto LAB_0023b748;
    }
  }
  else {
    psVar4 = sk;
  }
  pXVar10 = X509_INFO_new();
  if (pXVar10 != (X509_INFO *)0x0) {
LAB_0023b5d4:
    iVar2 = PEM_read_bio(bp,&local_40,&local_38,&local_30,&local_20);
    if (iVar2 != 0) {
      do {
        while ((__s1 = local_40, iVar2 = strcmp(local_40,"CERTIFICATE"), pXVar11 = pXVar10,
               iVar2 == 0 || (iVar2 = strcmp(__s1,"X509 CERTIFICATE"), iVar2 == 0))) {
          if (pXVar10->x509 == (X509 *)0x0) {
            pcVar12 = d2i_X509;
LAB_0023b6b0:
            iVar2 = 0;
            goto LAB_0023b7e4;
          }
LAB_0023b62c:
          iVar2 = OPENSSL_sk_push(psVar4,pXVar10);
          bVar1 = false;
          if (iVar2 == 0) goto LAB_0023b748;
          pXVar10 = X509_INFO_new();
          if (pXVar10 == (X509_INFO *)0x0) goto LAB_0023b64c;
        }
        iVar2 = strcmp(__s1,"TRUSTED CERTIFICATE");
        if (iVar2 == 0) {
          if (pXVar10->x509 == (X509 *)0x0) {
            pcVar12 = d2i_X509_AUX;
            goto LAB_0023b6b0;
          }
          goto LAB_0023b62c;
        }
        iVar2 = strcmp(__s1,"X509 CRL");
        if (iVar2 == 0) {
          if (pXVar10->crl == (X509_CRL *)0x0) {
            pXVar11 = (X509_INFO *)&pXVar10->crl;
            pcVar12 = d2i_X509_CRL;
            goto LAB_0023b6b0;
          }
          goto LAB_0023b62c;
        }
        iVar2 = strcmp(__s1,"RSA PRIVATE KEY");
        if (iVar2 == 0) {
          bVar1 = false;
          if (pXVar10->x_pkey == (X509_PKEY *)0x0) goto LAB_0023b7ac;
        }
        else {
          iVar2 = strcmp(__s1,"DSA PRIVATE KEY");
          if (iVar2 == 0) {
            bVar1 = false;
            if (pXVar10->x_pkey == (X509_PKEY *)0x0) {
              pXVar10->enc_len = 0;
              pXVar10->enc_data = (char *)0x0;
              pXVar6 = X509_PKEY_new();
              pXVar10->x_pkey = pXVar6;
              if (pXVar6 == (X509_PKEY *)0x0) goto LAB_0023b748;
              pXVar11 = (X509_INFO *)&pXVar6->dec_pkey;
              iVar2 = 0x74;
              sVar7 = strlen(local_38);
              bVar1 = 10 < (int)sVar7;
              pcVar12 = d2i_DSAPrivateKey;
              goto LAB_0023b7e0;
            }
          }
          else {
            iVar2 = strcmp(__s1,"EC PRIVATE KEY");
            if (iVar2 != 0) goto LAB_0023b94c;
            bVar1 = false;
            if (pXVar10->x_pkey == (X509_PKEY *)0x0) {
              pXVar10->enc_len = 0;
              pXVar10->enc_data = (char *)0x0;
              pXVar6 = X509_PKEY_new();
              pXVar10->x_pkey = pXVar6;
              if (pXVar6 == (X509_PKEY *)0x0) goto LAB_0023b748;
              pXVar11 = (X509_INFO *)&pXVar6->dec_pkey;
              iVar2 = 0x198;
              sVar7 = strlen(local_38);
              bVar1 = 10 < (int)sVar7;
              pcVar12 = d2i_ECPrivateKey;
              goto LAB_0023b7e0;
            }
          }
        }
        bVar1 = false;
        iVar2 = OPENSSL_sk_push(psVar4,pXVar10);
        if ((iVar2 == 0) || (pXVar10 = X509_INFO_new(), pXVar10 == (X509_INFO *)0x0))
        goto LAB_0023b748;
      } while( true );
    }
    uVar5 = ERR_peek_last_error();
    bVar1 = false;
    if ((uVar5 & 0xfff) == 0x6c) {
      ERR_clear_error();
      if ((((pXVar10->x509 == (X509 *)0x0) && (pXVar10->crl == (X509_CRL *)0x0)) &&
          (pXVar10->x_pkey == (X509_PKEY *)0x0)) && (pXVar10->enc_data == (char *)0x0)) {
        bVar1 = true;
        goto LAB_0023b748;
      }
      iVar2 = OPENSSL_sk_push(psVar4,pXVar10);
      bVar1 = false;
      if (iVar2 == 0) goto LAB_0023b748;
      bVar1 = true;
      goto LAB_0023b5a4;
    }
    goto LAB_0023b748;
  }
LAB_0023b64c:
  bVar1 = false;
LAB_0023b748:
  X509_INFO_free(pXVar10);
  if (!bVar1) {
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(psVar4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      pXVar10 = (X509_INFO *)OPENSSL_sk_value(psVar4,iVar2);
      X509_INFO_free(pXVar10);
    }
    if (psVar4 != sk) {
      OPENSSL_sk_free(psVar4);
    }
    psVar4 = (stack_st_X509_INFO *)0x0;
  }
  CRYPTO_free(local_40);
  CRYPTO_free(local_38);
  CRYPTO_free(local_30);
  return psVar4;
LAB_0023b7ac:
  pXVar10->enc_len = 0;
  pXVar10->enc_data = (char *)0x0;
  pXVar6 = X509_PKEY_new();
  pXVar10->x_pkey = pXVar6;
  if (pXVar6 == (X509_PKEY *)0x0) goto LAB_0023b748;
  pXVar11 = (X509_INFO *)&pXVar6->dec_pkey;
  iVar2 = 6;
  sVar7 = strlen(local_38);
  pcVar12 = d2i_RSAPrivateKey;
  bVar1 = 10 < (int)sVar7;
LAB_0023b7e0:
  if (bVar1) {
    iVar2 = PEM_get_EVP_CIPHER_INFO(local_38,&pXVar10->enc_cipher);
    bVar1 = false;
    if (iVar2 == 0) goto LAB_0023b748;
    pXVar10->enc_data = (char *)local_30;
    pXVar10->enc_len = (int)local_20;
    local_30 = (uchar *)0x0;
LAB_0023b94c:
    CRYPTO_free(local_40);
    local_40 = (char *)0x0;
    CRYPTO_free(local_38);
    local_38 = (char *)0x0;
    CRYPTO_free(local_30);
    local_30 = (uchar *)0x0;
    goto LAB_0023b5d4;
  }
LAB_0023b7e4:
  iVar3 = PEM_get_EVP_CIPHER_INFO(local_38,&EStack_18);
  if ((iVar3 == 0) || (iVar3 = PEM_do_header(&EStack_18,local_30,&local_20,cb,u), iVar3 == 0))
  goto LAB_0023b64c;
  local_28 = local_30;
  if (iVar2 == 0) {
    lVar9 = (*pcVar12)(pXVar11);
    if (lVar9 != 0) goto LAB_0023b94c;
    iVar2 = 0xc4;
  }
  else {
    pEVar8 = d2i_PrivateKey(iVar2,(EVP_PKEY **)pXVar11,&local_28,local_20);
    if (pEVar8 != (EVP_PKEY *)0x0) goto LAB_0023b94c;
    iVar2 = 0xc0;
  }
  ERR_put_error(9,0x74,0xd,"crypto/pem/pem_info.c",iVar2);
  goto LAB_0023b64c;
}

