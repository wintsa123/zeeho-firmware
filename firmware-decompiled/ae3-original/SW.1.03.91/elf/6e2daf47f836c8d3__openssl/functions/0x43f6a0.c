// 功能：功能未能确认；可见对 BIO_puts、SSL_get_certificate 的调用。
// rea decompile_all
// name: FUN_0043f6a0
// address: 0x43f6a0
// body: available
// range: 0x43f6a0-0x43facb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043f6a0(SSL *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  BIO *pBVar3;
  X509 *x;
  stack_st_OPENSSL_STRING *sk;
  char *pcVar4;
  SSL_CTX *pSVar5;
  X509_STORE *store;
  X509_NAME *pXVar6;
  long lVar7;
  X509 *issuer;
  OCSP_ONEREQ *pOVar8;
  X509_EXTENSION *ex;
  OCSP_RESPONSE *a;
  OCSP_CERTID *cid;
  OCSP_REQUEST *req;
  X509_STORE_CTX *ctx;
  int local_2c;
  uchar *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_28 = (uchar *)0x0;
  if (param_2[0xb] != 0) {
    BIO_puts(bio_err,"cert_status: callback called\n");
  }
  if (*(long *)(param_2 + 2) == 0) {
    local_20 = (char *)0x0;
    local_18 = (char *)0x0;
    local_10 = (char *)0x0;
    x = SSL_get_certificate(param_1);
    sk = X509_get1_ocsp(x);
    if (sk == (stack_st_OPENSSL_STRING *)0x0) {
      if (*(char **)(param_2 + 4) != (char *)0x0) {
        local_10 = *(char **)(param_2 + 6);
        local_18 = *(char **)(param_2 + 8);
        local_2c = param_2[10];
        local_20 = *(char **)(param_2 + 4);
        goto LAB_0043f84c;
      }
      a = (OCSP_RESPONSE *)0x0;
      iVar1 = 3;
      ctx = (X509_STORE_CTX *)0x0;
      req = (OCSP_REQUEST *)0x0;
      cid = (OCSP_CERTID *)0x0;
      BIO_puts(bio_err,"cert_status: no AIA and no default responder URL\n");
    }
    else {
      pcVar4 = (char *)OPENSSL_sk_value(sk,0);
      iVar1 = OCSP_parse_url(pcVar4,&local_20,&local_18,&local_10,&local_2c);
      pBVar3 = bio_err;
      if (iVar1 == 0) {
        a = (OCSP_RESPONSE *)0x0;
        iVar1 = 2;
        ctx = (X509_STORE_CTX *)0x0;
        req = (OCSP_REQUEST *)0x0;
        cid = (OCSP_CERTID *)0x0;
        BIO_puts(bio_err,"cert_status: can\'t parse AIA URL\n");
      }
      else {
        if (param_2[0xb] != 0) {
          pcVar4 = (char *)OPENSSL_sk_value(sk,0);
          BIO_printf(pBVar3,"cert_status: AIA URL: %s\n",pcVar4);
        }
LAB_0043f84c:
        ctx = X509_STORE_CTX_new();
        if (ctx == (X509_STORE_CTX *)0x0) {
LAB_0043fa84:
          iVar1 = 2;
LAB_0043f8b8:
          cid = (OCSP_CERTID *)0x0;
LAB_0043f8bc:
          a = (OCSP_RESPONSE *)0x0;
          req = (OCSP_REQUEST *)0x0;
        }
        else {
          pSVar5 = SSL_get_SSL_CTX(param_1);
          store = SSL_CTX_get_cert_store(pSVar5);
          iVar1 = X509_STORE_CTX_init(ctx,store,(X509 *)0x0,(stack_st_X509 *)0x0);
          if (iVar1 == 0) goto LAB_0043fa84;
          pXVar6 = X509_get_issuer_name(x);
          lVar7 = X509_STORE_CTX_get_obj_by_subject(ctx,1,pXVar6);
          if (lVar7 == 0) {
            iVar1 = 3;
            BIO_puts(bio_err,"cert_status: Can\'t retrieve issuer certificate.\n");
            goto LAB_0043f8b8;
          }
          issuer = (X509 *)X509_OBJECT_get0_X509();
          cid = OCSP_cert_to_id((EVP_MD *)0x0,x,issuer);
          X509_OBJECT_free(lVar7);
          if (cid == (OCSP_CERTID *)0x0) {
            iVar1 = 2;
            goto LAB_0043f8bc;
          }
          req = OCSP_REQUEST_new();
          if ((req == (OCSP_REQUEST *)0x0) ||
             (pOVar8 = OCSP_request_add0_id(req,cid), pOVar8 == (OCSP_ONEREQ *)0x0)) {
            a = (OCSP_RESPONSE *)0x0;
            iVar1 = 2;
          }
          else {
            SSL_ctrl(param_1,0x42,0,&local_8);
            for (iVar1 = 0; iVar2 = OPENSSL_sk_num(local_8), iVar1 < iVar2; iVar1 = iVar1 + 1) {
              ex = (X509_EXTENSION *)OPENSSL_sk_value(local_8,iVar1);
              iVar2 = OCSP_REQUEST_add_ext(req,ex,-1);
              if (iVar2 == 0) {
                a = (OCSP_RESPONSE *)0x0;
                iVar1 = 2;
                goto LAB_0043fa54;
              }
            }
            a = (OCSP_RESPONSE *)FUN_0042d3ac(req,local_20,local_10,local_18,local_2c,0,*param_2);
            if (a == (OCSP_RESPONSE *)0x0) {
              iVar1 = 3;
              BIO_puts(bio_err,"cert_status: error querying responder\n");
            }
            else {
              iVar1 = 0;
            }
LAB_0043fa54:
            cid = (OCSP_CERTID *)0x0;
          }
        }
        if (sk == (stack_st_OPENSSL_STRING *)0x0) goto LAB_0043f8f8;
      }
      CRYPTO_free(local_20);
      CRYPTO_free(local_10);
      CRYPTO_free(local_18);
      X509_email_free(sk);
    }
LAB_0043f8f8:
    OCSP_CERTID_free(cid);
    OCSP_REQUEST_free(req);
    X509_STORE_CTX_free(ctx);
    if (iVar1 == 0) {
LAB_0043f914:
      iVar2 = i2d_OCSP_RESPONSE(a,&local_28);
      if (0 < iVar2) {
        SSL_ctrl(param_1,0x47,(long)iVar2,local_28);
        iVar1 = 0;
        if (param_2[0xb] != 0) {
          BIO_puts(bio_err,"cert_status: ocsp response sent:\n");
          iVar1 = 0;
          OCSP_RESPONSE_print(bio_err,a,2);
        }
        goto LAB_0043f96c;
      }
      if (iVar1 == 0) goto LAB_0043f96c;
    }
  }
  else {
    pBVar3 = (BIO *)FUN_004541d8(*(long *)(param_2 + 2),0x72,4);
    if (pBVar3 == (BIO *)0x0) {
      a = (OCSP_RESPONSE *)0x0;
      BIO_puts(bio_err,"cert_status: Cannot open OCSP response file\n");
    }
    else {
      a = ASN1_d2i_bio(OCSP_RESPONSE_new,d2i_OCSP_RESPONSE,pBVar3,(void **)0x0);
      BIO_free(pBVar3);
      if (a != (OCSP_RESPONSE *)0x0) {
        iVar1 = 2;
        goto LAB_0043f914;
      }
      BIO_puts(bio_err,"cert_status: Error reading OCSP response\n");
    }
    iVar1 = 2;
  }
  ERR_print_errors(bio_err);
LAB_0043f96c:
  OCSP_RESPONSE_free(a);
  return iVar1;
}

