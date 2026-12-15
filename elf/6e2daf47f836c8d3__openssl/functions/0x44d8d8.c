// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_new、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0044d8d8
// address: 0x44d8d8
// body: available
// range: 0x44d8d8-0x44e8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0044d8d8(undefined4 param_1,undefined8 param_2)

{
  X509_VERIFY_PARAM *pm;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  X509_VERIFY_PARAM *param;
  char *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *filename;
  BIO *pBVar11;
  EVP_MD *md;
  ASN1_OBJECT *pAVar12;
  ASN1_TYPE *pAVar13;
  long lVar14;
  uchar *__dest;
  PKCS7 *pPVar15;
  X509_STORE *ctx;
  X509_LOOKUP_METHOD *pXVar16;
  X509_LOOKUP *pXVar17;
  long lVar18;
  long lVar19;
  undefined **ppuVar20;
  CONF *conf;
  char *filename_00;
  BIO *a;
  ASN1_OBJECT *a_00;
  char *filename_01;
  X509_ALGOR *a_01;
  uint uVar21;
  char *filename_02;
  long lVar22;
  ulong uVar23;
  undefined8 uVar24;
  BIO *pBVar25;
  char *s;
  ASN1_INTEGER *a_02;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_68;
  char *local_58;
  char *local_50;
  char *local_48;
  long local_38;
  void *local_30;
  EVP_MD *local_28;
  void *local_20;
  undefined8 local_18 [3];
  
  local_50 = default_config_file;
  local_30 = (void *)0x0;
  local_28 = (EVP_MD *)0x0;
  param = X509_VERIFY_PARAM_new();
  if (param != (X509_VERIFY_PARAM *)0x0) {
    uVar21 = 0;
    pcVar8 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00473b78);
    uVar23 = 0xffffffff;
    lVar19 = 0;
    filename_00 = (char *)0x0;
    uVar24 = 0;
    filename_02 = (char *)0x0;
    s = (char *)0x0;
    filename_01 = (char *)0x0;
    local_9c = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    bVar3 = false;
    bVar2 = false;
    local_68 = 0;
    local_58 = (char *)0x0;
    local_48 = (char *)0x0;
    bVar4 = false;
    bVar1 = false;
    local_38 = 0;
LAB_0044d984:
    do {
      uVar9 = FUN_004560c8();
      iVar6 = (int)uVar9;
      iVar7 = (int)uVar23;
      if (iVar6 == 0) {
        if ((iVar7 != -1) && (iVar6 = FUN_004566d0(), iVar6 == 0)) {
          if ((lVar19 != 0 && iVar7 == 0x10) &&
             (iVar6 = FUN_00453e3c(lVar19,0,&local_30,0), iVar6 == 0)) {
            BIO_printf(bio_err,"Error getting password.\n");
            break;
          }
          conf = (CONF *)FUN_004541e0(local_50);
          if (conf != (CONF *)0x0) {
            BIO_printf(bio_err,"Using configuration from %s\n",local_50);
            filename = NCONF_get_string(conf,(char *)0x0,"oid_file");
            if (filename == (char *)0x0) {
              ERR_clear_error();
            }
            else {
              pBVar11 = BIO_new_file(filename,"r");
              if (pBVar11 == (BIO *)0x0) {
                ERR_print_errors(bio_err);
              }
              else {
                OBJ_create_objects(pBVar11);
                BIO_free_all(pBVar11);
              }
            }
            iVar6 = FUN_00451d18(conf);
            if (iVar6 == 0) {
              ERR_print_errors(bio_err);
            }
          }
          if ((default_config_file != local_50) && (iVar6 = FUN_00454f6c(conf), iVar6 == 0))
          goto LAB_0044da34;
          md = local_28;
          pvVar5 = local_30;
          if (iVar7 == 5) {
            if ((uVar21 != 0) || (filename_01 != (char *)0x0 && local_38 != 0)) goto LAB_0044da1c;
            if (filename_02 != (char *)0x0) {
              pBVar11 = (BIO *)FUN_004541d8(filename_02,0x72,4);
              if (pBVar11 != (BIO *)0x0) {
                lVar19 = d2i_TS_REQ_bio(pBVar11,0);
                pBVar25 = (BIO *)0x0;
                goto LAB_0044ddd0;
              }
LAB_0044dd4c:
              a = (BIO *)0x0;
              pBVar25 = (BIO *)0x0;
              pBVar11 = (BIO *)0x0;
              lVar19 = 0;
              goto LAB_0044dd5c;
            }
            if (local_38 == 0) {
              pBVar25 = (BIO *)FUN_004541d8(filename_01,0x72,4);
              if (pBVar25 == (BIO *)0x0) goto LAB_0044dd4c;
            }
            else {
              pBVar25 = (BIO *)0x0;
            }
            local_20 = (void *)0x0;
            if (((md == (EVP_MD *)0x0) && (md = EVP_get_digestbyname("sha1"), md == (EVP_MD *)0x0))
               || (lVar19 = TS_REQ_new(), lVar19 == 0)) {
              a_02 = (ASN1_INTEGER *)0x0;
              a_00 = (ASN1_OBJECT *)0x0;
              a_01 = (X509_ALGOR *)0x0;
              lVar22 = 0;
              lVar19 = 0;
              goto LAB_0044de5c;
            }
            iVar6 = TS_REQ_set_version(lVar19,1);
            if (iVar6 == 0) {
              a_02 = (ASN1_INTEGER *)0x0;
              a_00 = (ASN1_OBJECT *)0x0;
              a_01 = (X509_ALGOR *)0x0;
              lVar22 = 0;
              goto LAB_0044de5c;
            }
            lVar22 = TS_MSG_IMPRINT_new();
            if (lVar22 == 0) {
              a_02 = (ASN1_INTEGER *)0x0;
              a_00 = (ASN1_OBJECT *)0x0;
              a_01 = (X509_ALGOR *)0x0;
              goto LAB_0044de5c;
            }
            a_01 = X509_ALGOR_new();
            if (a_01 != (X509_ALGOR *)0x0) {
              iVar6 = EVP_MD_type(md);
              pAVar12 = OBJ_nid2obj(iVar6);
              a_01->algorithm = pAVar12;
              a_00 = (ASN1_OBJECT *)0x0;
              if (pAVar12 == (ASN1_OBJECT *)0x0) goto LAB_0044df68;
              pAVar13 = ASN1_TYPE_new();
              a_01->parameter = pAVar13;
              if (pAVar13 != (ASN1_TYPE *)0x0) {
                pAVar13->type = 5;
                iVar6 = TS_MSG_IMPRINT_set_algo(lVar22,a_01);
                if (((iVar6 != 0) &&
                    (iVar6 = FUN_0044d59c(pBVar25,local_38,md,&local_20), iVar6 != 0)) &&
                   ((iVar6 = TS_MSG_IMPRINT_set_msg(lVar22,local_20,iVar6), iVar6 != 0 &&
                    (iVar6 = TS_REQ_set_msg_imprint(lVar19,lVar22), iVar6 != 0)))) {
                  if (s == (char *)0x0) {
                    a_00 = (ASN1_OBJECT *)0x0;
                  }
                  else {
                    a_00 = OBJ_txt2obj(s,0);
                    if (a_00 == (ASN1_OBJECT *)0x0) {
                      BIO_printf(bio_err,"cannot convert %s to OID\n",s);
                      goto LAB_0044df68;
                    }
                    iVar6 = TS_REQ_set_policy_id(lVar19,a_00);
                    if (iVar6 == 0) goto LAB_0044df68;
                  }
                  if (bVar3) {
                    a_02 = (ASN1_INTEGER *)0x0;
                    goto LAB_0044e018;
                  }
                  iVar6 = RAND_bytes((uchar *)local_18,8);
                  if (iVar6 < 1) goto LAB_0044e064;
                  lVar14 = 0;
                  goto LAB_0044df94;
                }
              }
            }
            a_02 = (ASN1_INTEGER *)0x0;
            a_00 = (ASN1_OBJECT *)0x0;
            goto LAB_0044de5c;
          }
          if (iVar7 == 0x10) {
            if ((uVar21 != 0) || (filename_02 != (char *)0x0 && filename_00 != (char *)0x0))
            goto LAB_0044da1c;
            if (filename_02 == (char *)0x0) {
              if (conf == (CONF *)0x0) {
                bVar1 = true;
              }
              if (bVar1) goto LAB_0044da1c;
              pBVar11 = BIO_new_file(filename_00,"rb");
              if (((pBVar11 == (BIO *)0x0) ||
                  (lVar19 = TS_CONF_get_tsa_section(conf,local_80), lVar19 == 0)) ||
                 (lVar22 = TS_RESP_CTX_new(), lVar22 == 0)) {
                lVar22 = 0;
LAB_0044e888:
                lVar19 = 0;
                TS_RESP_free(0);
              }
              else {
                iVar6 = TS_CONF_set_serial(conf,lVar19,FUN_0044d814,lVar22);
                if (((iVar6 == 0) ||
                    (iVar6 = TS_CONF_set_crypto_device(conf,lVar19,local_78), iVar6 == 0)) ||
                   ((iVar6 = TS_CONF_set_signer_cert(conf,lVar19,local_90,lVar22), iVar6 == 0 ||
                    ((iVar6 = TS_CONF_set_certs(conf,lVar19,local_98,lVar22), iVar6 == 0 ||
                     (iVar6 = TS_CONF_set_signer_key(conf,lVar19,local_88,pvVar5,lVar22), iVar6 == 0
                     )))))) goto LAB_0044e888;
                if (md == (EVP_MD *)0x0) {
                  iVar6 = TS_CONF_set_signer_digest(conf,lVar19,0,lVar22);
                }
                else {
                  iVar6 = TS_RESP_CTX_set_signer_digest(lVar22,md);
                }
                if (((((((iVar6 == 0) ||
                        (iVar6 = TS_CONF_set_ess_cert_id_digest(conf,lVar19,lVar22), iVar6 == 0)) ||
                       (iVar6 = TS_CONF_set_def_policy(conf,lVar19,s,lVar22), iVar6 == 0)) ||
                      ((iVar6 = TS_CONF_set_policies(conf,lVar19,lVar22), iVar6 == 0 ||
                       (iVar6 = TS_CONF_set_digests(conf,lVar19,lVar22), iVar6 == 0)))) ||
                     ((iVar6 = TS_CONF_set_accuracy(conf,lVar19,lVar22), iVar6 == 0 ||
                      ((iVar6 = TS_CONF_set_clock_precision_digits(conf,lVar19,lVar22), iVar6 == 0
                       || (iVar6 = TS_CONF_set_ordering(conf,lVar19,lVar22), iVar6 == 0)))))) ||
                    (iVar6 = TS_CONF_set_tsa_name(conf,lVar19,lVar22), iVar6 == 0)) ||
                   ((iVar6 = TS_CONF_set_ess_cert_id_chain(conf,lVar19,lVar22), iVar6 == 0 ||
                    (lVar19 = TS_RESP_create_response(lVar22,pBVar11), lVar19 == 0))))
                goto LAB_0044e888;
              }
              TS_RESP_CTX_free(lVar22);
              BIO_free_all(pBVar11);
              if (lVar19 == 0) {
                pBVar25 = (BIO *)0x0;
                pBVar11 = (BIO *)0x0;
                BIO_printf(bio_err,"Response is not generated.\n");
              }
              else {
                pBVar11 = (BIO *)0x0;
                BIO_printf(bio_err,"Response has been generated.\n");
LAB_0044e2b4:
                if (bVar2) {
                  pBVar25 = (BIO *)FUN_004541d8(uVar24,0x77,0x8001);
                  if (pBVar25 != (BIO *)0x0) {
                    if (bVar4) {
                      uVar24 = TS_RESP_get_tst_info(lVar19);
                      iVar6 = TS_TST_INFO_print_bio(pBVar25,uVar24);
                    }
                    else {
                      iVar6 = TS_RESP_print_bio(pBVar25,lVar19);
                    }
                    goto LAB_0044e2f0;
                  }
                }
                else {
                  pBVar25 = (BIO *)FUN_004541d8(uVar24,0x77,4);
                  if (pBVar25 == (BIO *)0x0) {
                    uVar21 = 0;
                  }
                  else {
                    if (bVar4) {
                      pPVar15 = (PKCS7 *)TS_RESP_get_token(lVar19);
                      iVar6 = i2d_PKCS7_bio(pBVar25,pPVar15);
                    }
                    else {
                      iVar6 = i2d_TS_RESP_bio(pBVar25,lVar19);
                    }
LAB_0044e2f0:
                    uVar21 = (uint)(iVar6 != 0);
                  }
                }
              }
            }
            else {
              pBVar11 = BIO_new_file(filename_02,"rb");
              if (pBVar11 == (BIO *)0x0) {
                pBVar25 = (BIO *)0x0;
                lVar19 = 0;
              }
              else {
                if (bVar1) {
                  pPVar15 = d2i_PKCS7_bio(pBVar11,(PKCS7 **)0x0);
                  if (pPVar15 == (PKCS7 *)0x0) {
                    bVar3 = false;
                    lVar14 = 0;
                    lVar22 = 0;
                    lVar19 = 0;
                  }
                  else {
                    lVar19 = PKCS7_to_TS_TST_INFO();
                    if (lVar19 == 0) {
                      bVar3 = false;
                      lVar14 = 0;
                      lVar22 = 0;
                    }
                    else {
                      lVar22 = TS_RESP_new();
                      if (lVar22 == 0) {
                        bVar3 = false;
                        lVar14 = 0;
                      }
                      else {
                        lVar14 = TS_STATUS_INFO_new();
                        if (lVar14 == 0) {
                          bVar3 = false;
                        }
                        else {
                          iVar6 = TS_STATUS_INFO_set_status(lVar14,0);
                          bVar3 = false;
                          if (iVar6 != 0) {
                            iVar6 = TS_RESP_set_status_info(lVar22,lVar14);
                            bVar3 = false;
                            if (iVar6 != 0) {
                              TS_RESP_set_tst_info(lVar22,pPVar15,lVar19);
                              lVar19 = 0;
                              pPVar15 = (PKCS7 *)0x0;
                              bVar3 = bVar1;
                            }
                          }
                        }
                      }
                    }
                  }
                  PKCS7_free(pPVar15);
                  TS_TST_INFO_free(lVar19);
                  lVar19 = lVar22;
                  if (!bVar3) {
                    lVar19 = 0;
                    TS_RESP_free(lVar22);
                  }
                  TS_STATUS_INFO_free(lVar14);
                }
                else {
                  lVar19 = d2i_TS_RESP_bio(pBVar11,0);
                }
                if (lVar19 != 0) goto LAB_0044e2b4;
                pBVar25 = (BIO *)0x0;
              }
            }
            ERR_print_errors(bio_err);
            BIO_free_all(pBVar11);
            BIO_free_all((BIO *)0x0);
            BIO_free_all((BIO *)0x0);
            BIO_free_all((BIO *)0x0);
            BIO_free_all(pBVar25);
            TS_RESP_free(lVar19);
            goto LAB_0044dd88;
          }
          if (((iVar7 != 0x16) || (filename_02 == (char *)0x0)) ||
             ((((filename_00 == (char *)0x0 || filename_01 != (char *)0x0 &&
                (filename_01 == (char *)0x0 || filename_00 != (char *)0x0)) || (local_38 != 0)) &&
              ((local_38 == 0 || filename_00 != (char *)0x0 || (filename_01 != (char *)0x0))))))
          goto LAB_0044da1c;
          pm = param;
          if (uVar21 == 0) {
            pm = (X509_VERIFY_PARAM *)0x0;
          }
          pBVar11 = BIO_new_file(filename_02,"rb");
          iVar6 = 0;
          if (pBVar11 == (BIO *)0x0) {
LAB_0044e548:
            lVar14 = 0;
            lVar19 = 0;
            pPVar15 = (PKCS7 *)0x0;
          }
          else {
            if (!bVar1) {
              lVar19 = d2i_TS_RESP_bio(pBVar11,0);
              if (lVar19 == 0) goto LAB_0044e548;
              pPVar15 = (PKCS7 *)0x0;
            }
            else {
              pPVar15 = d2i_PKCS7_bio(pBVar11,(PKCS7 **)0x0);
              if (pPVar15 == (PKCS7 *)0x0) goto LAB_0044e548;
              lVar19 = 0;
            }
            if (local_38 == 0 && filename_01 == (char *)0x0) {
              if (filename_00 != (char *)0x0) {
                pBVar25 = BIO_new_file(filename_00,"rb");
                if (pBVar25 == (BIO *)0x0) goto LAB_0044e898;
                lVar22 = d2i_TS_REQ_bio(pBVar25,0);
                if (lVar22 != 0) {
                  lVar14 = TS_REQ_to_TS_VERIFY_CTX(lVar22,0);
                  if (lVar14 == 0) goto LAB_0044e664;
                  uVar21 = 0;
                  goto LAB_0044e6c0;
                }
                goto LAB_0044e8a0;
              }
              lVar14 = 0;
            }
            else {
              lVar14 = TS_VERIFY_CTX_new();
              if (lVar14 == 0) {
LAB_0044e898:
                lVar22 = 0;
                pBVar25 = (BIO *)0x0;
LAB_0044e8a0:
                lVar14 = 0;
LAB_0044e664:
                TS_VERIFY_CTX_free(lVar14);
                lVar14 = 0;
              }
              else {
                if (filename_01 != (char *)0x0) {
                  pBVar25 = BIO_new_file(filename_01,"rb");
                  if (pBVar25 != (BIO *)0x0) {
                    lVar22 = TS_VERIFY_CTX_set_data(lVar14,pBVar25);
                    if (lVar22 != 0) {
                      uVar21 = 0x52;
                      goto LAB_0044e678;
                    }
                    BIO_free_all(pBVar25);
                  }
                  pBVar25 = (BIO *)0x0;
                  lVar22 = 0;
                  goto LAB_0044e664;
                }
                uVar24 = OPENSSL_hexstr2buf(local_38,local_18);
                lVar22 = TS_VERIFY_CTX_set_imprint(lVar14,uVar24,local_18[0]);
                if (lVar22 == 0) {
                  lVar22 = 0;
                  pBVar25 = (BIO *)0x0;
                  BIO_printf(bio_err,"invalid digest string\n");
                  goto LAB_0044e664;
                }
                uVar21 = 0x4a;
LAB_0044e678:
                lVar22 = 0;
                pBVar25 = (BIO *)0x0;
LAB_0044e6c0:
                TS_VERIFY_CTX_add_flags(lVar14,uVar21 | 1);
                ctx = X509_STORE_new();
                X509_STORE_set_verify_cb(ctx,FUN_0044d598);
                if (local_58 == (char *)0x0) {
LAB_0044e75c:
                  if (local_48 != (char *)0x0) {
                    pXVar16 = X509_LOOKUP_file();
                    pXVar17 = X509_STORE_add_lookup(ctx,pXVar16);
                    if (pXVar17 == (X509_LOOKUP *)0x0) goto LAB_0044e6fc;
                    iVar7 = X509_LOOKUP_ctrl(pXVar17,1,local_48,1,(char **)0x0);
                    if (iVar7 == 0) {
                      pcVar8 = "Error loading file %s\n";
                      local_58 = local_48;
                      goto LAB_0044e74c;
                    }
                  }
                  if (pm != (X509_VERIFY_PARAM *)0x0) {
                    X509_STORE_set1_param(ctx,pm);
                  }
                }
                else {
                  pXVar16 = X509_LOOKUP_hash_dir();
                  pXVar17 = X509_STORE_add_lookup(ctx,pXVar16);
                  if (pXVar17 == (X509_LOOKUP *)0x0) {
LAB_0044e6fc:
                    BIO_printf(bio_err,"memory allocation failure\n");
                  }
                  else {
                    iVar7 = X509_LOOKUP_ctrl(pXVar17,2,local_58,1,(char **)0x0);
                    if (iVar7 != 0) goto LAB_0044e75c;
                    pcVar8 = "Error loading directory %s\n";
LAB_0044e74c:
                    BIO_printf(bio_err,pcVar8,local_58);
                  }
                  X509_STORE_free(ctx);
                  ctx = (X509_STORE *)0x0;
                }
                lVar18 = TS_VERIFY_CTX_set_store(lVar14,ctx);
                if (lVar18 == 0) goto LAB_0044e664;
                if (local_68 != 0) {
                  uVar24 = TS_CONF_load_certs();
                  lVar18 = TS_VERIFY_CTS_set_certs(lVar14,uVar24);
                  if (lVar18 == 0) goto LAB_0044e664;
                }
              }
              BIO_free_all(pBVar25);
              TS_REQ_free(lVar22);
              if (lVar14 != 0) {
                if (bVar1) {
                  iVar6 = TS_RESP_verify_token(lVar14,pPVar15);
                }
                else {
                  iVar6 = TS_RESP_verify_response(lVar14,lVar19);
                }
              }
            }
          }
          printf("Verification: ");
          if (iVar6 == 0) {
            puts("FAILED");
            ERR_print_errors(bio_err);
          }
          else {
            puts("OK");
          }
          BIO_free_all(pBVar11);
          PKCS7_free(pPVar15);
          TS_RESP_free(lVar19);
          TS_VERIFY_CTX_free(lVar14);
          uVar21 = (uint)(iVar6 == 0);
          goto LAB_0044db80;
        }
        goto LAB_0044da18;
      }
      if (iVar6 == 0xf) {
        bVar2 = true;
        goto LAB_0044d984;
      }
      if (0xf < iVar6) {
        if (iVar6 == 0x17) {
          local_58 = (char *)FUN_004563e4();
        }
        else {
          if (0x17 < iVar6) {
            if (iVar6 < 0x5df) {
              if (iVar6 < 0x5dd) {
                if (iVar6 == 0x19) {
                  local_68 = FUN_004563e4();
                }
                else if (iVar6 < 0x19) {
                  local_48 = (char *)FUN_004563e4();
                }
                else if (iVar6 == 0x1a) {
                  uVar10 = FUN_004566ac();
                  iVar6 = FUN_00455cdc(uVar10,&local_28);
                  if (iVar6 == 0) goto LAB_0044da18;
                }
              }
              else {
                iVar6 = FUN_004512f8();
                if (iVar6 == 0) break;
              }
            }
            else if (iVar6 - 0x7d1U < 0x1e) {
              iVar6 = FUN_004563f0(uVar9,param);
              if (iVar6 == 0) break;
              uVar21 = uVar21 + 1;
            }
            goto LAB_0044d984;
          }
          if (iVar6 != 0x13) {
            if (iVar6 < 0x14) {
              if (iVar6 == 0x11) {
                filename_00 = (char *)FUN_004563e4();
                goto LAB_0044d984;
              }
              if (0x11 < iVar6) {
                lVar19 = FUN_004563e4();
                goto LAB_0044d984;
              }
            }
            else {
              if (iVar6 == 0x15) {
                local_98 = FUN_004563e4();
                goto LAB_0044d984;
              }
              if (iVar6 < 0x16) {
                local_90 = FUN_004563e4();
                goto LAB_0044d984;
              }
            }
LAB_0044dac0:
            if (iVar7 != -1) goto LAB_0044da18;
            uVar23 = uVar9 & 0xffffffff;
            goto LAB_0044d984;
          }
          local_88 = FUN_004563e4();
        }
        goto LAB_0044d984;
      }
      if (iVar6 == 7) {
        local_38 = FUN_004563e4();
      }
      else if (iVar6 < 8) {
        if (iVar6 == 3) {
          local_50 = (char *)FUN_004563e4();
        }
        else if (iVar6 < 4) {
          if (iVar6 == 1) {
            FUN_00456700(&PTR_DAT_00473b78);
            for (ppuVar20 = &PTR_s_ts__query___rand_file_______conf_00492398;
                ppuVar20[-1] != (undefined *)0x0; ppuVar20 = ppuVar20 + 1) {
              BIO_printf(bio_err,"%s\n");
            }
            uVar21 = 0;
            goto LAB_0044db7c;
          }
          if (iVar6 < 2) goto code_r0x0044da10;
          local_78 = FUN_004563e4();
        }
        else {
          if (iVar6 == 5) goto LAB_0044dac0;
          if (iVar6 < 6) {
            local_80 = FUN_004563e4();
          }
          else {
            filename_01 = (char *)FUN_004563e4();
          }
        }
      }
      else if (iVar6 == 0xb) {
        filename_02 = (char *)FUN_004563e4();
      }
      else if (iVar6 < 0xc) {
        if (iVar6 == 9) {
          bVar3 = true;
        }
        else if (iVar6 < 10) {
          s = (char *)FUN_004563e4();
        }
        else {
          local_9c = 1;
        }
      }
      else if (iVar6 == 0xd) {
        uVar24 = FUN_004563e4();
      }
      else if (iVar6 < 0xe) {
        bVar1 = true;
      }
      else {
        bVar4 = true;
      }
    } while( true );
  }
  uVar21 = 1;
LAB_0044db7c:
  conf = (CONF *)0x0;
  goto LAB_0044db80;
code_r0x0044da10:
  if (iVar6 == -1) goto LAB_0044da18;
  goto LAB_0044d984;
LAB_0044da18:
  conf = (CONF *)0x0;
LAB_0044da1c:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar8);
LAB_0044da34:
  uVar21 = 1;
  goto LAB_0044db80;
  while (lVar14 = lVar14 + 1, lVar14 != 8) {
LAB_0044df94:
    if (*(char *)((long)local_18 + lVar14) != '\0') break;
  }
  iVar6 = (int)lVar14;
  a_02 = ASN1_INTEGER_new();
  if (a_02 == (ASN1_INTEGER *)0x0) {
LAB_0044e064:
    BIO_printf(bio_err,"could not create nonce\n");
    ASN1_INTEGER_free((ASN1_INTEGER *)0x0);
LAB_0044df68:
    a_02 = (ASN1_INTEGER *)0x0;
LAB_0044de5c:
    TS_REQ_free(lVar19);
    BIO_printf(bio_err,"could not create query\n");
    lVar19 = 0;
    ERR_print_errors(bio_err);
  }
  else {
    CRYPTO_free(a_02->data);
    a_02->length = 8 - iVar6;
    __dest = (uchar *)FUN_00451df8(9 - iVar6,"nonce buffer");
    a_02->data = __dest;
    memcpy(__dest,(void *)((long)local_18 + (long)iVar6),(long)a_02->length);
    iVar6 = TS_REQ_set_nonce(lVar19,a_02);
    if (iVar6 == 0) goto LAB_0044de5c;
LAB_0044e018:
    iVar6 = TS_REQ_set_cert_req(lVar19,local_9c);
    if (iVar6 == 0) goto LAB_0044de5c;
  }
  TS_MSG_IMPRINT_free(lVar22);
  X509_ALGOR_free(a_01);
  pBVar11 = (BIO *)0x0;
  CRYPTO_free(local_20);
  ASN1_OBJECT_free(a_00);
  ASN1_INTEGER_free(a_02);
LAB_0044ddd0:
  if (lVar19 == 0) {
    a = (BIO *)0x0;
  }
  else if (bVar2) {
    a = (BIO *)FUN_004541d8(uVar24,0x77,0x8001);
    if (a != (BIO *)0x0) {
      iVar6 = TS_REQ_print_bio(a,lVar19);
      goto LAB_0044ddfc;
    }
  }
  else {
    a = (BIO *)FUN_004541d8(uVar24,0x77,4);
    if (a == (BIO *)0x0) {
      uVar21 = 0;
    }
    else {
      iVar6 = i2d_TS_REQ_bio(a,lVar19);
LAB_0044ddfc:
      uVar21 = (uint)(iVar6 != 0);
    }
  }
LAB_0044dd5c:
  ERR_print_errors(bio_err);
  BIO_free_all(pBVar11);
  BIO_free_all(pBVar25);
  BIO_free_all(a);
  TS_REQ_free(lVar19);
LAB_0044dd88:
  uVar21 = uVar21 ^ 1;
LAB_0044db80:
  X509_VERIFY_PARAM_free(param);
  NCONF_free(conf);
  CRYPTO_free(local_30);
  return uVar21;
}

