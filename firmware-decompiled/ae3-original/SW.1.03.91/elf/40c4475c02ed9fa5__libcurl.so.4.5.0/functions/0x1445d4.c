// 功能：功能未能确认；可见对 BIO_s_mem、BIO_new 的调用。
// rea decompile_all
// name: FUN_001445d4
// address: 0x1445d4
// body: available
// range: 0x1445d4-0x145967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001445d4(long *param_1,long param_2,char param_3)

{
  uchar *puVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  BIO_METHOD *pBVar10;
  BIO *pBVar11;
  stack_st_X509 *psVar12;
  BIO *out;
  X509 *pXVar13;
  ASN1_INTEGER *pAVar14;
  ASN1_TIME *pAVar15;
  EVP_PKEY *pkey;
  X509_EXTENSION *ex;
  BIO *out_00;
  ASN1_OBJECT *a;
  ASN1_OCTET_STRING *v;
  ulong uVar16;
  X509_NAME *pXVar17;
  GENERAL_NAMES *a_00;
  int *piVar18;
  size_t sVar19;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar20;
  ASN1_GENERALIZEDTIME *__dest;
  ulong uVar21;
  char *pcVar22;
  OCSP_BASICRESP *bs;
  X509_STORE *st;
  OCSP_SINGLERESP *single;
  X509_PUBKEY *pXVar23;
  BIGNUM *pBVar24;
  undefined8 uVar25;
  void *pvVar26;
  undefined8 *puVar27;
  long lVar28;
  bool bVar29;
  long lVar30;
  long lVar31;
  OCSP_RESPONSE *resp;
  bool bVar32;
  undefined *puVar33;
  ulong uVar34;
  undefined *local_a00;
  X509 *local_9e8;
  size_t local_9d8;
  char *local_9d0;
  int local_9a4;
  int *local_9a0;
  int *local_998;
  ASN1_GENERALIZEDTIME *local_990;
  ASN1_GENERALIZEDTIME *local_988;
  BIGNUM *local_980 [16];
  char local_900;
  undefined1 auStack_8ff [255];
  undefined8 local_800 [64];
  undefined1 auStack_600 [1536];
  
  local_900 = '\0';
  lVar28 = *param_1;
  memset(auStack_8ff,0,0xff);
  if ((int)param_1[0x2f] == 2) {
    lVar31 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar31 = 0;
    }
    if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_00144730;
    plVar9 = (long *)(lVar28 + 0xb48);
  }
  else {
LAB_00144730:
    plVar9 = (long *)(lVar28 + 0xa90);
  }
  pBVar10 = BIO_s_mem();
  pBVar11 = BIO_new(pBVar10);
  if ((*(byte *)(lVar28 + 0xaf4) & 1) != 0) {
    lVar31 = *param_1;
    psVar12 = SSL_get_peer_cert_chain(*(SSL **)(*(long *)(param_2 + 8) + 8));
    if (psVar12 != (stack_st_X509 *)0x0) {
      iVar5 = OPENSSL_sk_num();
      iVar6 = FUN_00148330(lVar31,iVar5);
      if (iVar6 == 0) {
        pBVar10 = BIO_s_mem();
        out = BIO_new(pBVar10);
        local_a00 = &DAT_0014e745;
        for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
          pXVar13 = (X509 *)OPENSSL_sk_value(psVar12,iVar6);
          local_998 = (int *)0x0;
          pXVar17 = X509_get_subject_name(pXVar13);
          X509_NAME_print_ex(out,pXVar17,0,0x82031f);
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,"Subject",local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
          pXVar17 = X509_get_issuer_name(pXVar13);
          X509_NAME_print_ex(out,pXVar17,0,0x82031f);
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,"Issuer",local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
          uVar25 = X509_get_version(pXVar13);
          BIO_printf(out,"%lx",uVar25);
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,"Version",local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
          pAVar14 = X509_get_serialNumber(pXVar13);
          if (pAVar14->type == 0x102) {
            BIO_puts(out,"-");
          }
          for (lVar30 = 0; (int)lVar30 < pAVar14->length; lVar30 = lVar30 + 1) {
            BIO_printf(out,"%02x",(ulong)pAVar14->data[lVar30]);
          }
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,"Serial Number",local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
          local_990 = (ASN1_GENERALIZEDTIME *)0x0;
          pAVar20 = ASN1_STRING_new();
          if (pAVar20 != (ASN1_STRING *)0x0) {
            X509_get0_signature(&local_998,&local_990,pXVar13);
            X509_signature_print(out,(X509_ALGOR *)local_990,pAVar20);
            ASN1_STRING_free(pAVar20);
            if (local_990 != (ASN1_GENERALIZEDTIME *)0x0) {
              i2a_ASN1_OBJECT(out,*(ASN1_OBJECT **)local_990);
              lVar30 = BIO_ctrl(out,3,0,&local_9a0);
              FUN_00148384(lVar31,iVar6,"Public Key Algorithm",local_9a0,lVar30);
              BIO_ctrl(out,1,0,(void *)0x0);
            }
          }
          uVar25 = X509_get0_extensions(pXVar13);
          iVar8 = OPENSSL_sk_num();
          if (0 < iVar8) {
            for (iVar8 = 0; iVar7 = OPENSSL_sk_num(uVar25), iVar8 < iVar7; iVar8 = iVar8 + 1) {
              ex = (X509_EXTENSION *)OPENSSL_sk_value(uVar25,iVar8);
              pBVar10 = BIO_s_mem();
              out_00 = BIO_new(pBVar10);
              if (out_00 == (BIO *)0x0) break;
              a = X509_EXTENSION_get_object(ex);
              i2t_ASN1_OBJECT((char *)local_980,0x80,a);
              iVar7 = X509V3_EXT_print(out_00,ex,0,0);
              if (iVar7 == 0) {
                v = X509_EXTENSION_get_data(ex);
                ASN1_STRING_print(out_00,v);
              }
              uVar21 = 0;
              BIO_ctrl(out_00,0x73,0,&local_988);
              puVar27 = local_800;
LAB_00144c48:
              uVar16._0_4_ = local_988->length;
              uVar16._4_4_ = local_988->type;
              if (uVar21 < uVar16) {
                uVar34 = uVar21;
                puVar33 = local_a00;
                if (local_988->data[uVar21] == '\n') {
                  uVar34 = uVar21 + 1;
                  puVar33 = &DAT_0014a126;
                }
                do {
                  uVar21 = uVar34 + 1;
                  if (uVar16 <= uVar34) goto LAB_00144c48;
                  puVar1 = local_988->data + uVar34;
                  uVar34 = uVar21;
                } while (*puVar1 == ' ');
                iVar7 = curl_msnprintf(puVar27,auStack_600 + -(long)puVar27,&DAT_0014c53c,puVar33);
                puVar27 = (undefined8 *)((long)puVar27 + (long)iVar7);
                goto LAB_00144c48;
              }
              FUN_00148490(lVar31,iVar6,local_980,local_800);
              BIO_free(out_00);
            }
          }
          pAVar15 = (ASN1_TIME *)X509_get0_notBefore(pXVar13);
          ASN1_TIME_print(out,pAVar15);
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,"Start date",local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
          pAVar15 = (ASN1_TIME *)X509_get0_notAfter(pXVar13);
          ASN1_TIME_print(out,pAVar15);
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,"Expire date",local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
          pkey = X509_get_pubkey(pXVar13);
          if (pkey != (EVP_PKEY *)0x0) {
            iVar8 = EVP_PKEY_id(pkey);
            if (iVar8 == 0x1c) {
              uVar25 = EVP_PKEY_get0_DH(pkey);
              DH_get0_pqg(uVar25,&local_990,&local_988,local_980);
              puVar33 = &DAT_00149bca;
              DH_get0_key(uVar25,local_800,0);
LAB_00144d54:
              FUN_00143b30(lVar31,out,iVar6,puVar33,&DAT_0014deb6,local_990);
              FUN_00143b30(lVar31,out,iVar6,puVar33,&DAT_0014d5c4,local_988);
              FUN_00143b30(lVar31,out,iVar6,puVar33,&DAT_0014dca3,local_980[0]);
              pcVar22 = "pub_key";
LAB_00144b3c:
              FUN_00143b30(lVar31,out,iVar6,puVar33,pcVar22,local_800[0]);
            }
            else {
              if (iVar8 == 0x74) {
                uVar25 = EVP_PKEY_get0_DSA(pkey);
                DSA_get0_pqg(uVar25,&local_990,&local_988,local_980);
                puVar33 = &DAT_0014edc8;
                DSA_get0_key(uVar25,local_800,0);
                goto LAB_00144d54;
              }
              if (iVar8 == 6) {
                uVar25 = EVP_PKEY_get0_RSA(pkey);
                RSA_get0_key(uVar25,local_980,local_800,0);
                puVar33 = &DAT_0014edc4;
                BN_print(out,local_980[0]);
                lVar30 = BIO_ctrl(out,3,0,&local_9a0);
                FUN_00148384(lVar31,iVar6,"RSA Public Key",local_9a0,lVar30);
                BIO_ctrl(out,1,0,(void *)0x0);
                FUN_00143b30(lVar31,out,iVar6,&DAT_0014edc4,"n",local_980[0]);
                pcVar22 = "e";
                goto LAB_00144b3c;
              }
            }
            EVP_PKEY_free(pkey);
          }
          if (local_998 != (int *)0x0) {
            for (lVar30 = 0; (int)lVar30 < *local_998; lVar30 = lVar30 + 1) {
              BIO_printf(out,"%02x:",(uint)*(byte *)(*(long *)(local_998 + 2) + lVar30));
            }
            lVar30 = BIO_ctrl(out,3,0,&local_9a0);
            FUN_00148384(lVar31,iVar6,"Signature",local_9a0,lVar30);
            BIO_ctrl(out,1,0,(void *)0x0);
          }
          PEM_write_bio_X509(out,pXVar13);
          lVar30 = BIO_ctrl(out,3,0,&local_9a0);
          FUN_00148384(lVar31,iVar6,&DAT_0014ede4,local_9a0,lVar30);
          BIO_ctrl(out,1,0,(void *)0x0);
        }
        BIO_free(out);
      }
    }
  }
  lVar31 = *(long *)(param_2 + 8);
  pXVar13 = SSL_get_peer_certificate(*(SSL **)(lVar31 + 8));
  *(X509 **)(lVar31 + 0x10) = pXVar13;
  pXVar13 = *(X509 **)(*(long *)(param_2 + 8) + 0x10);
  if (pXVar13 == (X509 *)0x0) {
    BIO_free(pBVar11);
    if (param_3 == '\0') {
      return 0;
    }
    FUN_00113d60(lVar28,"SSL: couldn\'t get peer certificate!");
    return 0x3c;
  }
  X509_get_subject_name(pXVar13);
  FUN_00144534();
  BIO_free(pBVar11);
  iVar5 = (int)param_1[0x2f];
  if (iVar5 == 2) {
    lVar31 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar31 = 0;
    }
    if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_00144f04;
    if ((*(byte *)(param_1 + 0x72) >> 1 & 1) != 0) {
      local_9e8 = *(X509 **)(*(long *)(param_2 + 8) + 0x10);
      lVar31 = *param_1;
      goto LAB_00144f20;
    }
  }
  else {
LAB_00144f04:
    if ((*(byte *)(param_1 + 0x68) >> 1 & 1) != 0) {
      local_9e8 = *(X509 **)(*(long *)(param_2 + 8) + 0x10);
      lVar31 = *param_1;
      if (iVar5 == 2) {
LAB_00144f20:
        lVar30 = 0x18;
        if (*(int *)((long)param_1 + 0x25c) == -1) {
          lVar30 = 0;
        }
        if (*(int *)((long)param_1 + lVar30 + 0x2c0) == 2) goto LAB_00145050;
        pcVar22 = (char *)param_1[0x2c];
LAB_00144f44:
        lVar30 = 0x18;
        if (*(int *)((long)param_1 + 0x25c) == -1) {
          lVar30 = 0;
        }
        if (*(int *)((long)param_1 + lVar30 + 0x2c0) == 2) goto LAB_0014505c;
        lVar30 = param_1[0x2d];
      }
      else {
LAB_00145050:
        pcVar22 = (char *)param_1[0x1a];
        if (iVar5 == 2) goto LAB_00144f44;
LAB_0014505c:
        lVar30 = param_1[0x1b];
      }
      if (((*(byte *)((long)param_1 + 0x39d) >> 1 & 1) == 0) ||
         (iVar5 = inet_pton(10,pcVar22,local_980), iVar5 == 0)) {
        iVar6 = inet_pton(2,pcVar22,local_980);
        iVar5 = 7;
        if (iVar6 == 0) {
          iVar5 = 2;
        }
        local_9d8 = 4;
        if (iVar6 == 0) {
          local_9d8 = 0;
        }
      }
      else {
        iVar5 = 7;
        local_9d8 = 0x10;
      }
      a_00 = X509_get_ext_d2i(local_9e8,0x55,(int *)0x0,(int *)0x0);
      if (a_00 == (GENERAL_NAMES *)0x0) {
        bVar29 = false;
        bVar32 = false;
      }
      else {
        iVar8 = OPENSSL_sk_num();
        bVar4 = false;
        bVar29 = false;
        bVar32 = false;
        bVar3 = false;
        for (iVar6 = 0; (bool)(iVar6 < iVar8 & (bVar4 ^ 1U)); iVar6 = iVar6 + 1) {
          piVar18 = (int *)OPENSSL_sk_value(a_00,iVar6);
          iVar7 = *piVar18;
          bVar4 = true;
          if (iVar7 == 2) {
            if (iVar5 != 2) {
              bVar32 = bVar4;
              goto LAB_00145120;
            }
            local_9d0 = (char *)ASN1_STRING_get0_data(*(undefined8 *)(piVar18 + 2));
            iVar7 = ASN1_STRING_length(*(ASN1_STRING **)(piVar18 + 2));
LAB_001450d4:
            sVar19 = strlen(local_9d0);
            bVar32 = bVar4;
            if (sVar19 != (long)iVar7) goto LAB_00145120;
            iVar7 = FUN_00135f74(local_9d0,pcVar22);
            bVar4 = iVar7 != 0;
          }
          else {
            if (iVar7 == 7) {
              bVar29 = bVar4;
              if (iVar5 == 7) {
                pvVar26 = (void *)ASN1_STRING_get0_data(*(undefined8 *)(piVar18 + 2));
                iVar7 = ASN1_STRING_length(*(ASN1_STRING **)(piVar18 + 2));
                if (local_9d8 == (long)iVar7) {
                  iVar7 = memcmp(pvVar26,local_980,local_9d8);
                  if (iVar7 == 0) {
                    bVar3 = true;
                  }
                  goto LAB_00145120;
                }
              }
            }
            else if (iVar7 == iVar5) {
              local_9d0 = (char *)ASN1_STRING_get0_data(*(undefined8 *)(piVar18 + 2));
              iVar7 = ASN1_STRING_length(*(ASN1_STRING **)(piVar18 + 2));
              bVar4 = bVar32;
              if (iVar5 == 2) goto LAB_001450d4;
            }
LAB_00145120:
            bVar4 = false;
          }
        }
        GENERAL_NAMES_free(a_00);
        if (bVar4 || bVar3) goto LAB_00144ecc;
      }
      if (bVar32 || bVar29) {
        iVar5 = 0x3c;
        FUN_00113d60(lVar31,
                     "SSL: no alternative certificate subject name matches target host name \'%s\'",
                     lVar30);
        goto LAB_00145038;
      }
      local_988 = (ASN1_GENERALIZEDTIME *)&DAT_0014e745;
      pXVar17 = X509_get_subject_name(local_9e8);
      if (pXVar17 == (X509_NAME *)0x0) {
LAB_0014514c:
        iVar5 = 0;
      }
      else {
        iVar5 = -1;
        while (iVar6 = X509_NAME_get_index_by_NID(pXVar17,0xd,iVar5), -1 < iVar6) {
          iVar5 = iVar6;
        }
        if (iVar5 == -1) goto LAB_0014514c;
        ne = X509_NAME_get_entry(pXVar17,iVar5);
        pAVar20 = X509_NAME_ENTRY_get_data(ne);
        if (pAVar20 == (ASN1_STRING *)0x0) goto LAB_0014514c;
        iVar5 = ASN1_STRING_type(pAVar20);
        if (iVar5 == 0xc) {
          iVar5 = ASN1_STRING_length(pAVar20);
          if (-1 < iVar5) {
            __dest = CRYPTO_malloc(iVar5 + 1,"vtls/openssl.c",0x669);
            local_988 = __dest;
            if (__dest != (ASN1_GENERALIZEDTIME *)0x0) {
              pvVar26 = (void *)ASN1_STRING_get0_data(pAVar20);
              memcpy(__dest,pvVar26,(long)iVar5);
              *(undefined1 *)((long)&local_988->length + (long)iVar5) = 0;
            }
          }
        }
        else {
          iVar5 = ASN1_STRING_to_UTF8((uchar **)&local_988,pAVar20);
        }
        if (local_988 == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_0014514c;
        strlen((char *)local_988);
        iVar6 = FUN_00133264();
        if (iVar6 == iVar5) goto LAB_0014514c;
        iVar5 = 0x3c;
        FUN_00113d60(lVar31,"SSL: illegal cert name field");
      }
      if (local_988 == (ASN1_GENERALIZEDTIME *)&DAT_0014e745) {
        local_988 = (ASN1_GENERALIZEDTIME *)0x0;
      }
      if (iVar5 == 0) {
        if (local_988 == (ASN1_GENERALIZEDTIME *)0x0) {
          FUN_00113d60(lVar31,"SSL: unable to obtain common name from peer certificate");
        }
        else {
          iVar6 = FUN_00135f74(local_988,pcVar22);
          if (iVar6 != 0) goto LAB_00145184;
          FUN_00113d60(lVar31,
                       "SSL: certificate subject name \'%s\' does not match target host name \'%s\'"
                       ,local_988,lVar30);
        }
        iVar5 = 0x3c;
      }
LAB_00145184:
      if (local_988 != (ASN1_GENERALIZEDTIME *)0x0) {
        CRYPTO_free(local_988);
      }
      if (iVar5 != 0) goto LAB_00145038;
    }
  }
LAB_00144ecc:
  pXVar17 = X509_get_issuer_name(*(X509 **)(*(long *)(param_2 + 8) + 0x10));
  iVar5 = FUN_00144534(pXVar17,local_800);
  if (iVar5 == 0) {
    if ((int)param_1[0x2f] == 2) {
      lVar31 = 0x18;
      if (*(int *)((long)param_1 + 0x25c) == -1) {
        lVar31 = 0;
      }
      if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_00145358;
      lVar31 = *(long *)(lVar28 + 0xb58);
    }
    else {
LAB_00145358:
      lVar31 = *(long *)(lVar28 + 0xaa0);
    }
    if (lVar31 != 0) {
      pBVar10 = BIO_s_file();
      pBVar11 = BIO_new(pBVar10);
      if (pBVar11 == (BIO *)0x0) {
        uVar21 = ERR_get_error();
        ERR_error_string_n(uVar21,&local_900,0x100);
        FUN_00113d60(lVar28,"BIO_new return NULL, OpenSSL error %s",&local_900);
        X509_free(*(X509 **)(*(long *)(param_2 + 8) + 0x10));
        *(undefined8 *)(*(long *)(param_2 + 8) + 0x10) = 0;
        return 0x1b;
      }
      if ((int)param_1[0x2f] == 2) {
        lVar31 = 0x18;
        if (*(int *)((long)param_1 + 0x25c) == -1) {
          lVar31 = 0;
        }
        if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_00145414;
        pvVar26 = *(void **)(lVar28 + 0xb58);
      }
      else {
LAB_00145414:
        pvVar26 = *(void **)(lVar28 + 0xaa0);
      }
      lVar31 = BIO_ctrl(pBVar11,0x6c,3,pvVar26);
      if (0 < (int)lVar31) {
        pXVar13 = PEM_read_bio_X509(pBVar11,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0);
        if (pXVar13 == (X509 *)0x0) {
          if (param_3 != '\0') {
            if ((int)param_1[0x2f] == 2) {
              lVar31 = 0x18;
              if (*(int *)((long)param_1 + 0x25c) == -1) {
                lVar31 = 0;
              }
              if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_0014549c;
              uVar25 = *(undefined8 *)(lVar28 + 0xb58);
            }
            else {
LAB_0014549c:
              uVar25 = *(undefined8 *)(lVar28 + 0xaa0);
            }
            FUN_00113d60(lVar28,"SSL: Unable to read issuer cert (%s)",uVar25);
          }
          BIO_free(pBVar11);
          pXVar13 = (X509 *)0x0;
        }
        else {
          iVar5 = X509_check_issued(pXVar13,*(X509 **)(*(long *)(param_2 + 8) + 0x10));
          if (iVar5 == 0) {
            BIO_free(pBVar11);
            X509_free(pXVar13);
            goto LAB_00145524;
          }
          if (param_3 != '\0') {
            if ((int)param_1[0x2f] == 2) {
              lVar31 = 0x18;
              if (*(int *)((long)param_1 + 0x25c) == -1) {
                lVar31 = 0;
              }
              if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_0014550c;
              uVar25 = *(undefined8 *)(lVar28 + 0xb58);
            }
            else {
LAB_0014550c:
              uVar25 = *(undefined8 *)(lVar28 + 0xaa0);
            }
            FUN_00113d60(lVar28,"SSL: Certificate issuer check failed (%s)",uVar25);
          }
          BIO_free(pBVar11);
        }
        X509_free(pXVar13);
        goto LAB_001453f8;
      }
      if (param_3 != '\0') {
        if ((int)param_1[0x2f] == 2) {
          lVar31 = 0x18;
          if (*(int *)((long)param_1 + 0x25c) == -1) {
            lVar31 = 0;
          }
          if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_0014541c;
          uVar25 = *(undefined8 *)(lVar28 + 0xb58);
        }
        else {
LAB_0014541c:
          uVar25 = *(undefined8 *)(lVar28 + 0xaa0);
        }
        FUN_00113d60(lVar28,"SSL: Unable to open issuer cert (%s)",uVar25);
      }
      BIO_free(pBVar11);
LAB_001453f8:
      X509_free(*(X509 **)(*(long *)(param_2 + 8) + 0x10));
      *(undefined8 *)(*(long *)(param_2 + 8) + 0x10) = 0;
      return 0x53;
    }
LAB_00145524:
    lVar31 = SSL_get_verify_result(*(SSL **)(*(long *)(param_2 + 8) + 8));
    *plVar9 = lVar31;
    if (lVar31 == 0) {
LAB_001456ac:
      iVar6 = 0;
      goto LAB_00144ef0;
    }
    if ((int)param_1[0x2f] != 2) {
LAB_00145678:
      if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
LAB_00145680:
        if (param_3 != '\0') {
          pcVar22 = X509_verify_cert_error_string(lVar31);
          FUN_00113d60(lVar28,"SSL certificate verify result: %s (%ld)",pcVar22,lVar31);
        }
        goto LAB_00144eec;
      }
      goto LAB_001456ac;
    }
    lVar30 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar30 = 0;
    }
    if (*(int *)((long)param_1 + lVar30 + 0x2c0) == 2) goto LAB_00145678;
    if ((*(byte *)(param_1 + 0x72) & 1) != 0) goto LAB_00145680;
    iVar6 = 0;
LAB_00145578:
    lVar31 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar31 = 0;
    }
    if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_00144efc;
    bVar2 = *(byte *)(param_1 + 0x72);
  }
  else {
    if (param_3 != '\0') {
      FUN_00113d60(lVar28,"SSL: couldn\'t get X509-issuer name!");
    }
LAB_00144eec:
    iVar6 = 0x3c;
LAB_00144ef0:
    if ((int)param_1[0x2f] == 2) goto LAB_00145578;
LAB_00144efc:
    bVar2 = *(byte *)(param_1 + 0x68);
  }
  if ((bVar2 >> 2 & 1) != 0) {
    lVar30 = *param_1;
    lVar31 = SSL_ctrl(*(SSL **)(*(long *)(param_2 + 8) + 8),0x46,0,&local_9a0);
    if (local_9a0 == (int *)0x0) {
      iVar5 = 0x5b;
      resp = (OCSP_RESPONSE *)0x0;
      FUN_00113d60(lVar30,"No OCSP response received");
    }
    else {
      local_998 = local_9a0;
      resp = d2i_OCSP_RESPONSE((OCSP_RESPONSE **)0x0,(uchar **)&local_998,lVar31);
      if (resp == (OCSP_RESPONSE *)0x0) {
LAB_001456d0:
        FUN_00113d60(lVar30,"Invalid OCSP response");
      }
      else {
        iVar5 = OCSP_response_status(resp);
        if (iVar5 == 0) {
          bs = OCSP_response_get1_basic(resp);
          if (bs != (OCSP_BASICRESP *)0x0) {
            psVar12 = SSL_get_peer_cert_chain(*(SSL **)(*(long *)(param_2 + 8) + 8));
            st = SSL_CTX_get_cert_store((SSL_CTX *)**(undefined8 **)(param_2 + 8));
            iVar5 = OCSP_basic_verify(bs,psVar12,st,0);
            if (iVar5 < 1) {
              pcVar22 = "OCSP response verification failed";
LAB_00145794:
              FUN_00113d60(lVar30,pcVar22);
LAB_0014579c:
              iVar5 = 0x5b;
            }
            else {
              for (iVar5 = 0; iVar6 = OCSP_resp_count(bs), iVar5 < iVar6; iVar5 = iVar5 + 1) {
                single = OCSP_resp_get0(bs,iVar5);
                if (single != (OCSP_SINGLERESP *)0x0) {
                  iVar6 = OCSP_single_get0_status
                                    (single,&local_9a4,&local_990,&local_988,
                                     (ASN1_GENERALIZEDTIME **)local_980);
                  iVar8 = OCSP_check_validity(local_988,(ASN1_GENERALIZEDTIME *)local_980[0],300,-1)
                  ;
                  if (iVar8 == 0) {
                    pcVar22 = "OCSP response has expired";
                    goto LAB_00145794;
                  }
                  if (iVar6 == 1) {
                    pcVar22 = OCSP_crl_reason_str((long)local_9a4);
                    FUN_00113d60(lVar30,"SSL certificate revocation reason: %s (%d)",pcVar22,
                                 local_9a4);
                    goto LAB_0014579c;
                  }
                  if (iVar6 == 2) goto LAB_0014579c;
                }
              }
              iVar5 = 0;
            }
            OCSP_BASICRESP_free(bs);
            goto LAB_001455e0;
          }
          goto LAB_001456d0;
        }
        pcVar22 = OCSP_response_status_str((long)iVar5);
        FUN_00113d60(lVar30,"Invalid OCSP response status: %s (%d)",pcVar22,iVar5);
      }
      iVar5 = 0x5b;
    }
LAB_001455e0:
    OCSP_RESPONSE_free(resp);
    iVar6 = 0;
    if (iVar5 != 0) {
LAB_00145038:
      X509_free(*(X509 **)(*(long *)(param_2 + 8) + 0x10));
      *(undefined8 *)(*(long *)(param_2 + 8) + 0x10) = 0;
      return iVar5;
    }
  }
  if (param_3 == '\0') {
    iVar6 = 0;
  }
  if ((int)param_1[0x2f] == 2) {
    lVar31 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar31 = 0;
    }
    if (*(int *)((long)param_1 + lVar31 + 0x2c0) == 2) goto LAB_00145838;
    lVar31 = *(long *)(lVar28 + 0xd30);
  }
  else {
LAB_00145838:
    lVar31 = *(long *)(lVar28 + 0xd28);
  }
  if (iVar6 != 0 || lVar31 == 0) goto LAB_00145658;
  lVar30 = *(long *)(*(long *)(param_2 + 8) + 0x10);
  local_980[0] = (BIGNUM *)0x0;
  if (lVar30 == 0) {
LAB_00145644:
    iVar6 = 0x5a;
  }
  else {
    pXVar23 = (X509_PUBKEY *)X509_get_X509_PUBKEY(lVar30);
    iVar5 = i2d_X509_PUBKEY(pXVar23,(uchar **)0x0);
    if (iVar5 < 1) goto LAB_00145644;
    pBVar24 = (BIGNUM *)(*(code *)PTR_malloc_00161b18)((long)iVar5);
    local_980[0] = pBVar24;
    if (pBVar24 == (BIGNUM *)0x0) goto LAB_00145644;
    pXVar23 = (X509_PUBKEY *)X509_get_X509_PUBKEY(lVar30);
    iVar6 = i2d_X509_PUBKEY(pXVar23,(uchar **)local_980);
    if (((iVar5 == iVar6) && (local_980[0] != (BIGNUM *)0x0)) &&
       ((long)local_980[0] - (long)pBVar24 == (long)iVar5)) {
      iVar6 = FUN_001484ec(lVar28,lVar31,pBVar24);
    }
    else {
      iVar6 = 0x5a;
    }
    (*(code *)PTR_free_00161b20)(pBVar24);
    if (iVar6 == 0) goto LAB_00145658;
  }
  FUN_00113d60(lVar28,"SSL: public key does not match pinned public key!");
LAB_00145658:
  X509_free(*(X509 **)(*(long *)(param_2 + 8) + 0x10));
  *(undefined8 *)(*(long *)(param_2 + 8) + 0x10) = 0;
  *(undefined4 *)(param_2 + 4) = 5;
  return iVar6;
}

