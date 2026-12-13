// 功能：功能未能确认；可见对 BIO_puts、ASN1_ENUMERATED_get 的调用。
// rea decompile_all
// name: OCSP_RESPONSE_print
// address: 0x238e44
// body: available
// range: 0x238e44-0x23925b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_RESPONSE_print(BIO *bp,OCSP_RESPONSE *o,ulong flags)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  ASN1_ENUMERATED *a;
  X509 *pXVar8;
  int *piVar9;
  OCSP_RESPBYTES *pOVar10;
  OCSP_BASICRESP *a_00;
  undefined8 *puVar11;
  
  pOVar10 = o->responseBytes;
  iVar1 = BIO_puts(bp,"OCSP Response Data:\n");
  if (iVar1 < 1) {
LAB_00238e84:
    a_00 = (OCSP_BASICRESP *)0x0;
  }
  else {
    uVar4 = ASN1_ENUMERATED_get(o->responseStatus);
    pcVar5 = OCSP_response_status_str(uVar4);
    iVar1 = BIO_printf(bp,"    OCSP Response Status: %s (0x%lx)\n",pcVar5,uVar4);
    if (iVar1 < 1) goto LAB_00238e84;
    if (pOVar10 == (OCSP_RESPBYTES *)0x0) {
      return 1;
    }
    iVar1 = BIO_puts(bp,"    Response Type: ");
    if ((iVar1 < 1) || (iVar1 = i2a_ASN1_OBJECT(bp,pOVar10->responseType), iVar1 < 1))
    goto LAB_00238e84;
    iVar1 = OBJ_obj2nid(pOVar10->responseType);
    if (iVar1 != 0x16d) {
      BIO_puts(bp," (unknown response type)\n");
      return 1;
    }
    a_00 = OCSP_response_get1_basic(o);
    if (a_00 == (OCSP_BASICRESP *)0x0) goto LAB_00238e84;
    uVar4 = ASN1_INTEGER_get((ASN1_INTEGER *)a_00->tbsResponseData);
    iVar1 = BIO_printf(bp,"\n    Version: %lu (0x%lx)\n",uVar4 + 1,uVar4);
    if ((0 < iVar1) && (iVar1 = BIO_puts(bp,"    Responder Id: "), 0 < iVar1)) {
      if (*(int *)&a_00->signatureAlgorithm == 0) {
        X509_NAME_print_ex(bp,(X509_NAME *)a_00->signature,0,0x82031f);
      }
      else if (*(int *)&a_00->signatureAlgorithm == 1) {
        i2a_ASN1_STRING(bp,a_00->signature,0);
      }
      iVar1 = BIO_printf(bp,"\n    Produced At: ");
      if (0 < iVar1) {
        iVar2 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)a_00->certs);
        iVar1 = 0;
        if (iVar2 == 0) goto LAB_002391fc;
        iVar1 = BIO_printf(bp,"\n    Responses:\n");
        if (0 < iVar1) {
          for (iVar2 = 0; iVar1 = OPENSSL_sk_num(a_00[1].tbsResponseData), iVar2 < iVar1;
              iVar2 = iVar2 + 1) {
            lVar6 = OPENSSL_sk_value(a_00[1].tbsResponseData,iVar2);
            if (lVar6 != 0) {
              puVar7 = (undefined8 *)OPENSSL_sk_value(a_00[1].tbsResponseData,iVar2);
              iVar1 = FUN_00238ac0(bp,*puVar7,4);
              if (iVar1 < 1) goto LAB_00238e88;
              piVar9 = (int *)puVar7[1];
              pcVar5 = OCSP_cert_status_str((long)*piVar9);
              iVar1 = BIO_printf(bp,"    Cert Status: %s",pcVar5);
              if (iVar1 < 1) goto LAB_00238e88;
              if (*piVar9 == 1) {
                puVar11 = *(undefined8 **)(piVar9 + 2);
                iVar1 = BIO_printf(bp,"\n    Revocation Time: ");
                if (iVar1 < 1) goto LAB_00238e88;
                iVar3 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)*puVar11);
                iVar1 = 0;
                if (iVar3 == 0) goto LAB_002391fc;
                a = (ASN1_ENUMERATED *)puVar11[1];
                if (a != (ASN1_ENUMERATED *)0x0) {
                  uVar4 = ASN1_ENUMERATED_get(a);
                  pcVar5 = OCSP_crl_reason_str(uVar4);
                  iVar1 = BIO_printf(bp,"\n    Revocation Reason: %s (0x%lx)",pcVar5,uVar4);
                  if (iVar1 < 1) goto LAB_00238e88;
                }
              }
              iVar1 = BIO_printf(bp,"\n    This Update: ");
              if (iVar1 < 1) goto LAB_00238e88;
              iVar3 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)puVar7[2]);
              iVar1 = 0;
              if (iVar3 == 0) goto LAB_002391fc;
              if (puVar7[3] != 0) {
                iVar1 = BIO_printf(bp,"\n    Next Update: ");
                if (iVar1 < 1) goto LAB_00238e88;
                iVar3 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)puVar7[3]);
                iVar1 = 0;
                if (iVar3 == 0) goto LAB_002391fc;
              }
              iVar1 = BIO_write(bp,&DAT_002c779c,1);
              if (iVar1 < 1) goto LAB_00238e88;
              iVar3 = X509V3_extensions_print
                                (bp,"Response Single Extensions",
                                 (stack_st_X509_EXTENSION *)puVar7[4],flags,8);
              iVar1 = 0;
              if (iVar3 == 0) goto LAB_002391fc;
              iVar1 = BIO_write(bp,&DAT_002c779c,1);
              if (iVar1 < 1) goto LAB_00238e88;
            }
          }
          iVar2 = X509V3_extensions_print
                            (bp,"Response Extensions",
                             (stack_st_X509_EXTENSION *)a_00[1].signatureAlgorithm,flags,4);
          iVar1 = 0;
          if (iVar2 != 0) {
            iVar1 = 0;
            iVar2 = X509_signature_print
                              (bp,(X509_ALGOR *)&a_00[1].signature,
                               (ASN1_STRING *)a_00[2].tbsResponseData);
            if (0 < iVar2) {
              for (; iVar2 = OPENSSL_sk_num(a_00[2].signatureAlgorithm), iVar1 < iVar2;
                  iVar1 = iVar1 + 1) {
                pXVar8 = (X509 *)OPENSSL_sk_value(a_00[2].signatureAlgorithm,iVar1);
                X509_print(bp,pXVar8);
                pXVar8 = (X509 *)OPENSSL_sk_value(a_00[2].signatureAlgorithm,iVar1);
                PEM_write_bio_X509(bp,pXVar8);
              }
              iVar1 = 1;
            }
          }
          goto LAB_002391fc;
        }
      }
    }
  }
LAB_00238e88:
  iVar1 = 0;
LAB_002391fc:
  OCSP_BASICRESP_free(a_00);
  return iVar1;
}

