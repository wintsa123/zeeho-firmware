// 功能：实现 X509_print_ex：输出日志或调试信息；调用 X509_get_version、BIO_printf、ld、Unknown、X509_get0_tbs_sigalg，使用字符串 "%8sVersion: %ld (0x%lx) "，并访问全局量 LAB_0015a390，根据条件分支处理。
// 名称：X509_print_ex
// 地址：0x15a240
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_print_ex(BIO *bp,X509 *x,ulong nmflag,ulong cflag)

{
  byte *pbVar1;
  int iVar2;
  ASN1_INTEGER *a;
  int iVar3;
  X509_ALGOR *alg;
  X509_NAME *pXVar4;
  X509_PUBKEY *pub;
  EVP_PKEY *pkey;
  ASN1_TIME *pAVar5;
  ulong param3;
  stack_st_X509_EXTENSION *exts;
  uchar param3_00;
  char *pcVar6;
  uint uVar7;
  uchar param2;
  int local_38;
  ASN1_STRING *local_30;
  ASN1_OBJECT *local_2c [2];

  if ((nmflag & 0xf0000) == 0x40000) {
    param2 = '\n';
    local_38 = 0xc;
    if (-1 < (int)(cflag << 0x1f)) goto LAB_0015a390;
joined_r0x0015a270:
    if (-1 < (int)(cflag << 0x1e)) {
      uVar7 = X509_get_version(x);
      if (uVar7 < 3) {
        iVar2 = BIO_printf(bp,"%8sVersion: %ld (0x%lx)\n","",uVar7 + 1,uVar7);
      }
      else {
        iVar2 = BIO_printf(bp,"%8sVersion: Unknown (%ld)\n","",uVar7);
      }
      if (iVar2 < 1) goto LAB_0015a36a;
    }
    if ((int)(cflag << 0x1d) < 0) {
LAB_0015a278:
      if ((cflag & 8) == 0) {
        alg = (X509_ALGOR *)X509_get0_tbs_sigalg(x);
        iVar2 = BIO_puts(bp,"    ");
        if ((iVar2 < 1) || (iVar2 = X509_signature_print(bp,alg,(ASN1_STRING *)0x0), iVar2 < 1))
        goto LAB_0015a36a;
      }
      if ((int)(cflag << 0x1b) < 0) {
LAB_0015a286:
        if ((int)(cflag << 0x1a) < 0) {
LAB_0015a28a:
          if ((int)(cflag << 0x19) < 0) {
LAB_0015a290:
            if ((cflag & 0x80) == 0) {
              pub = (X509_PUBKEY *)X509_get_X509_PUBKEY(x);
              X509_PUBKEY_get0_param(local_2c,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,pub);
              iVar2 = BIO_write(bp,"        Subject Public Key Info:\n",0x21);
              if ((((iVar2 < 1) ||
                   (iVar2 = BIO_printf(bp,"%12sPublic Key Algorithm: ",""), iVar2 < 1)) ||
                  (iVar2 = i2a_ASN1_OBJECT(bp,local_2c[0]), iVar2 < 1)) ||
                 (iVar2 = BIO_puts(bp,"\n"), iVar2 < 1)) goto LAB_0015a36a;
              pkey = (EVP_PKEY *)X509_get0_pubkey(x);
              if (pkey == (EVP_PKEY *)0x0) {
                BIO_printf(bp,"%12sUnable to load Public Key\n","");
                ERR_print_errors(bp);
              }
              else {
                EVP_PKEY_print_public(bp,pkey,0x10,(ASN1_PCTX *)0x0);
              }
            }
            if (((int)(cflag << 0x13) < 0) ||
               (((X509_get0_uids(x,&local_30,local_2c), local_30 == (ASN1_STRING *)0x0 ||
                 ((iVar2 = BIO_printf(bp,"%8sIssuer Unique ID: ",""), 0 < iVar2 &&
                  (iVar2 = X509_signature_dump(bp,local_30,0xc), iVar2 != 0)))) &&
                ((local_2c[0] == (ASN1_OBJECT *)0x0 ||
                 ((iVar2 = BIO_printf(bp,"%8sSubject Unique ID: ",""), 0 < iVar2 &&
                  (iVar2 = X509_signature_dump(bp,(ASN1_STRING *)local_2c[0],0xc), iVar2 != 0)))))))
               ) {
              if (-1 < (int)(cflag << 0x17)) {
                exts = (stack_st_X509_EXTENSION *)X509_get0_extensions(x);
                X509V3_extensions_print(bp,"X509v3 extensions",exts,cflag,8);
              }
              if ((cflag & 0x200) == 0) {
                X509_get0_signature(local_2c,&local_30,x);
                iVar2 = X509_signature_print(bp,(X509_ALGOR *)local_30,(ASN1_STRING *)local_2c[0]);
                if (iVar2 < 1) {
                  uVar7 = 0;
                  goto LAB_0015a36c;
                }
              }
              if ((cflag & 0x400) == 0) {
                iVar2 = X509_aux_print(bp,x);
                uVar7 = (uint)(iVar2 != 0);
              }
              else {
                uVar7 = 1;
              }
              goto LAB_0015a36c;
            }
          }
          else {
            iVar2 = BIO_printf(bp,"        Subject:%c",param2);
            if (0 < iVar2) {
              pXVar4 = X509_get_subject_name(x);
              iVar2 = X509_NAME_print_ex(bp,pXVar4,local_38,nmflag);
              if ((-1 < iVar2) && (iVar2 = BIO_write(bp,"\n",1), 0 < iVar2)) goto LAB_0015a290;
            }
          }
        }
        else {
          iVar2 = BIO_write(bp,"        Validity\n",0x11);
          if ((0 < iVar2) && (iVar2 = BIO_write(bp,"            Not Before: ",0x18), 0 < iVar2)) {
            pAVar5 = (ASN1_TIME *)X509_get0_notBefore(x);
            iVar2 = ASN1_TIME_print(bp,pAVar5);
            if ((iVar2 != 0) && (iVar2 = BIO_write(bp,"\n            Not After : ",0x19), 0 < iVar2)
               ) {
              pAVar5 = (ASN1_TIME *)X509_get0_notAfter(x);
              iVar2 = ASN1_TIME_print(bp,pAVar5);
              if ((iVar2 != 0) && (iVar2 = BIO_write(bp,"\n",1), 0 < iVar2)) goto LAB_0015a28a;
            }
          }
        }
      }
      else {
        iVar2 = BIO_printf(bp,"        Issuer:%c",param2);
        if (0 < iVar2) {
          pXVar4 = X509_get_issuer_name(x);
          iVar2 = X509_NAME_print_ex(bp,pXVar4,local_38,nmflag);
          if ((-1 < iVar2) && (iVar2 = BIO_write(bp,"\n",1), 0 < iVar2)) goto LAB_0015a286;
        }
      }
    }
    else {
      iVar2 = BIO_write(bp,"        Serial Number:",0x16);
      if (0 < iVar2) {
        a = X509_get_serialNumber(x);
        if (a->length < 5) {
          ERR_set_mark();
          param3 = ASN1_INTEGER_get(a);
          ERR_pop_to_mark();
          if (param3 != 0xffffffff) {
            if (a->type == 0x102) {
              param3 = -param3;
              pcVar6 = "-";
            }
            else {
              pcVar6 = "";
            }
            iVar2 = BIO_printf(bp," %s%lu (%s0x%lx)\n",pcVar6,param3,pcVar6,param3);
            if (0 < iVar2) goto LAB_0015a278;
            goto LAB_0015a36a;
          }
        }
        if (a->type == 0x102) {
          pcVar6 = " (Negative)";
        }
        else {
          pcVar6 = "";
        }
        iVar2 = BIO_printf(bp,"\n%12s%s","",pcVar6);
        if (0 < iVar2) {
          iVar2 = 0;
          do {
            param3_00 = ':';
            if (a->length <= iVar2) goto LAB_0015a278;
            pbVar1 = a->data + iVar2;
            iVar2 = iVar2 + 1;
            if (iVar2 == a->length) {
              param3_00 = '\n';
            }
            iVar3 = BIO_printf(bp,"%02x%c",(uint)*pbVar1,param3_00);
          } while (0 < iVar3);
        }
      }
    }
  }
  else {
    param2 = ' ';
    if (nmflag == 0) {
      local_38 = 0x10;
    }
    else {
      local_38 = 0;
    }
    if ((int)(cflag << 0x1f) < 0) goto joined_r0x0015a270;
LAB_0015a390:
    iVar2 = BIO_write(bp,"Certificate:\n",0xd);
    if ((0 < iVar2) && (iVar2 = BIO_write(bp,&DAT_001b1658,10), 0 < iVar2)) goto joined_r0x0015a270;
  }
LAB_0015a36a:
  uVar7 = 0;
LAB_0015a36c:
  CRYPTO_free((void *)0x0);
  return uVar7;
}
