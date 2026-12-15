// 功能：实现 X509_REQ_print_ex：输出日志或调试信息；调用 BIO_write、X509_REQ_get_version、BIO_printf、ld、Unknown，使用字符串 "Certificate Request: "，并访问全局量 DAT_001b1658，根据条件分支处理。
// 名称：X509_REQ_print_ex
// 地址：0x1598e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_print_ex(BIO *bp,X509_REQ *x,ulong nmflag,ulong cflag)

{
  X509_NAME *nm;
  X509_PUBKEY *pub;
  EVP_PKEY *pkey;
  stack_st_X509_EXTENSION *psVar1;
  X509_EXTENSION *ex;
  ASN1_OBJECT *pAVar2;
  ASN1_OCTET_STRING *v;
  int iVar3;
  X509_ATTRIBUTE *attr;
  ASN1_TYPE *pAVar4;
  char *param2;
  int iVar5;
  uchar param2_00;
  ASN1_STRING *pAVar6;
  int iVar7;
  uint uVar8;
  int local_40;
  int local_3c;
  X509_ALGOR *local_30;
  ASN1_OBJECT *local_2c [2];

  if ((nmflag & 0xf0000) == 0x40000) {
    param2_00 = '\n';
    iVar7 = 0xc;
  }
  else {
    param2_00 = ' ';
    if (nmflag == 0) {
      iVar7 = 0x10;
    }
    else {
      iVar7 = 0;
    }
  }
  if ((-1 < (int)(cflag << 0x1f)) &&
     ((iVar3 = BIO_write(bp,"Certificate Request:\n",0x15), iVar3 < 1 ||
      (iVar3 = BIO_write(bp,&DAT_001b1658,10), iVar3 < 1)))) goto LAB_0015997c;
  if (-1 < (int)(cflag << 0x1e)) {
    uVar8 = X509_REQ_get_version(x);
    if (uVar8 < 3) {
      iVar3 = BIO_printf(bp,"%8sVersion: %ld (0x%lx)\n","",uVar8 + 1,uVar8);
    }
    else {
      iVar3 = BIO_printf(bp,"%8sVersion: Unknown (%ld)\n","",uVar8);
    }
    if (iVar3 < 1) goto LAB_0015997c;
  }
  if (-1 < (int)(cflag << 0x19)) {
    iVar3 = BIO_printf(bp,"        Subject:%c",param2_00);
    if (iVar3 < 1) goto LAB_0015997c;
    nm = (X509_NAME *)X509_REQ_get_subject_name(x);
    iVar7 = X509_NAME_print_ex(bp,nm,iVar7,nmflag);
    if ((iVar7 < 0) || (iVar7 = BIO_write(bp,"\n",1), iVar7 < 1)) goto LAB_0015997c;
  }
  if ((cflag & 0x80) == 0) {
    iVar7 = BIO_write(bp,"        Subject Public Key Info:\n",0x21);
    if ((iVar7 < 1) || (iVar7 = BIO_printf(bp,"%12sPublic Key Algorithm: ",""), iVar7 < 1))
    goto LAB_0015997c;
    pub = (X509_PUBKEY *)X509_REQ_get_X509_PUBKEY(x);
    X509_PUBKEY_get0_param(local_2c,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,pub);
    iVar7 = i2a_ASN1_OBJECT(bp,local_2c[0]);
    if ((iVar7 < 1) || (iVar7 = BIO_puts(bp,"\n"), iVar7 < 1)) goto LAB_0015997c;
    pkey = (EVP_PKEY *)X509_REQ_get0_pubkey(x);
    if (pkey == (EVP_PKEY *)0x0) {
      iVar7 = BIO_printf(bp,"%12sUnable to load Public Key\n","");
      if (iVar7 < 1) goto LAB_0015997c;
      ERR_print_errors(bp);
    }
    else {
      iVar7 = EVP_PKEY_print_public(bp,pkey,0x10,(ASN1_PCTX *)0x0);
      if (iVar7 < 1) goto LAB_0015997c;
    }
  }
  if ((cflag & 0x800) == 0) {
    iVar7 = BIO_printf(bp,"%8sAttributes:\n","");
    if (iVar7 < 1) goto LAB_0015997c;
    iVar7 = X509_REQ_get_attr_count(x);
    if (iVar7 == 0) {
      iVar7 = BIO_printf(bp,"%12sa0:00\n","");
      if (iVar7 < 1) goto LAB_0015997c;
    }
    else {
      for (iVar7 = 0; iVar3 = X509_REQ_get_attr_count(x), iVar7 < iVar3; iVar7 = iVar7 + 1) {
        attr = X509_REQ_get_attr(x,iVar7);
        pAVar2 = X509_ATTRIBUTE_get0_object(attr);
        iVar3 = OBJ_obj2nid(pAVar2);
        iVar3 = X509_REQ_extension_nid(iVar3);
        if (iVar3 == 0) {
          iVar3 = BIO_printf(bp,"%12s","");
          if (iVar3 < 1) goto LAB_0015997c;
          iVar3 = i2a_ASN1_OBJECT(bp,pAVar2);
          local_3c = 0;
          if (0 < iVar3) {
            local_40 = X509_ATTRIBUTE_count(attr);
            goto LAB_00159c88;
          }
          local_40 = 1;
          pAVar6 = (ASN1_STRING *)0x0;
          uVar8 = 0;
          while( true ) {
            iVar5 = 0x19 - iVar3;
            iVar3 = iVar5;
            if (0 < iVar5) {
              do {
                iVar3 = BIO_write(bp,&DAT_001b34ac,1);
                if (iVar3 != 1) goto LAB_0015997c;
                iVar5 = iVar5 + -1;
                iVar3 = 0;
              } while (iVar5 != 0);
            }
            iVar5 = BIO_puts(bp,":");
            if (iVar5 < 1) goto LAB_0015997c;
            if ((uVar8 < 0x17) && ((1 << (uVar8 & 0xff) & 0x5c1000U) != 0)) {
              iVar5 = BIO_write(bp,pAVar6->data,pAVar6->length);
              if (iVar5 != pAVar6->length) goto LAB_0015997c;
              iVar5 = BIO_puts(bp,"\n");
            }
            else {
              iVar5 = BIO_puts(bp,"unable to print attribute\n");
            }
            if (iVar5 < 1) goto LAB_0015997c;
            local_3c = local_3c + 1;
            if (local_40 <= local_3c) break;
LAB_00159c88:
            pAVar4 = X509_ATTRIBUTE_get0_type(attr,local_3c);
            uVar8 = pAVar4->type;
            pAVar6 = (pAVar4->value).asn1_string;
          }
        }
      }
    }
  }
  if (((cflag & 0x100) != 0) ||
     (psVar1 = X509_REQ_get_extensions(x), psVar1 == (stack_st_X509_EXTENSION *)0x0)) {
LAB_00159938:
    if (-1 < (int)(cflag << 0x16)) {
      X509_REQ_get0_signature(x,local_2c,&local_30);
      iVar7 = X509_signature_print(bp,local_30,(ASN1_STRING *)local_2c[0]);
      if (iVar7 == 0) goto LAB_0015997c;
    }
    return 1;
  }
  iVar7 = BIO_printf(bp,"%8sRequested Extensions:\n","");
  if (0 < iVar7) {
    iVar7 = 0;
    do {
      iVar3 = OPENSSL_sk_num(psVar1);
      if (iVar3 <= iVar7) {
        OPENSSL_sk_pop_free(psVar1,X509_EXTENSION_free + 1);
        goto LAB_00159938;
      }
      ex = (X509_EXTENSION *)OPENSSL_sk_value(psVar1,iVar7);
      iVar3 = BIO_printf(bp,"%12s","");
      if (iVar3 < 1) break;
      pAVar2 = X509_EXTENSION_get_object(ex);
      iVar3 = i2a_ASN1_OBJECT(bp,pAVar2);
      if (iVar3 < 1) break;
      iVar3 = X509_EXTENSION_get_critical(ex);
      if (iVar3 == 0) {
        param2 = "";
      }
      else {
        param2 = "critical";
      }
      iVar3 = BIO_printf(bp,": %s\n",param2);
      if (iVar3 < 1) break;
      iVar3 = X509V3_EXT_print(bp,ex,cflag,0x10);
      if (iVar3 == 0) {
        iVar3 = BIO_printf(bp,"%16s","");
        if (iVar3 < 1) break;
        v = X509_EXTENSION_get_data(ex);
        iVar3 = ASN1_STRING_print(bp,v);
        if (iVar3 < 1) break;
      }
      iVar3 = BIO_write(bp,"\n",1);
      iVar7 = iVar7 + 1;
    } while (0 < iVar3);
  }
LAB_0015997c:
  ERR_put_error(0xb,0x79,7,"crypto/x509/t_req.c",0xcb);
  return 0;
}
