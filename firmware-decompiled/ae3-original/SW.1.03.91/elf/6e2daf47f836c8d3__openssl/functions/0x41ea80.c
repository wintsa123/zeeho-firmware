// 功能：功能未能确认；可见对 BIO_printf、X509_REQ_get_subject_name 的调用。
// rea decompile_all
// name: FUN_0041ea80
// address: 0x41ea80
// body: available
// range: 0x41ea80-0x41f86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041ea80(undefined8 *param_1,EVP_PKEY *param_2,X509 *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,int *param_7,BIGNUM *param_8,long param_9,
                undefined8 param_10,undefined4 param_11,int param_12,undefined8 param_13,
                long param_14,ulong param_15,int param_16,int param_17,X509_REQ *param_18,
                char *param_19,CONF *param_20,ulong param_21,ulong param_22,int param_23,
                undefined4 param_24,int param_25)

{
  char cVar1;
  byte bVar2;
  BIO *fp;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  X509_NAME *pXVar9;
  ASN1_INTEGER *pAVar10;
  ASN1_OBJECT *pAVar11;
  X509 *pXVar12;
  undefined8 uVar13;
  EVP_PKEY *pEVar14;
  X509_NAME_ENTRY *pXVar15;
  OPENSSL_STRING *ppcVar16;
  int *piVar17;
  OPENSSL_STRING *ppcVar18;
  TXT_DB *db;
  ASN1_TIME *a;
  char *pcVar19;
  ulong uVar20;
  char *pcVar21;
  uchar *puVar22;
  uchar *param4;
  X509_NAME *pXVar23;
  X509_NAME *name;
  X509 *x;
  long lVar24;
  ASN1_STRING *b;
  ASN1_STRING *pAVar25;
  OPENSSL_STRING local_68;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  X509V3_CTX local_38;
  
  local_68 = (char *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = (char *)0x0;
  local_48 = (char *)0x0;
  local_40 = (char *)0x0;
  if (param_9 == 0) {
LAB_0041eb0c:
    if (param_23 != 0) {
      BIO_printf(bio_err,"The Subject\'s Distinguished Name is as follows\n");
    }
    pXVar9 = (X509_NAME *)X509_REQ_get_subject_name(param_18);
    for (iVar5 = 0; iVar4 = X509_NAME_entry_count(pXVar9), iVar5 < iVar4; iVar5 = iVar5 + 1) {
      pXVar15 = X509_NAME_get_entry(pXVar9,iVar5);
      pAVar25 = X509_NAME_ENTRY_get_data(pXVar15);
      pAVar11 = X509_NAME_ENTRY_get_object(pXVar15);
      iVar4 = OBJ_obj2nid(pAVar11);
      if (DAT_00492d50 != 0) {
        if (pAVar25->type == 0x1c) {
          ASN1_UNIVERSALSTRING_to_string(pAVar25);
        }
        if (pAVar25->type == 0x16) {
          if (iVar4 != 0x30) {
            iVar6 = 0x14;
LAB_0041ebe4:
            pAVar25->type = iVar6;
          }
          goto LAB_0041ebe8;
        }
        if (iVar4 == 0x30) {
          if (pAVar25->type == 0x13) {
            iVar6 = 0x16;
            goto LAB_0041ebe4;
          }
          goto LAB_0041ebe8;
        }
        bVar3 = false;
LAB_0041ec24:
        iVar4 = pAVar25->type;
        if ((!bVar3) || (iVar4 == 0x16)) {
          if (iVar4 == 0x1e || iVar4 == 0xc) {
LAB_0041ed28:
            if (param_23 == 0) goto LAB_0041ec00;
            iVar4 = i2a_ASN1_OBJECT(bio_err,pAVar11);
            iVar4 = 0x16 - iVar4;
            for (lVar24 = 0; 0 < iVar4 - (int)lVar24; lVar24 = lVar24 + 1) {
              *(char *)((long)&local_38.flags + lVar24) = ' ';
            }
            if (iVar4 < 0) {
              iVar4 = 0;
            }
            pcVar19 = (char *)((long)&local_38.flags + (long)iVar4);
            pcVar19[0] = ':';
            pcVar19[1] = '\0';
            BIO_puts(bio_err,(char *)&local_38);
            iVar4 = pAVar25->type;
            if (iVar4 == 0x13) {
              pcVar19 = "PRINTABLE:\'";
LAB_0041ed8c:
              BIO_printf(bio_err,pcVar19);
            }
            else {
              if (iVar4 == 0x14) {
                pcVar19 = "T61STRING:\'";
                goto LAB_0041ed8c;
              }
              if (iVar4 == 0x16) {
                pcVar19 = "IA5STRING:\'";
                goto LAB_0041ed8c;
              }
              if (iVar4 == 0x1c) {
                pcVar19 = "UNIVERSALSTRING:\'";
                goto LAB_0041ed8c;
              }
              BIO_printf(bio_err,"ASN.1 %2d:\'",iVar4);
            }
            iVar4 = pAVar25->length;
            puVar22 = pAVar25->data;
            for (lVar24 = 0; 0 < iVar4 - (int)lVar24; lVar24 = lVar24 + 1) {
              bVar2 = puVar22[lVar24];
              uVar20 = (ulong)bVar2;
              if ((byte)(bVar2 - 0x20) < 0x5f) {
                pcVar19 = "%c";
              }
              else if ((char)bVar2 < '\0') {
                pcVar19 = "\\0x%02X";
              }
              else {
                uVar20 = (ulong)(bVar2 + 0x40);
                pcVar19 = "^%c";
              }
              BIO_printf(bio_err,pcVar19,uVar20);
            }
            BIO_printf(bio_err,"\'\n");
            goto LAB_0041ec00;
          }
          iVar4 = ASN1_PRINTABLE_type(pAVar25->data,pAVar25->length);
          if (iVar4 == 0x14) {
            if (pAVar25->type == 0x14) goto LAB_0041ed28;
          }
          else if ((iVar4 != 0x16) || (pAVar25->type != 0x13)) goto LAB_0041ed28;
          pcVar19 = "\nThe string contains characters that are illegal for the ASN.1 type\n";
        }
        else {
          pcVar19 = "\nemailAddress type needs to be of type IA5STRING\n";
        }
        ppcVar16 = (OPENSSL_STRING *)0x0;
        iVar5 = -1;
        x = (X509 *)0x0;
        name = (X509_NAME *)0x0;
        pXVar23 = (X509_NAME *)0x0;
        BIO_printf(bio_err,pcVar19);
        goto LAB_0041ec5c;
      }
LAB_0041ebe8:
      bVar3 = iVar4 == 0x30;
      if (param_12 != 0 || !bVar3) goto LAB_0041ec24;
LAB_0041ec00:
    }
    name = X509_NAME_new();
    if (name == (X509_NAME *)0x0) {
      pXVar23 = (X509_NAME *)0x0;
      BIO_printf(bio_err,"Memory allocation failure\n");
      goto LAB_0041eae8;
    }
    if (param_25 == 0) {
      pXVar23 = X509_get_subject_name(param_3);
    }
    else {
      pXVar23 = pXVar9;
    }
    pXVar23 = X509_NAME_dup(pXVar23);
    if (pXVar23 == (X509_NAME *)0x0) goto LAB_0041eae8;
    iVar5 = 0;
    b = (ASN1_STRING *)0x0;
    pAVar25 = (ASN1_STRING *)0x0;
LAB_0041ee9c:
    iVar4 = OPENSSL_sk_num(param_6);
    if (iVar5 < iVar4) {
      lVar24 = OPENSSL_sk_value(param_6,iVar5);
      iVar4 = OBJ_txt2nid(*(char **)(lVar24 + 8));
      if (iVar4 != 0) {
        pAVar11 = OBJ_nid2obj(iVar4);
        iVar4 = -1;
        do {
          iVar6 = X509_NAME_get_index_by_OBJ(pXVar9,pAVar11,iVar4);
          if (iVar6 < 0) {
            if (iVar4 != -1) goto LAB_0041efd8;
            x = (X509 *)0x0;
          }
          else {
            x = (X509 *)X509_NAME_get_entry(pXVar9,iVar6);
          }
          pcVar19 = *(char **)(lVar24 + 0x10);
          iVar7 = strcmp(pcVar19,"optional");
          pXVar12 = x;
          iVar4 = iVar6;
          if (iVar7 == 0) {
            if (x != (X509 *)0x0) goto LAB_0041f130;
LAB_0041efd4:
            if (iVar4 < 0) goto LAB_0041efd8;
          }
          else {
            iVar7 = strcmp(pcVar19,"supplied");
            if (iVar7 == 0) {
              if (x != (X509 *)0x0) {
LAB_0041f130:
                iVar7 = X509_NAME_add_entry(name,(X509_NAME_ENTRY *)pXVar12,-1,0);
                if (iVar7 != 0) goto LAB_0041efd4;
                BIO_printf(bio_err,"Memory allocation failure\n");
                goto LAB_0041eae8;
              }
              pcVar21 = *(char **)(lVar24 + 8);
              pcVar19 = "The %s field needed to be supplied and was missing\n";
              goto LAB_0041f024;
            }
            iVar4 = strcmp(pcVar19,"match");
            if (iVar4 != 0) {
              pcVar21 = "%s:invalid type in \'policy\' configuration\n";
              goto LAB_0041ef78;
            }
            if (x == (X509 *)0x0) {
              pcVar19 = "The mandatory %s field was missing\n";
              pcVar21 = *(char **)(lVar24 + 8);
              goto LAB_0041f024;
            }
            iVar7 = -1;
            do {
              iVar4 = X509_NAME_get_index_by_OBJ(pXVar23,pAVar11,iVar7);
              if (iVar4 < 0 && iVar7 == -1) {
                pcVar21 = 
                "The %s field does not exist in the CA certificate,\nthe \'policy\' is misconfigured\n"
                ;
                pcVar19 = *(char **)(lVar24 + 8);
                goto LAB_0041ef78;
              }
              if (iVar4 < 0) {
                if (b == (ASN1_STRING *)0x0) {
                  puVar22 = "NULL";
                }
                else {
                  puVar22 = b->data;
                }
                if (pAVar25 == (ASN1_STRING *)0x0) {
                  param4 = "NULL";
                }
                else {
                  param4 = pAVar25->data;
                }
                BIO_printf(bio_err,
                           "The %s field is different between\nCA certificate (%s) and the request (%s)\n"
                           ,*(char **)(lVar24 + 8),(char *)puVar22,(char *)param4);
                goto LAB_0041eae8;
              }
              pXVar12 = (X509 *)X509_NAME_get_entry(pXVar23,iVar4);
              pAVar25 = X509_NAME_ENTRY_get_data((X509_NAME_ENTRY *)x);
              b = X509_NAME_ENTRY_get_data((X509_NAME_ENTRY *)pXVar12);
              iVar8 = ASN1_STRING_cmp(pAVar25,b);
              iVar7 = iVar4;
            } while (iVar8 != 0);
            if (pXVar12 != (X509 *)0x0) goto LAB_0041f130;
          }
          iVar4 = iVar6;
        } while( true );
      }
      pcVar19 = *(char **)(lVar24 + 8);
      pcVar21 = "%s:unknown object type in \'policy\' configuration\n";
LAB_0041ef78:
      BIO_printf(bio_err,pcVar21,pcVar19);
      goto LAB_0041eae8;
    }
    if (DAT_00492d54 != 0) {
      X509_NAME_free(name);
      name = X509_NAME_dup(pXVar9);
      if (name == (X509_NAME *)0x0) goto LAB_0041eae8;
    }
    if (param_17 != 0) {
      BIO_printf(bio_err,"Everything appears to be ok, creating and signing the certificate\n");
    }
    x = X509_new();
    if (x == (X509 *)0x0) {
LAB_0041ef3c:
      ppcVar18 = (OPENSSL_STRING *)0x0;
LAB_0041f344:
      iVar5 = -1;
      ppcVar16 = ppcVar18;
    }
    else {
      pAVar10 = X509_get_serialNumber(x);
      pAVar10 = BN_to_ASN1_INTEGER(param_8,pAVar10);
      if (pAVar10 == (ASN1_INTEGER *)0x0) goto LAB_0041ef3c;
      if (param_25 == 0) {
        pXVar9 = X509_get_subject_name(param_3);
      }
      else {
        pXVar9 = name;
      }
      iVar5 = X509_set_issuer_name(x,pXVar9);
      if ((iVar5 == 0) ||
         (iVar5 = FUN_00455124(x,param_13,param_14,param_15 & 0xffffffff), iVar5 == 0))
      goto LAB_0041ef3c;
      if (param_14 != 0) {
        uVar13 = X509_get0_notAfter(x);
        iVar5 = ASN1_TIME_diff(&local_38,0,0,uVar13);
        if (iVar5 == 0) goto LAB_0041ef3c;
        param_15 = (ulong)local_38.flags;
      }
      iVar5 = X509_set_subject_name(x,name);
      if (iVar5 == 0) goto LAB_0041ef3c;
      pEVar14 = (EVP_PKEY *)X509_REQ_get0_pubkey(param_18);
      iVar5 = X509_set_pubkey(x,pEVar14);
      if (iVar5 == 0) goto LAB_0041ef3c;
      if (param_19 != (char *)0x0) {
        if (param_25 != 0) {
          param_3 = x;
        }
        X509V3_set_ctx(&local_38,param_3,x,param_18,(X509_CRL *)0x0,0);
        if (DAT_00492d58 == (CONF *)0x0) {
          X509V3_set_nconf(&local_38,param_20);
          iVar5 = X509V3_EXT_add_nconf(param_20,&local_38,param_19,x);
          if (iVar5 == 0) goto LAB_0041f244;
          if (param_17 != 0) {
            pcVar19 = "Successfully added extensions from config\n";
            goto LAB_0041f280;
          }
          goto LAB_0041f28c;
        }
        if (param_17 != 0) {
          BIO_printf(bio_err,"Extra configuration file found\n");
        }
        X509V3_set_nconf(&local_38,DAT_00492d58);
        iVar5 = X509V3_EXT_add_nconf(DAT_00492d58,&local_38,param_19,x);
        if (iVar5 != 0) {
          if (param_17 != 0) {
            pcVar19 = "Successfully added extensions from file.\n";
LAB_0041f280:
            BIO_printf(bio_err,pcVar19);
          }
          goto LAB_0041f28c;
        }
LAB_0041f244:
        BIO_printf(bio_err,"ERROR: adding extensions in section %s\n",param_19);
LAB_0041f25c:
        ERR_print_errors(bio_err);
        goto LAB_0041ef3c;
      }
LAB_0041f28c:
      iVar5 = FUN_0045231c(x,param_18,param_24);
      if (iVar5 == 0) {
        BIO_printf(bio_err,"ERROR: adding extensions from request\n");
        goto LAB_0041f25c;
      }
      lVar24 = X509_get0_extensions(x);
      if (((lVar24 != 0) && (iVar5 = OPENSSL_sk_num(), 0 < iVar5)) &&
         (iVar5 = X509_set_version(x,2), iVar5 == 0)) goto LAB_0041ef3c;
      if (param_17 != 0) {
        BIO_printf(bio_err,"The subject name appears to be ok, checking data base for clashes\n");
      }
      if (param_12 == 0) {
        iVar5 = -1;
        pXVar9 = X509_NAME_dup(name);
        if (pXVar9 != (X509_NAME *)0x0) {
          while (iVar4 = X509_NAME_get_index_by_NID(pXVar9,0x30,iVar5), -1 < iVar4) {
            iVar5 = iVar4 + -1;
            pXVar15 = X509_NAME_delete_entry(pXVar9,iVar4);
            X509_NAME_ENTRY_free(pXVar15);
          }
          iVar5 = X509_set_subject_name(x,pXVar9);
          if (iVar5 == 0) {
            X509_NAME_free(pXVar9);
            goto LAB_0041ef3c;
          }
          X509_NAME_free(pXVar9);
          goto LAB_0041f3b8;
        }
override_prt_41f340_fbb75020:
        BIO_printf(bio_err,"Memory allocation failure\n");
        ppcVar18 = (OPENSSL_STRING *)0x0;
        goto LAB_0041f344;
      }
LAB_0041f3b8:
      pXVar9 = X509_get_subject_name(x);
      local_40 = X509_NAME_oneline(pXVar9,(char *)0x0,0);
      if (local_40 == (char *)0x0) {
LAB_0041f3d8:
        BIO_printf(bio_err,"Memory allocation failure\n");
        goto LAB_0041ef3c;
      }
      iVar5 = BN_is_zero(param_8);
      if (iVar5 == 0) {
        local_50 = BN_bn2hex(param_8);
      }
      else {
        local_50 = CRYPTO_strdup("00","apps/ca.c",0x6c8);
      }
      if (local_50 == (char *)0x0) goto LAB_0041f3d8;
      if (*local_40 == '\0') {
        CRYPTO_free(local_40);
        local_40 = CRYPTO_strdup(local_50,"apps/ca.c",0x6d7);
        if (local_40 == (char *)0x0) goto LAB_0041f3d8;
      }
      if ((*param_7 != 0) &&
         (ppcVar16 = TXT_DB_get_by_index(*(TXT_DB **)(param_7 + 2),5,&local_68),
         ppcVar16 != (OPENSSL_STRING *)0x0)) {
        BIO_printf(bio_err,"ERROR:There is already a certificate for %s\n",local_40);
LAB_0041f490:
        BIO_printf(bio_err,"The matching entry has the following details\n");
        cVar1 = **ppcVar16;
        if (cVar1 == 'E') {
          pcVar19 = "Expired";
        }
        else if (cVar1 == 'R') {
          pcVar19 = "Revoked";
        }
        else {
          pcVar19 = "\ninvalid type, Data base error\n";
          if (cVar1 == 'V') {
            pcVar19 = "Valid";
          }
        }
        BIO_printf(bio_err,"Type          :%s\n",pcVar19);
        if (**ppcVar16 == 'R') {
          pcVar19 = ppcVar16[1];
          if (pcVar19 == (OPENSSL_STRING)0x0) {
            pcVar19 = "undef";
          }
          BIO_printf(bio_err,"Was revoked on:%s\n",pcVar19);
        }
        pcVar19 = ppcVar16[1];
        if (pcVar19 == (OPENSSL_STRING)0x0) {
          pcVar19 = "undef";
        }
        BIO_printf(bio_err,"Expires on    :%s\n",pcVar19);
        pcVar19 = ppcVar16[3];
        if (pcVar19 == (OPENSSL_STRING)0x0) {
          pcVar19 = "undef";
        }
        BIO_printf(bio_err,"Serial Number :%s\n",pcVar19);
        pcVar19 = ppcVar16[4];
        if (pcVar19 == (OPENSSL_STRING)0x0) {
          pcVar19 = "undef";
        }
        BIO_printf(bio_err,"File name     :%s\n",pcVar19);
        pcVar21 = ppcVar16[5];
        if (pcVar21 == (OPENSSL_STRING)0x0) {
          pcVar21 = "undef";
        }
        pcVar19 = "Subject Name  :%s\n";
LAB_0041f024:
        BIO_printf(bio_err,pcVar19,pcVar21);
        goto LAB_0041ef3c;
      }
      ppcVar16 = TXT_DB_get_by_index(*(TXT_DB **)(param_7 + 2),3,&local_68);
      if (ppcVar16 != (OPENSSL_STRING *)0x0) {
        BIO_printf(bio_err,"ERROR:Serial number %s has already been issued,\n",local_50);
        BIO_printf(bio_err,"      check the database/serial_file for corruption\n");
        goto LAB_0041f490;
      }
      if (param_23 == 0) {
        BIO_printf(bio_err,"Certificate Details:\n");
        X509_print_ex(bio_err,x,param_22,param_21 | 0x208);
      }
      BIO_printf(bio_err,"Certificate is to be certified until ");
      fp = bio_err;
      a = (ASN1_TIME *)X509_get0_notAfter(x);
      ASN1_TIME_print(fp,a);
      if (param_15 != 0) {
        BIO_printf(bio_err," (%ld days)",param_15);
      }
      BIO_printf(bio_err,"\n");
      ppcVar16 = (OPENSSL_STRING *)0x0;
      if (param_16 != 0) {
LAB_0041f618:
        pEVar14 = (EVP_PKEY *)X509_get0_pubkey(x);
        iVar5 = EVP_PKEY_missing_parameters(pEVar14);
        if ((iVar5 != 0) && (iVar5 = EVP_PKEY_missing_parameters(param_2), iVar5 == 0)) {
          EVP_PKEY_copy_parameters(pEVar14,param_2);
        }
        iVar5 = FUN_00436534(x,param_2,param_4,param_5);
        ppcVar18 = ppcVar16;
        if (iVar5 != 0) {
          local_68 = CRYPTO_strdup("V","apps/ca.c",0x742);
          piVar17 = (int *)X509_get0_notAfter(x);
          local_60 = (void *)FUN_00451df8(*piVar17 + 1,"row expdate");
          memcpy(local_60,*(void **)(piVar17 + 2),(long)*piVar17);
          *(undefined1 *)((long)local_60 + (long)*piVar17) = 0;
          local_58 = 0;
          local_48 = CRYPTO_strdup("unknown","apps/ca.c",0x748);
          if ((((local_68 == (char *)0x0) || (local_60 == (void *)0x0)) || (local_48 == (char *)0x0)
              ) || (local_40 == (char *)0x0)) goto override_prt_41f340_fbb75020;
          ppcVar18 = (OPENSSL_STRING *)FUN_00451df8(0x38,"row space");
          lVar24 = 0;
          do {
            *(undefined8 *)((long)ppcVar18 + lVar24) = *(undefined8 *)((long)&local_68 + lVar24);
            lVar24 = lVar24 + 8;
          } while (lVar24 != 0x30);
          iVar5 = 1;
          db = *(TXT_DB **)(param_7 + 2);
          ppcVar18[6] = (OPENSSL_STRING)0x0;
          iVar4 = TXT_DB_insert(db,ppcVar18);
          if (iVar4 != 0) goto LAB_0041ec88;
          BIO_printf(bio_err,"failed to update database\n");
          BIO_printf(bio_err,"TXT_DB error number %ld\n",*(long *)(*(long *)(param_7 + 2) + 0x20));
        }
        goto LAB_0041f344;
      }
      BIO_printf(bio_err,"Sign the certificate? [y/n]:");
      BIO_ctrl(bio_err,0xb,0,(void *)0x0);
      local_38.flags = local_38.flags & 0xffffff00;
      pcVar19 = fgets((char *)&local_38,0x19,stdin);
      if (pcVar19 == (char *)0x0) {
        pcVar19 = "CERTIFICATE WILL NOT BE CERTIFIED: I/O error\n";
      }
      else {
        if (((byte)local_38.flags & 0xdf) == 0x59) goto LAB_0041f618;
        pcVar19 = "CERTIFICATE WILL NOT BE CERTIFIED\n";
      }
      BIO_printf(bio_err,pcVar19);
      iVar5 = 0;
    }
  }
  else {
    pXVar9 = (X509_NAME *)FUN_00453474(param_9,param_10,param_11);
    if (pXVar9 != (X509_NAME *)0x0) {
      X509_REQ_set_subject_name(param_18,pXVar9);
      X509_NAME_free(pXVar9);
      goto LAB_0041eb0c;
    }
    name = (X509_NAME *)0x0;
    ERR_print_errors(bio_err);
    pXVar23 = (X509_NAME *)0x0;
LAB_0041eae8:
    iVar5 = -1;
    x = (X509 *)0x0;
    ppcVar16 = (OPENSSL_STRING *)0x0;
  }
LAB_0041ec5c:
  lVar24 = 0;
  do {
    ppcVar18 = &local_68 + lVar24;
    lVar24 = lVar24 + 1;
    CRYPTO_free(*ppcVar18);
  } while (lVar24 != 6);
LAB_0041ec88:
  CRYPTO_free(ppcVar16);
  X509_NAME_free(pXVar23);
  X509_NAME_free(name);
  if (iVar5 == 1) {
    *param_1 = x;
  }
  else {
    X509_free(x);
  }
  return iVar5;
LAB_0041efd8:
  iVar5 = iVar5 + 1;
  goto LAB_0041ee9c;
}

