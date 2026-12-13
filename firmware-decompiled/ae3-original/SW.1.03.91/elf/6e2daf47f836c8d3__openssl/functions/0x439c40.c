// 功能：功能未能确认；可见对 SSL_version、SSL_get_SSL_CTX 的调用。
// rea decompile_all
// name: FUN_00439c40
// address: 0x439c40
// body: available
// range: 0x439c40-0x43a34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00439c40(BIO *param_1,SSL *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SSL_CTX *pSVar5;
  stack_st_X509 *psVar6;
  X509 *pXVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  BIO *pBVar12;
  ulong uVar13;
  ulong param3;
  SSL_CIPHER *c;
  char *param3_00;
  EVP_PKEY *pkey;
  COMP_METHOD *comp;
  COMP_METHOD *comp_00;
  SRTP_PROTECTION_PROFILE *pSVar14;
  SSL_SESSION *pSVar15;
  uchar *out;
  size_t llen;
  X509_NAME *pXVar16;
  uint local_c;
  uchar *local_8;
  
  iVar2 = SSL_version(param_2);
  pSVar5 = SSL_get_SSL_CTX(param_2);
  if (param_3 == 0) {
    pXVar7 = (X509 *)0x0;
  }
  else {
    psVar6 = SSL_get_peer_cert_chain(param_2);
    if (psVar6 == (stack_st_X509 *)0x0) {
      bVar1 = false;
    }
    else {
      BIO_printf(param_1,"---\nCertificate chain\n");
      for (iVar4 = 0; iVar3 = OPENSSL_sk_num(psVar6), iVar4 < iVar3; iVar4 = iVar4 + 1) {
        BIO_printf(param_1,"%2d s:",iVar4);
        pXVar7 = (X509 *)OPENSSL_sk_value(psVar6,iVar4);
        pXVar16 = X509_get_subject_name(pXVar7);
        uVar13 = FUN_00451b54();
        X509_NAME_print_ex(param_1,pXVar16,0,uVar13);
        BIO_puts(param_1,"\n");
        BIO_printf(param_1,"   i:");
        pXVar7 = (X509 *)OPENSSL_sk_value(psVar6,iVar4);
        pXVar16 = X509_get_issuer_name(pXVar7);
        uVar13 = FUN_00451b54();
        X509_NAME_print_ex(param_1,pXVar16,0,uVar13);
        BIO_puts(param_1,"\n");
        if (DAT_004937ac != 0) {
          pXVar7 = (X509 *)OPENSSL_sk_value(psVar6,iVar4);
          PEM_write_bio_X509(param_1,pXVar7);
        }
      }
      bVar1 = true;
    }
    BIO_printf(param_1,"---\n");
    pXVar7 = SSL_get_peer_certificate(param_2);
    if (pXVar7 == (X509 *)0x0) {
      BIO_printf(param_1,"no peer certificate available\n");
    }
    else {
      BIO_printf(param_1,"Server certificate\n");
      if ((DAT_004937ac == 0) || (!bVar1)) {
        PEM_write_bio_X509(param_1,pXVar7);
      }
      FUN_00452508(param_1,pXVar7);
    }
    FUN_00458ff4(param_1,param_2);
    FUN_004577b0(param_1,param_2);
    FUN_00457c38(param_1,param_2);
    if (pXVar7 != (X509 *)0x0) {
      iVar4 = SSL_session_reused(param_2);
      if ((iVar4 == 0) && (iVar4 = SSL_ct_is_enabled(param_2), iVar4 != 0)) {
        lVar8 = SSL_get0_peer_scts(param_2);
        if (lVar8 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = OPENSSL_sk_num();
        }
        BIO_printf(param_1,"---\nSCTs present (%i)\n",iVar4);
        if (0 < iVar4) {
          uVar9 = SSL_CTX_get0_ctlog_store(pSVar5);
          BIO_printf(param_1,"---\n");
          iVar3 = 0;
          do {
            uVar10 = OPENSSL_sk_value(lVar8,iVar3);
            pcVar11 = (char *)SCT_validation_status_string();
            BIO_printf(param_1,"SCT validation status: %s\n",pcVar11);
            SCT_print(uVar10,param_1,0,uVar9);
            if (iVar3 < iVar4 + -1) {
              BIO_printf(param_1,"\n---\n");
            }
            iVar3 = iVar3 + 1;
          } while (iVar4 != iVar3);
          BIO_printf(param_1,"\n");
        }
      }
    }
    pBVar12 = SSL_get_rbio(param_2);
    uVar13 = BIO_number_read(pBVar12);
    pBVar12 = SSL_get_wbio(param_2);
    param3 = BIO_number_written(pBVar12);
    BIO_printf(param_1,"---\nSSL handshake has read %ju bytes and written %ju bytes\n",uVar13,param3
              );
  }
  FUN_004587d0(param_2,param_1);
  iVar4 = SSL_session_reused(param_2);
  pcVar11 = "---\nReused, ";
  if (iVar4 == 0) {
    pcVar11 = "---\nNew, ";
  }
  BIO_printf(param_1,pcVar11);
  c = SSL_get_current_cipher(param_2);
  pcVar11 = SSL_CIPHER_get_version(c);
  param3_00 = SSL_CIPHER_get_name(c);
  BIO_printf(param_1,"%s, Cipher is %s\n",pcVar11,param3_00);
  if (pXVar7 != (X509 *)0x0) {
    pkey = (EVP_PKEY *)X509_get0_pubkey(pXVar7);
    iVar4 = EVP_PKEY_bits(pkey);
    BIO_printf(param_1,"Server public key is %d bit\n",iVar4);
  }
  lVar8 = SSL_ctrl(param_2,0x4c,0,(void *)0x0);
  pcVar11 = "";
  if (lVar8 == 0) {
    pcVar11 = " NOT";
  }
  BIO_printf(param_1,"Secure Renegotiation IS%s supported\n",pcVar11);
  comp = SSL_get_current_compression(param_2);
  comp_00 = SSL_get_current_expansion(param_2);
  if (comp == (COMP_METHOD *)0x0) {
    pcVar11 = "NONE";
  }
  else {
    pcVar11 = SSL_COMP_get_name(comp);
  }
  BIO_printf(param_1,"Compression: %s\n",pcVar11);
  if (comp_00 == (COMP_METHOD *)0x0) {
    pcVar11 = "NONE";
  }
  else {
    pcVar11 = SSL_COMP_get_name(comp_00);
  }
  BIO_printf(param_1,"Expansion: %s\n",pcVar11);
  if (DAT_004937c0 != -1) {
    SSL_get0_next_proto_negotiated(param_2,&local_8,&local_c);
    BIO_printf(param_1,"Next protocol: (%d) ",DAT_004937c0);
    BIO_write(param_1,local_8,local_c);
    BIO_write(param_1,"\n",1);
  }
  SSL_get0_alpn_selected(param_2,&local_8,&local_c);
  if (local_c == 0) {
    BIO_printf(param_1,"No ALPN negotiated\n");
  }
  else {
    BIO_printf(param_1,"ALPN protocol: ");
    BIO_write(param_1,local_8,local_c);
    BIO_write(param_1,"\n",1);
  }
  pSVar14 = SSL_get_selected_srtp_profile(param_2);
  if (pSVar14 != (SRTP_PROTECTION_PROFILE *)0x0) {
    BIO_printf(param_1,"SRTP Extension negotiated, profile=%s\n",pSVar14->name);
  }
  if (iVar2 != 0x304) {
    pSVar15 = SSL_get_session(param_2);
    SSL_SESSION_print(param_1,pSVar15);
    goto LAB_0043a0b8;
  }
  iVar2 = SSL_get_early_data_status();
  if (iVar2 == 1) {
    pcVar11 = "Early data was rejected\n";
LAB_0043a088:
    BIO_printf(param_1,pcVar11);
  }
  else {
    if (iVar2 == 2) {
      pcVar11 = "Early data was accepted\n";
      goto LAB_0043a088;
    }
    if (iVar2 == 0) {
      pcVar11 = "Early data was not sent\n";
      goto LAB_0043a088;
    }
  }
  lVar8 = SSL_get_verify_result(param_2);
  pcVar11 = X509_verify_cert_error_string(lVar8);
  BIO_printf(param_1,"Verify return code: %ld (%s)\n",lVar8,pcVar11);
LAB_0043a0b8:
  pSVar15 = SSL_get_session(param_2);
  if ((pSVar15 != (SSL_SESSION *)0x0) && (DAT_004937c8 != (char *)0x0)) {
    BIO_printf(param_1,"Keying material exporter:\n");
    BIO_printf(param_1,"    Label: \'%s\'\n",DAT_004937c8);
    BIO_printf(param_1,"    Length: %i bytes\n",DAT_0048ce80);
    out = (uchar *)FUN_00451df8(DAT_0048ce80,"export key");
    pcVar11 = DAT_004937c8;
    llen = strlen(DAT_004937c8);
    iVar2 = SSL_export_keying_material(param_2,out,(long)DAT_0048ce80,pcVar11,llen,(uchar *)0x0,0,0)
    ;
    if (iVar2 == 0) {
      pcVar11 = "    Error\n";
    }
    else {
      BIO_printf(param_1,"    Keying material: ");
      for (lVar8 = 0; (int)lVar8 < DAT_0048ce80; lVar8 = lVar8 + 1) {
        BIO_printf(param_1,"%02X",(uint)out[lVar8]);
      }
      pcVar11 = "\n";
    }
    BIO_printf(param_1,pcVar11);
    CRYPTO_free(out);
  }
  BIO_printf(param_1,"---\n");
  X509_free(pXVar7);
  BIO_ctrl(param_1,0xb,0,(void *)0x0);
  return;
}

