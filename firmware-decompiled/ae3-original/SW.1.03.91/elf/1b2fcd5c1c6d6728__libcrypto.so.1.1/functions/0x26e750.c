// 功能：功能未能确认；可见对 OBJ_obj2nid、PKCS7_get_signer_info 的调用。
// rea decompile_all
// name: TS_RESP_verify_signature
// address: 0x26e750
// body: available
// range: 0x26e750-0x26ebb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int TS_RESP_verify_signature
              (PKCS7 *param_1,stack_st_X509 *param_2,X509_STORE *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  stack_st_PKCS7_SIGNER_INFO *psVar3;
  PKCS7_SIGNER_INFO *si;
  long lVar4;
  X509 *x509;
  X509_STORE_CTX *ctx;
  ASN1_TYPE *pAVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iVar10;
  stack_st_X509 *psVar11;
  BIO *b;
  stack_st_X509 *psVar12;
  undefined8 uVar13;
  uchar *local_1000 [512];
  
  if (param_1 == (PKCS7 *)0x0) {
    iVar2 = 0x68;
    iVar1 = 0x66;
  }
  else {
    iVar1 = OBJ_obj2nid(param_1->type);
    if (iVar1 == 0x16) {
      psVar3 = PKCS7_get_signer_info(param_1);
      if ((psVar3 == (stack_st_PKCS7_SIGNER_INFO *)0x0) || (iVar1 = OPENSSL_sk_num(), iVar1 != 1)) {
        iVar2 = 0x71;
        iVar1 = 0x6e;
      }
      else {
        si = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar3,0);
        lVar4 = PKCS7_ctrl(param_1,2,0,(char *)0x0);
        if (lVar4 == 0) {
          psVar12 = PKCS7_get0_signers(param_1,param_2,0);
          if ((psVar12 == (stack_st_X509 *)0x0) || (iVar1 = OPENSSL_sk_num(), iVar1 != 1)) {
            psVar11 = (stack_st_X509 *)0x0;
            b = (BIO *)0x0;
LAB_0026ebac:
            iVar10 = 0;
          }
          else {
            x509 = (X509 *)OPENSSL_sk_value(psVar12,0);
            ctx = X509_STORE_CTX_new();
            if (ctx == (X509_STORE_CTX *)0x0) {
              ERR_put_error(0x2f,0x6d,0x41,"crypto/ts/ts_rsp_verify.c",0xaf);
LAB_0026e8e8:
              psVar11 = (stack_st_X509 *)0x0;
              iVar10 = 0;
            }
            else {
              iVar1 = X509_STORE_CTX_init(ctx,param_3,x509,param_2);
              if (iVar1 == 0) {
                psVar11 = (stack_st_X509 *)0x0;
                iVar10 = 0;
              }
              else {
                X509_STORE_CTX_set_purpose(ctx,9);
                iVar1 = X509_verify_cert(ctx);
                if (iVar1 < 1) {
                  iVar1 = X509_STORE_CTX_get_error(ctx);
                  ERR_put_error(0x2f,0x6d,100,"crypto/ts/ts_rsp_verify.c",0xb8);
                  pcVar8 = X509_verify_cert_error_string((long)iVar1);
                  ERR_add_error_data(2,"Verify error:",pcVar8);
                  goto LAB_0026e8e8;
                }
                psVar11 = X509_STORE_CTX_get1_chain(ctx);
                iVar10 = 1;
              }
            }
            X509_STORE_CTX_free(ctx);
            if (iVar10 != 0) {
              pAVar5 = PKCS7_get_signed_attribute(si,0xdf);
              if (pAVar5 == (ASN1_TYPE *)0x0) {
                puVar6 = (undefined8 *)0x0;
              }
              else {
                local_1000[0] = ((pAVar5->value).asn1_string)->data;
                puVar6 = (undefined8 *)
                         d2i_ESS_SIGNING_CERT
                                   (0,local_1000,(long)((pAVar5->value).asn1_string)->length);
              }
              pAVar5 = PKCS7_get_signed_attribute(si,0x43e);
              if (pAVar5 == (ASN1_TYPE *)0x0) {
                if (puVar6 != (undefined8 *)0x0) {
                  puVar7 = (undefined8 *)0x0;
                  goto LAB_0026eb04;
                }
LAB_0026e964:
                puVar7 = (undefined8 *)0x0;
LAB_0026e968:
                iVar10 = 0;
                ERR_put_error(0x2f,0x67,0x65,"crypto/ts/ts_rsp_verify.c",0xfe);
              }
              else {
                local_1000[0] = ((pAVar5->value).asn1_string)->data;
                puVar7 = (undefined8 *)
                         d2i_ESS_SIGNING_CERT_V2
                                   (0,local_1000,(long)((pAVar5->value).asn1_string)->length);
                if (puVar6 == (undefined8 *)0x0) {
                  if (puVar7 == (undefined8 *)0x0) goto LAB_0026e964;
                  uVar13 = *puVar7;
                  uVar9 = OPENSSL_sk_value(psVar11,0);
                  iVar1 = FUN_0026e334(uVar13,uVar9);
                  if (iVar1 != 0) goto LAB_0026e968;
                  iVar1 = OPENSSL_sk_num(uVar13);
                  if (1 < iVar1) {
                    for (iVar1 = iVar10; iVar2 = OPENSSL_sk_num(psVar11), iVar1 < iVar2;
                        iVar1 = iVar1 + 1) {
                      uVar9 = OPENSSL_sk_value(psVar11,iVar1);
                      iVar2 = FUN_0026e334(uVar13,uVar9);
                      if (iVar2 < 0) goto LAB_0026e968;
                    }
                  }
                }
                else {
LAB_0026eb04:
                  uVar13 = *puVar6;
                  uVar9 = OPENSSL_sk_value(psVar11,0);
                  iVar1 = FUN_0026e25c(uVar13,uVar9);
                  if (iVar1 != 0) goto LAB_0026e968;
                  iVar2 = OPENSSL_sk_num(uVar13);
                  iVar1 = iVar10;
                  if (1 < iVar2) {
                    for (; iVar2 = OPENSSL_sk_num(psVar11), iVar1 < iVar2; iVar1 = iVar1 + 1) {
                      uVar9 = OPENSSL_sk_value(psVar11,iVar1);
                      iVar2 = FUN_0026e25c(uVar13,uVar9);
                      if (iVar2 < 0) goto LAB_0026e968;
                    }
                  }
                }
              }
              ESS_SIGNING_CERT_free(puVar6);
              ESS_SIGNING_CERT_V2_free(puVar7);
              if (iVar10 != 0) {
                b = PKCS7_dataInit(param_1,(BIO *)0x0);
                do {
                  iVar1 = BIO_read(b,local_1000,0x1000);
                } while (0 < iVar1);
                iVar1 = PKCS7_signatureVerify(b,param_1,si,x509);
                if (0 < iVar1) {
                  if (param_4 != (undefined8 *)0x0) {
                    *param_4 = x509;
                    X509_up_ref(x509);
                  }
                  goto LAB_0026e7a8;
                }
                ERR_put_error(0x2f,0x6a,0x6d,"crypto/ts/ts_rsp_verify.c",0x8f);
                goto LAB_0026ebac;
              }
            }
            b = (BIO *)0x0;
          }
          goto LAB_0026e7a8;
        }
        iVar2 = 0x76;
        iVar1 = 0x6a;
      }
    }
    else {
      iVar2 = 0x6c;
      iVar1 = 0x72;
    }
  }
  psVar11 = (stack_st_X509 *)0x0;
  b = (BIO *)0x0;
  iVar10 = 0;
  psVar12 = (stack_st_X509 *)0x0;
  ERR_put_error(0x2f,0x6a,iVar1,"crypto/ts/ts_rsp_verify.c",iVar2);
LAB_0026e7a8:
  BIO_free_all(b);
  OPENSSL_sk_pop_free(psVar11,X509_free);
  OPENSSL_sk_free(psVar12);
  return iVar10;
}

