// 功能：功能未能确认；可见对 TS_RESP_new、ERR_put_error 的调用。
// rea decompile_all
// name: TS_RESP_create_response
// address: 0x26cf30
// body: available
// range: 0x26cf30-0x26db53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_RESP_create_response(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  EVP_MD *pEVar8;
  ASN1_TYPE *pAVar9;
  int *piVar10;
  size_t sVar11;
  PKCS7 *p7;
  X509_NAME *pXVar12;
  PKCS7_SIGNER_INFO *p7si;
  X509 *x509;
  EVP_MD *pEVar13;
  void *pvVar14;
  PKCS7 *p7_data;
  ASN1_OCTET_STRING *value;
  undefined8 uVar15;
  char *pcVar16;
  long lVar17;
  ASN1_OBJECT *b;
  long *plVar18;
  GENERAL_NAME *a;
  undefined8 *puVar19;
  undefined8 uVar20;
  ASN1_OBJECT *pAVar21;
  BIO *bio;
  undefined8 *puVar22;
  PKCS7 *pPVar23;
  ASN1_GENERALIZEDTIME *s;
  ASN1_STRING *pAVar24;
  undefined8 uVar25;
  undefined8 local_68;
  long lStack_60;
  undefined8 local_58;
  char acStack_50 [24];
  void *local_38 [7];
  
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  lVar7 = TS_RESP_new();
  param_1[0x13] = lVar7;
  if (lVar7 == 0) {
    iVar5 = 0x183;
    iVar4 = 0x41;
    iVar3 = 0x7a;
LAB_0026cf80:
    ERR_put_error(0x2f,iVar3,iVar4,"crypto/ts/ts_rsp_sign.c",iVar5);
    goto LAB_0026cf88;
  }
  lVar7 = d2i_TS_REQ_bio(param_2,0);
  param_1[0x12] = lVar7;
  if (lVar7 == 0) {
    pcVar16 = "Bad request format or system error.";
LAB_0026cff0:
    TS_RESP_CTX_set_status_info(param_1,2,pcVar16);
    uVar15 = 5;
    goto LAB_0026d044;
  }
  iVar3 = TS_RESP_CTX_set_status_info(param_1,0,0);
  if (iVar3 == 0) goto LAB_0026cf88;
  lVar17 = param_1[0x12];
  lVar7 = TS_REQ_get_version(lVar17);
  if (lVar7 == 1) {
    puVar19 = *(undefined8 **)(lVar17 + 8);
    puVar22 = (undefined8 *)*puVar19;
    iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar22);
    iVar3 = 0;
    do {
      iVar5 = OPENSSL_sk_num(param_1[7]);
      if (iVar5 <= iVar3) {
        pcVar16 = "Message digest algorithm is not supported.";
        goto LAB_0026d0e8;
      }
      iVar5 = iVar3 + 1;
      pEVar8 = (EVP_MD *)OPENSSL_sk_value(param_1[7],iVar3);
      iVar6 = EVP_MD_type(pEVar8);
      iVar3 = iVar5;
    } while ((iVar4 != iVar6) || (pEVar8 == (EVP_MD *)0x0));
    pAVar9 = (ASN1_TYPE *)puVar22[1];
    if ((pAVar9 == (ASN1_TYPE *)0x0) || (iVar3 = ASN1_TYPE_get(pAVar9), iVar3 == 5)) {
      iVar3 = *(int *)puVar19[1];
      iVar4 = EVP_MD_size(pEVar8);
      if (iVar3 != iVar4) {
        pcVar16 = "Bad message digest.";
        goto LAB_0026cff0;
      }
      pAVar21 = *(ASN1_OBJECT **)(param_1[0x12] + 0x10);
      if ((ASN1_OBJECT *)param_1[6] == (ASN1_OBJECT *)0x0) {
        iVar5 = 0x1fc;
        iVar4 = 0x66;
        iVar3 = 0x85;
        goto LAB_0026cf80;
      }
      if ((pAVar21 == (ASN1_OBJECT *)0x0) ||
         (iVar3 = OBJ_cmp(pAVar21,(ASN1_OBJECT *)param_1[6]), iVar3 == 0)) {
        b = (ASN1_OBJECT *)param_1[6];
      }
      else {
        b = (ASN1_OBJECT *)0x0;
      }
      iVar3 = 0;
      while (b == (ASN1_OBJECT *)0x0) {
        iVar4 = OPENSSL_sk_num(param_1[5]);
        if (iVar4 <= iVar3) {
          ERR_put_error(0x2f,0x85,0x7d,"crypto/ts/ts_rsp_sign.c",0x209);
          TS_RESP_CTX_set_status_info(param_1,2,"Requested policy is not supported.");
          uVar15 = 0xf;
          goto LAB_0026d044;
        }
        b = (ASN1_OBJECT *)OPENSSL_sk_value(param_1[5],iVar3);
        iVar4 = OBJ_cmp(pAVar21,b);
        if (iVar4 != 0) {
          b = (ASN1_OBJECT *)0x0;
        }
        iVar3 = iVar3 + 1;
      }
      lVar7 = TS_TST_INFO_new();
      if ((((lVar7 == 0) || (iVar3 = TS_TST_INFO_set_version(lVar7,1), iVar3 == 0)) ||
          (iVar3 = TS_TST_INFO_set_policy_id(lVar7,b), iVar3 == 0)) ||
         ((iVar3 = TS_TST_INFO_set_msg_imprint(lVar7,*(undefined8 *)(param_1[0x12] + 8)), iVar3 == 0
          || (pAVar24 = (ASN1_STRING *)(*(code *)param_1[0xc])(param_1,param_1[0xd]),
             pAVar24 == (ASN1_STRING *)0x0)))) {
        a = (GENERAL_NAME *)0x0;
        lVar17 = 0;
        s = (ASN1_GENERALIZEDTIME *)0x0;
        pAVar24 = (ASN1_STRING *)0x0;
        goto LAB_0026d4bc;
      }
      iVar3 = TS_TST_INFO_set_serial(lVar7,pAVar24);
      if ((iVar3 == 0) ||
         (iVar3 = (*(code *)param_1[0xe])(param_1,param_1[0xf],&local_68,&lStack_60), iVar3 == 0)) {
LAB_0026d308:
        a = (GENERAL_NAME *)0x0;
        lVar17 = 0;
        s = (ASN1_GENERALIZEDTIME *)0x0;
LAB_0026d4bc:
        TS_TST_INFO_free(lVar7);
        ERR_put_error(0x2f,0x7b,0x7b,"crypto/ts/ts_rsp_sign.c",0x255);
        lVar7 = 0;
        TS_RESP_CTX_set_status_info_cond(param_1,2,"Error during TSTInfo generation.");
      }
      else {
        local_58 = local_68;
        uVar1 = *(uint *)(param_1 + 0xb);
        if ((6 < uVar1) ||
           (piVar10 = (int *)OPENSSL_gmtime(&local_58,local_38), piVar10 == (int *)0x0)) {
LAB_0026d2ec:
          ERR_put_error(0x2f,0x86,0x73,"crypto/ts/ts_rsp_sign.c",0x419);
          goto LAB_0026d308;
        }
        iVar3 = BIO_snprintf(acStack_50,0x17,"%04d%02d%02d%02d%02d%02d",piVar10[5] + 0x76c,
                             piVar10[4] + 1,piVar10[3],piVar10[2],piVar10[1],*piVar10);
        pcVar16 = acStack_50 + iVar3;
        if (uVar1 != 0) {
          BIO_snprintf(pcVar16,(ulong)(uVar1 + 2),".%06ld",lStack_60);
          sVar11 = strlen(pcVar16);
          pcVar16 = pcVar16 + sVar11;
          while( true ) {
            if (pcVar16[-1] != '0') break;
            pcVar16 = pcVar16 + -1;
          }
          if (pcVar16[-1] == '.') {
            pcVar16 = pcVar16 + -1;
          }
        }
        pcVar16[0] = 'Z';
        pcVar16[1] = '\0';
        s = ASN1_GENERALIZEDTIME_new();
        if (s == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_0026d2ec;
        iVar3 = ASN1_GENERALIZEDTIME_set_string(s,acStack_50);
        if (iVar3 == 0) {
          ASN1_GENERALIZEDTIME_free(s);
          goto LAB_0026d2ec;
        }
        iVar3 = TS_TST_INFO_set_time(lVar7,s);
        if (iVar3 == 0) {
          a = (GENERAL_NAME *)0x0;
          lVar17 = 0;
          goto LAB_0026d4bc;
        }
        if (((param_1[8] != 0) || (param_1[9] != 0)) || (param_1[10] != 0)) {
          lVar17 = TS_ACCURACY_new();
          if (lVar17 != 0) goto LAB_0026d360;
LAB_0026d354:
          a = (GENERAL_NAME *)0x0;
          goto LAB_0026d4bc;
        }
        lVar17 = 0;
LAB_0026d360:
        if ((((((param_1[8] != 0) && (iVar3 = TS_ACCURACY_set_seconds(lVar17), iVar3 == 0)) ||
              ((param_1[9] != 0 && (iVar3 = TS_ACCURACY_set_millis(lVar17), iVar3 == 0)))) ||
             ((param_1[10] != 0 && (iVar3 = TS_ACCURACY_set_micros(lVar17), iVar3 == 0)))) ||
            ((lVar17 != 0 && (iVar3 = TS_TST_INFO_set_accuracy(lVar7,lVar17), iVar3 == 0)))) ||
           ((((*(uint *)((long)param_1 + 0x5c) >> 1 & 1) != 0 &&
             (iVar3 = TS_TST_INFO_set_ordering(lVar7,1), iVar3 == 0)) ||
            ((*(long *)(param_1[0x12] + 0x18) != 0 &&
             (iVar3 = TS_TST_INFO_set_nonce(lVar7), iVar3 == 0)))))) goto LAB_0026d354;
        if ((*(uint *)((long)param_1 + 0x5c) & 1) != 0) {
          a = GENERAL_NAME_new();
          if (a != (GENERAL_NAME *)0x0) {
            a->type = 4;
            pXVar12 = X509_get_subject_name((X509 *)*param_1);
            pXVar12 = X509_NAME_dup(pXVar12);
            (a->d).directoryName = pXVar12;
            if ((pXVar12 != (X509_NAME *)0x0) && (iVar3 = TS_TST_INFO_set_tsa(lVar7,a), iVar3 != 0))
            goto LAB_0026d3ac;
          }
          goto LAB_0026d4bc;
        }
        a = (GENERAL_NAME *)0x0;
      }
LAB_0026d3ac:
      GENERAL_NAME_free(a);
      TS_ACCURACY_free(lVar17);
      ASN1_GENERALIZEDTIME_free(s);
      ASN1_INTEGER_free(pAVar24);
      param_1[0x14] = lVar7;
      if (lVar7 != 0) {
        iVar3 = 0;
        uVar15 = *(undefined8 *)(param_1[0x12] + 0x28);
LAB_0026d3e0:
        iVar4 = OPENSSL_sk_num(uVar15);
        if (iVar3 < iVar4) goto LAB_0026d4fc;
        iVar3 = X509_check_private_key((X509 *)*param_1,(EVP_PKEY *)param_1[1]);
        if (iVar3 == 0) {
          bio = (BIO *)0x0;
          plVar18 = (long *)0x0;
          puVar19 = (undefined8 *)0x0;
          pPVar23 = (PKCS7 *)0x0;
          ERR_put_error(0x2f,0x88,0x78,"crypto/ts/ts_rsp_sign.c",0x285);
          goto LAB_0026d554;
        }
        p7 = PKCS7_new();
        pPVar23 = p7;
        if (p7 == (PKCS7 *)0x0) {
          iVar4 = 0x28a;
          iVar3 = 0x41;
          goto LAB_0026d418;
        }
        iVar3 = PKCS7_set_type(p7,0x16);
        if ((iVar3 == 0) || (iVar3 = ASN1_INTEGER_set(((p7->d).sign)->version,3), iVar3 == 0))
        goto LAB_0026d424;
        if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
           (PKCS7_add_certificate(p7,(X509 *)*param_1), param_1[4] != 0)) {
          for (iVar3 = 0; iVar4 = OPENSSL_sk_num(param_1[4]), iVar3 < iVar4; iVar3 = iVar3 + 1) {
            x509 = (X509 *)OPENSSL_sk_value(param_1[4],iVar3);
            PKCS7_add_certificate(p7,x509);
          }
        }
        p7si = PKCS7_add_signature(p7,(X509 *)*param_1,(EVP_PKEY *)param_1[1],(EVP_MD *)param_1[2]);
        if (p7si == (PKCS7_SIGNER_INFO *)0x0) {
          iVar4 = 0x29e;
          iVar3 = 0x76;
LAB_0026d418:
          iVar5 = 0x88;
LAB_0026d41c:
          ERR_put_error(0x2f,iVar5,iVar3,"crypto/ts/ts_rsp_sign.c",iVar4);
LAB_0026d424:
          plVar18 = (long *)0x0;
LAB_0026d834:
          bio = (BIO *)0x0;
          puVar19 = (undefined8 *)0x0;
LAB_0026d554:
          bVar2 = false;
          TS_RESP_CTX_set_status_info_cond(param_1,2,"Error during signature generation.");
        }
        else {
          pAVar21 = OBJ_nid2obj(0xcf);
          iVar3 = PKCS7_add_signed_attribute(p7si,0x32,6,pAVar21);
          if (iVar3 == 0) {
            iVar4 = 0x2a5;
            iVar3 = 0x77;
            goto LAB_0026d418;
          }
          if ((*(uint *)((long)param_1 + 0x5c) >> 2 & 1) == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = param_1[4];
          }
          pEVar8 = (EVP_MD *)param_1[3];
          if ((pEVar8 != (EVP_MD *)0x0) && (pEVar13 = EVP_sha1(), pEVar8 != pEVar13)) {
            uVar20 = *param_1;
            uVar25 = param_1[3];
            puVar19 = (undefined8 *)ESS_SIGNING_CERT_V2_new();
            if ((puVar19 == (undefined8 *)0x0) ||
               (lVar7 = FUN_0026c5bc(uVar25,uVar20,0), lVar7 == 0)) {
LAB_0026d950:
              lVar7 = 0;
LAB_0026d954:
              ESS_SIGNING_CERT_V2_free(puVar19);
              ESS_CERT_ID_V2_free(lVar7);
              iVar4 = 0x37b;
              iVar3 = 0x41;
              iVar5 = 0x9d;
              goto LAB_0026d41c;
            }
            iVar3 = OPENSSL_sk_push(*puVar19,lVar7);
            if (iVar3 == 0) goto LAB_0026d954;
            for (iVar3 = 0; iVar4 = OPENSSL_sk_num(uVar15), iVar3 < iVar4; iVar3 = iVar3 + 1) {
              uVar20 = OPENSSL_sk_value(uVar15,iVar3);
              lVar7 = FUN_0026c5bc(uVar25,uVar20,1);
              if (lVar7 == 0) goto LAB_0026d950;
              iVar4 = OPENSSL_sk_push(*puVar19,lVar7);
              if (iVar4 == 0) goto LAB_0026d954;
            }
            iVar3 = i2d_ESS_SIGNING_CERT_V2(puVar19,0);
            pvVar14 = CRYPTO_malloc(iVar3,"crypto/ts/ts_rsp_sign.c",0x3c2);
            if (pvVar14 == (void *)0x0) {
              pAVar24 = (ASN1_STRING *)0x0;
              ERR_put_error(0x2f,0x93,0x41,"crypto/ts/ts_rsp_sign.c",0x3c3);
LAB_0026d73c:
              ASN1_STRING_free(pAVar24);
              CRYPTO_free(pvVar14);
            }
            else {
              local_38[0] = pvVar14;
              i2d_ESS_SIGNING_CERT_V2(puVar19);
              pAVar24 = ASN1_STRING_new();
              if ((pAVar24 == (ASN1_STRING *)0x0) ||
                 (iVar3 = ASN1_STRING_set(pAVar24,pvVar14,iVar3), iVar3 == 0)) {
                ERR_put_error(0x2f,0x93,0x41,"crypto/ts/ts_rsp_sign.c",0x3ca);
                goto LAB_0026d73c;
              }
              CRYPTO_free(pvVar14);
              iVar3 = PKCS7_add_signed_attribute(p7si,0x43e,0x10,pAVar24);
              if (iVar3 != 0) {
                plVar18 = (long *)0x0;
                goto LAB_0026d8f0;
              }
            }
            bio = (BIO *)0x0;
            ERR_put_error(0x2f,0x88,0x8b,"crypto/ts/ts_rsp_sign.c",0x2ba);
            plVar18 = (long *)0x0;
            goto LAB_0026d554;
          }
          uVar20 = *param_1;
          plVar18 = (long *)ESS_SIGNING_CERT_new();
          if (plVar18 == (long *)0x0) {
LAB_0026d66c:
            ESS_SIGNING_CERT_free(plVar18);
            iVar4 = 0x2f8;
            iVar3 = 0x41;
            iVar5 = 0x72;
            goto LAB_0026d41c;
          }
          if (*plVar18 == 0) {
            lVar7 = OPENSSL_sk_new_null();
            *plVar18 = lVar7;
            if (lVar7 == 0) goto LAB_0026d66c;
          }
          lVar7 = FUN_0026c494(uVar20,0);
          if ((lVar7 == 0) || (iVar3 = OPENSSL_sk_push(*plVar18,lVar7), iVar3 == 0))
          goto LAB_0026d66c;
          for (iVar3 = 0; iVar4 = OPENSSL_sk_num(uVar15), iVar3 < iVar4; iVar3 = iVar3 + 1) {
            uVar20 = OPENSSL_sk_value(uVar15,iVar3);
            lVar7 = FUN_0026c494(uVar20,1);
            if ((lVar7 == 0) || (iVar4 = OPENSSL_sk_push(*plVar18,lVar7), iVar4 == 0))
            goto LAB_0026d66c;
          }
          iVar3 = i2d_ESS_SIGNING_CERT(plVar18,0);
          pvVar14 = CRYPTO_malloc(iVar3,"crypto/ts/ts_rsp_sign.c",0x347);
          if (pvVar14 == (void *)0x0) {
            pAVar24 = (ASN1_STRING *)0x0;
            ERR_put_error(0x2f,0x70,0x41,"crypto/ts/ts_rsp_sign.c",0x348);
LAB_0026d800:
            ASN1_STRING_free(pAVar24);
            CRYPTO_free(pvVar14);
LAB_0026d818:
            ERR_put_error(0x2f,0x88,0x74,"crypto/ts/ts_rsp_sign.c",0x2b0);
            goto LAB_0026d834;
          }
          local_38[0] = pvVar14;
          i2d_ESS_SIGNING_CERT(plVar18);
          pAVar24 = ASN1_STRING_new();
          if ((pAVar24 == (ASN1_STRING *)0x0) ||
             (iVar3 = ASN1_STRING_set(pAVar24,pvVar14,iVar3), iVar3 == 0)) {
            ERR_put_error(0x2f,0x70,0x41,"crypto/ts/ts_rsp_sign.c",0x34e);
            goto LAB_0026d800;
          }
          CRYPTO_free(pvVar14);
          iVar3 = PKCS7_add_signed_attribute(p7si,0xdf,0x10,pAVar24);
          if (iVar3 == 0) goto LAB_0026d818;
          puVar19 = (undefined8 *)0x0;
LAB_0026d8f0:
          p7_data = PKCS7_new();
          if (p7_data == (PKCS7 *)0x0) {
LAB_0026d8fc:
            ASN1_OCTET_STRING_free((ASN1_STRING *)0x0);
            bio = (BIO *)0x0;
            PKCS7_free(p7_data);
            goto LAB_0026d554;
          }
          pAVar9 = ASN1_TYPE_new();
          (p7_data->d).other = pAVar9;
          if (pAVar9 == (ASN1_TYPE *)0x0) goto LAB_0026d8fc;
          pAVar21 = OBJ_nid2obj(0xcf);
          p7_data->type = pAVar21;
          value = ASN1_OCTET_STRING_new();
          if (value == (ASN1_OCTET_STRING *)0x0) goto LAB_0026d8fc;
          ASN1_TYPE_set((p7_data->d).other,4,value);
          iVar3 = PKCS7_set_content(p7,p7_data);
          if (iVar3 == 0) goto LAB_0026d8fc;
          bio = PKCS7_dataInit(p7,(BIO *)0x0);
          if (bio == (BIO *)0x0) {
            iVar4 = 0x2c2;
            iVar3 = 0x41;
LAB_0026da58:
            ERR_put_error(0x2f,0x88,iVar3,"crypto/ts/ts_rsp_sign.c",iVar4);
            goto LAB_0026d554;
          }
          iVar3 = i2d_TS_TST_INFO_bio(bio,param_1[0x14]);
          if (iVar3 == 0) {
            iVar4 = 0x2c6;
LAB_0026da78:
            iVar3 = 0x7c;
            goto LAB_0026da58;
          }
          iVar3 = PKCS7_dataFinal(p7,bio);
          if (iVar3 == 0) {
            iVar4 = 0x2ca;
            goto LAB_0026da78;
          }
          bVar2 = true;
          pPVar23 = (PKCS7 *)0x0;
          TS_RESP_set_tst_info(param_1[0x13],p7,param_1[0x14]);
          param_1[0x14] = 0;
        }
        BIO_free_all(bio);
        ESS_SIGNING_CERT_V2_free(puVar19);
        ESS_SIGNING_CERT_free(plVar18);
        PKCS7_free(pPVar23);
        if (bVar2) goto LAB_0026dadc;
      }
      goto LAB_0026cf88;
    }
    pcVar16 = "Superfluous message digest parameter.";
LAB_0026d0e8:
    TS_RESP_CTX_set_status_info(param_1,2,pcVar16);
    uVar15 = 0;
  }
  else {
    TS_RESP_CTX_set_status_info(param_1,2,"Bad request version.");
    uVar15 = 2;
  }
LAB_0026d044:
  TS_RESP_CTX_add_failure_info(param_1,uVar15);
LAB_0026cf88:
  ERR_put_error(0x2f,0x7a,0x79,"crypto/ts/ts_rsp_sign.c",0x19c);
  if ((param_1[0x13] != 0) &&
     (iVar3 = TS_RESP_CTX_set_status_info_cond(param_1,2,"Error during response generation."),
     iVar3 == 0)) {
    TS_RESP_free(param_1[0x13]);
    param_1[0x13] = 0;
  }
LAB_0026dadc:
  uVar15 = param_1[0x13];
  param_1[0x13] = 0;
  TS_REQ_free(param_1[0x12]);
  param_1[0x12] = 0;
  TS_RESP_free(param_1[0x13]);
  param_1[0x13] = 0;
  TS_TST_INFO_free(param_1[0x14]);
  param_1[0x14] = 0;
  return uVar15;
LAB_0026d4fc:
  uVar20 = OPENSSL_sk_value(uVar15,iVar3);
  iVar3 = iVar3 + 1;
  iVar4 = (*(code *)param_1[0x10])(param_1,uVar20,0);
  if (iVar4 == 0) goto LAB_0026cf88;
  goto LAB_0026d3e0;
}

