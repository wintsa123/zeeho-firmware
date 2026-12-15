// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: PEM_X509_INFO_read_bio
// address: 0x2c6b68
// body: available
// range: 0x2c6b68-0x2c702b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_INFO * PEM_X509_INFO_read_bio(BIO *bp,stack_st_X509_INFO *sk,undefined1 *cb,void *u)

{
  int iVar1;
  int iVar2;
  X509_INFO *pXVar3;
  long lVar4;
  X509_PKEY *pXVar5;
  size_t sVar6;
  ulong uVar7;
  EVP_PKEY *pEVar8;
  char *pcVar9;
  X509_INFO *pXVar10;
  _STACK *p_Var11;
  _STACK *st;
  code *pcVar12;
  char *local_58;
  char *local_40;
  char *local_38;
  uchar *local_30;
  uchar *local_28;
  long local_20;
  EVP_CIPHER_INFO EStack_18;
  
  local_40 = (char *)0x0;
  local_38 = (char *)0x0;
  local_30 = (uchar *)0x0;
  st = &sk->stack;
  if ((sk == (stack_st_X509_INFO *)0x0) && (st = sk_new_null(), st == (_STACK *)0x0)) {
    ERR_put_error(9,0x74,0x41,"pem_info.c",0x6b);
    p_Var11 = st;
  }
  else {
    pXVar3 = X509_INFO_new();
    p_Var11 = st;
    if (pXVar3 != (X509_INFO *)0x0) {
LAB_002c6bd8:
      iVar1 = PEM_read_bio(bp,&local_40,&local_38,&local_30,&local_20);
      if (iVar1 != 0) {
        do {
          pcVar9 = local_40;
          iVar1 = strcmp(local_40,"CERTIFICATE");
          pXVar10 = pXVar3;
          if ((iVar1 == 0) || (iVar1 = strcmp(pcVar9,"X509 CERTIFICATE"), iVar1 == 0)) {
            if (pXVar3->x509 == (X509 *)0x0) goto code_r0x002c6c60;
          }
          else {
            iVar1 = strcmp(pcVar9,"TRUSTED CERTIFICATE");
            if (iVar1 == 0) {
              if (pXVar3->x509 == (X509 *)0x0) {
                pcVar12 = d2i_X509_AUX;
                local_58._0_4_ = 0;
                iVar1 = 0;
                pcVar9 = local_38;
                goto LAB_002c6c78;
              }
            }
            else {
              iVar1 = strcmp(pcVar9,"X509 CRL");
              if (iVar1 == 0) {
                if (pXVar3->crl == (X509_CRL *)0x0) {
                  pXVar10 = (X509_INFO *)&pXVar3->crl;
                  pcVar12 = d2i_X509_CRL;
                  local_58._0_4_ = 0;
                  iVar1 = 0;
                  pcVar9 = local_38;
                  goto LAB_002c6c78;
                }
              }
              else {
                iVar1 = strcmp(pcVar9,"RSA PRIVATE KEY");
                if (iVar1 == 0) {
                  if (pXVar3->x_pkey == (X509_PKEY *)0x0) {
                    pXVar3->enc_len = 0;
                    pXVar3->enc_data = (char *)0x0;
                    pXVar5 = X509_PKEY_new();
                    pcVar9 = local_38;
                    pXVar3->x_pkey = pXVar5;
                    if (pXVar5 == (X509_PKEY *)0x0) goto LAB_002c6dd0;
                    local_58 = local_38;
                    sVar6 = strlen(local_38);
                    if (10 < (int)sVar6) goto LAB_002c6f64;
                    iVar1 = 6;
                    pXVar10 = (X509_INFO *)&pXVar5->dec_pkey;
                    local_58._0_4_ = 6;
                    pcVar12 = d2i_RSAPrivateKey;
                    goto LAB_002c6c78;
                  }
                }
                else {
                  iVar1 = strcmp(pcVar9,"DSA PRIVATE KEY");
                  if (iVar1 == 0) {
                    if (pXVar3->x_pkey == (X509_PKEY *)0x0) {
                      pXVar3->enc_len = 0;
                      pXVar3->enc_data = (char *)0x0;
                      pXVar5 = X509_PKEY_new();
                      pcVar9 = local_38;
                      pXVar3->x_pkey = pXVar5;
                      if (pXVar5 == (X509_PKEY *)0x0) goto LAB_002c6dd0;
                      local_58 = local_38;
                      sVar6 = strlen(local_38);
                      if (10 < (int)sVar6) goto LAB_002c6f64;
                      iVar1 = 0x74;
                      pXVar10 = (X509_INFO *)&pXVar5->dec_pkey;
                      local_58._0_4_ = 0x74;
                      pcVar12 = d2i_DSAPrivateKey;
                      goto LAB_002c6c78;
                    }
                  }
                  else {
                    iVar1 = strcmp(pcVar9,"EC PRIVATE KEY");
                    if (iVar1 != 0) goto LAB_002c6ce0;
                    if (pXVar3->x_pkey == (X509_PKEY *)0x0) {
                      pXVar3->enc_len = 0;
                      pXVar3->enc_data = (char *)0x0;
                      pXVar5 = X509_PKEY_new();
                      pcVar9 = local_38;
                      pXVar3->x_pkey = pXVar5;
                      if (pXVar5 == (X509_PKEY *)0x0) goto LAB_002c6dd0;
                      local_58 = local_38;
                      sVar6 = strlen(local_38);
                      if ((int)sVar6 < 0xb) {
                        iVar1 = 0x198;
                        pXVar10 = (X509_INFO *)&pXVar5->dec_pkey;
                        local_58._0_4_ = 0x198;
                        pcVar12 = d2i_ECPrivateKey;
                        goto LAB_002c6c78;
                      }
LAB_002c6f64:
                      iVar1 = PEM_get_EVP_CIPHER_INFO(local_58,&pXVar3->enc_cipher);
                      if (iVar1 == 0) goto LAB_002c6dd0;
                      pXVar3->enc_len = (int)local_20;
                      pXVar3->enc_data = (char *)local_30;
                      local_30 = (uchar *)0x0;
                      goto LAB_002c6cdc;
                    }
                  }
                }
              }
            }
          }
          iVar1 = sk_push(st,pXVar3);
          if (iVar1 == 0) goto LAB_002c6dd0;
          pXVar3 = X509_INFO_new();
          if (pXVar3 == (X509_INFO *)0x0) goto LAB_002c6de4;
        } while( true );
      }
      uVar7 = ERR_peek_last_error();
      if ((uVar7 & 0xfff) == 0x6c) {
        ERR_clear_error();
        if ((((pXVar3->x509 == (X509 *)0x0) && (pXVar3->crl == (X509_CRL *)0x0)) &&
            (pXVar3->x_pkey == (X509_PKEY *)0x0)) && (pXVar3->enc_data == (char *)0x0)) {
          X509_INFO_free(pXVar3);
          goto LAB_002c6e24;
        }
        iVar1 = sk_push(st,pXVar3);
        if (iVar1 != 0) goto LAB_002c6e24;
      }
      goto LAB_002c6dd0;
    }
  }
LAB_002c6de4:
  for (iVar1 = 0; iVar2 = sk_num(p_Var11), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    pXVar3 = sk_value(p_Var11,iVar1);
    X509_INFO_free(pXVar3);
  }
  if (&sk->stack == p_Var11) {
    st = (_STACK *)0x0;
  }
  else {
    st = (_STACK *)0x0;
    sk_free(p_Var11);
  }
LAB_002c6e24:
  if (local_40 != (char *)0x0) {
    CRYPTO_free(local_40);
  }
  if (local_38 != (char *)0x0) {
    CRYPTO_free(local_38);
  }
  if (local_30 != (uchar *)0x0) {
    CRYPTO_free(local_30);
  }
  return (stack_st_X509_INFO *)st;
code_r0x002c6c60:
  iVar1 = 0;
  pcVar12 = d2i_X509;
  local_58._0_4_ = 0;
  pcVar9 = local_38;
LAB_002c6c78:
  iVar2 = PEM_get_EVP_CIPHER_INFO(pcVar9,&EStack_18);
  if ((iVar2 == 0) || (iVar2 = PEM_do_header(&EStack_18,local_30,&local_20,cb,u), iVar2 == 0))
  goto LAB_002c6dd0;
  local_28 = local_30;
  if ((int)local_58 == 0) {
    lVar4 = (*pcVar12)(pXVar10,&local_28);
    if (lVar4 == 0) {
      iVar1 = 0xf9;
LAB_002c6db8:
      ERR_put_error(9,0x74,0xd,"pem_info.c",iVar1);
LAB_002c6dd0:
      X509_INFO_free(pXVar3);
      goto LAB_002c6de4;
    }
  }
  else {
    pEVar8 = d2i_PrivateKey(iVar1,(EVP_PKEY **)pXVar10,&local_28,local_20);
    if (pEVar8 == (EVP_PKEY *)0x0) {
      iVar1 = 0xf5;
      goto LAB_002c6db8;
    }
  }
LAB_002c6cdc:
  pcVar9 = local_40;
  if (local_40 != (char *)0x0) {
LAB_002c6ce0:
    CRYPTO_free(pcVar9);
  }
  if (local_38 != (char *)0x0) {
    CRYPTO_free(local_38);
  }
  if (local_30 != (uchar *)0x0) {
    CRYPTO_free(local_30);
  }
  local_40 = (char *)0x0;
  local_38 = (char *)0x0;
  local_30 = (uchar *)0x0;
  goto LAB_002c6bd8;
}

