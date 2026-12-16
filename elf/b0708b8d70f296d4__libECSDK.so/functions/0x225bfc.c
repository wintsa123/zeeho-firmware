// 功能：实现 SMIME_write_ASN1：设置、写入或发送数据；调用 RAND_bytes、BIO_printf、BIO_puts、sk_num、ERR_put_error，使用字符串 "application/x-pkcs7-"，并访问全局量 LAB_00225d08，根据条件分支处理。
// 名称：SMIME_write_ASN1
// 地址：0x225bfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SMIME_write_ASN1(BIO *bio,ASN1_VALUE *val,BIO *data,int flags,int ctype_nid,int econt_nid,
                    stack_st_X509_ALGOR *mdalgs,ASN1_ITEM *it)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  BIO_METHOD *pBVar4;
  BIO *pBVar5;
  BIO *pBVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  EVP_MD *pEVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;
  byte bVar15;
  char *pcVar16;
  void *pvVar17;
  char *param2;
  char *param2_00;
  ASN1_VALUE *local_5c;
  BIO *local_58;
  BIO *local_54;
  undefined4 local_50;
  byte local_4c [31];
  byte bStack_2d;
  undefined1 local_2c;

  if (flags << 0x15 < 0) {
    param2_00 = "application/x-pkcs7-";
    if (flags << 0x14 < 0) goto LAB_00225d08;
LAB_00225c1a:
    uVar13 = (uint)(data != (BIO *)0x0) & (uint)flags >> 6;
    pcVar3 = "Content-Length: 0\r\n\r\n";
  }
  else {
    param2_00 = "application/pkcs7-";
    if (-1 < flags << 0x14) goto LAB_00225c1a;
LAB_00225d08:
    uVar13 = (uint)(data != (BIO *)0x0) & (uint)flags >> 6;
    pcVar3 = "Content-Length: %lld\r\n";
  }
  pcVar3 = pcVar3 + 0x14;
  if (uVar13 != 0) {
    iVar7 = RAND_bytes(local_4c,0x20);
    if (iVar7 < 1) {
      return 0;
    }
    pbVar14 = (byte *)((int)&local_50 + 3);
    do {
      pbVar14 = pbVar14 + 1;
      bVar15 = *pbVar14 & 0xf;
      bVar12 = bVar15 + 0x37;
      if (bVar15 < 10) {
        bVar12 = bVar15 + 0x30;
      }
      *pbVar14 = bVar12;
    } while (&bStack_2d != pbVar14);
    local_2c = 0;
    iVar7 = 0;
    BIO_printf(bio,"MIME-Version: 1.0%s",pcVar3);
    BIO_printf(bio,"Content-Type: multipart/signed;");
    BIO_printf(bio," protocol=\"%ssignature\";",param2_00);
    bVar2 = false;
    bVar1 = false;
    BIO_puts(bio," micalg=\"");
    do {
      iVar8 = sk_num(&mdalgs->stack);
      if (iVar8 <= iVar7) {
LAB_00225e16:
        BIO_printf(bio,"\"; boundary=\"----%s\"%s%s",(char *)local_4c,pcVar3,pcVar3);
        BIO_printf(bio,"This is an S/MIME signed message%s%s",pcVar3,pcVar3);
        BIO_printf(bio,"------%s%s",(char *)local_4c,pcVar3);
        local_5c = val;
        if ((flags & 0x8040U) == 0x40) {
          pvVar17 = it->funcs;
          if ((pvVar17 == (void *)0x0) || (*(code **)((int)pvVar17 + 0x10) == (code *)0x0)) {
            ERR_put_error(0xd,0xd6,0xca,"asn_mime.c",0x17e);
            return 0;
          }
          local_54 = (BIO *)0x0;
          local_50 = 0;
          local_58 = bio;
          iVar7 = (**(code **)((int)pvVar17 + 0x10))(0xc,&local_5c,it);
          if (iVar7 < 1) {
            return 0;
          }
          SMIME_crlf_copy(data,local_54,flags);
          iVar7 = (**(code **)((int)pvVar17 + 0x10))(0xd,&local_5c,it,&local_58);
          while (bio != local_54) {
            pBVar5 = BIO_pop(local_54);
            BIO_free(local_54);
            local_54 = pBVar5;
          }
          if (iVar7 < 1) {
            return 0;
          }
        }
        else {
          SMIME_crlf_copy(data,bio,flags);
        }
        BIO_printf(bio,"%s------%s%s",pcVar3,(char *)local_4c,pcVar3);
        BIO_printf(bio,"Content-Type: %ssignature;",param2_00);
        BIO_printf(bio," name=\"smime.p7s\"%s",pcVar3);
        BIO_printf(bio,"Content-Transfer-Encoding: base64%s",pcVar3);
        BIO_printf(bio,"Content-Disposition: attachment;");
        BIO_printf(bio," filename=\"smime.p7s\"%s%s",pcVar3,pcVar3);
        pBVar4 = BIO_f_base64();
        pBVar5 = BIO_new(pBVar4);
        if (pBVar5 == (BIO *)0x0) {
          ERR_put_error(0xd,0xd2,0x41,"asn_mime.c",0x9b);
        }
        else {
          pBVar6 = BIO_push(pBVar5,bio);
          i2d_ASN1_bio_stream(pBVar6,val,(BIO *)0x0,0,it);
          BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
          BIO_pop(pBVar6);
          BIO_free(pBVar5);
        }
        BIO_printf(bio,"%s------%s--%s%s",pcVar3,(char *)local_4c,pcVar3,pcVar3);
        return 1;
      }
      if (bVar1) {
        BIO_write(bio,",",1);
      }
      puVar9 = sk_value(&mdalgs->stack,iVar7);
      iVar8 = OBJ_obj2nid((ASN1_OBJECT *)*puVar9);
      pcVar16 = OBJ_nid2sn(iVar8);
      pEVar10 = EVP_get_digestbyname(pcVar16);
      if ((pEVar10 == (EVP_MD *)0x0) || (pEVar10->md_ctrl == (_func_1227 *)0x0)) {
LAB_00225de6:
        if (iVar8 == 0x2a0) {
          BIO_puts(bio,"sha-256");
          bVar1 = true;
        }
        else if (iVar8 < 0x2a1) {
          if (iVar8 == 4) {
            bVar1 = true;
            BIO_puts(bio,"md5");
          }
          else {
            if (iVar8 != 0x40) goto LAB_00225fb6;
            bVar1 = true;
            BIO_puts(bio,"sha1");
          }
        }
        else if (iVar8 == 0x2a2) {
          bVar1 = true;
          BIO_puts(bio,"sha-512");
        }
        else if (iVar8 < 0x2a2) {
          bVar1 = true;
          BIO_puts(bio,"sha-384");
        }
        else {
          if (iVar8 == 0x329) {
            BIO_puts(bio,"gostr3411-94");
            goto LAB_00225e16;
          }
LAB_00225fb6:
          bVar1 = false;
          if (!bVar2) {
            bVar1 = true;
            bVar2 = true;
            BIO_puts(bio,"unknown");
          }
        }
      }
      else {
        iVar11 = (*pEVar10->md_ctrl)((EVP_MD_CTX *)0x0,2,0,&local_58);
        if (iVar11 < 1) {
          if (iVar11 == -2) goto LAB_00225de6;
          goto LAB_00225e16;
        }
        BIO_puts(bio,(char *)local_58);
        bVar1 = true;
        CRYPTO_free(local_58);
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
  if (ctype_nid == 0x17) {
    param2 = "enveloped-data";
    pcVar16 = "smime.p7m";
  }
  else if (ctype_nid == 0x16) {
    if (econt_nid == 0xcc) {
      param2 = "signed-receipt";
      pcVar16 = "smime.p7m";
    }
    else {
      iVar7 = sk_num(&mdalgs->stack);
      if (iVar7 < 0) {
        param2 = "certs-only";
        pcVar16 = "smime.p7m";
      }
      else {
        param2 = "signed-data";
        pcVar16 = "smime.p7m";
      }
    }
  }
  else {
    if (ctype_nid != 0x312) {
      BIO_printf(bio,"MIME-Version: 1.0%s",pcVar3);
      pcVar16 = "smime.p7m";
      BIO_printf(bio,"Content-Disposition: attachment;");
      BIO_printf(bio," filename=\"%s\"%s","smime.p7m",pcVar3);
      BIO_printf(bio,"Content-Type: %smime;",param2_00);
      goto LAB_00225c82;
    }
    param2 = "compressed-data";
    pcVar16 = "smime.p7z";
  }
  BIO_printf(bio,"MIME-Version: 1.0%s",pcVar3);
  BIO_printf(bio,"Content-Disposition: attachment;");
  BIO_printf(bio," filename=\"%s\"%s",pcVar16,pcVar3);
  BIO_printf(bio,"Content-Type: %smime;",param2_00);
  BIO_printf(bio," smime-type=%s;",param2);
LAB_00225c82:
  BIO_printf(bio," name=\"%s\"%s",pcVar16,pcVar3);
  BIO_printf(bio,"Content-Transfer-Encoding: base64%s%s",pcVar3,pcVar3);
  pBVar4 = BIO_f_base64();
  pBVar5 = BIO_new(pBVar4);
  if (pBVar5 == (BIO *)0x0) {
    ERR_put_error(0xd,0xd2,0x41,"asn_mime.c",0x9b);
  }
  else {
    pBVar6 = BIO_push(pBVar5,bio);
    iVar7 = i2d_ASN1_bio_stream(pBVar6,val,data,flags,it);
    BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
    BIO_pop(pBVar6);
    BIO_free(pBVar5);
    if (iVar7 != 0) {
      BIO_printf(bio,"%s",pcVar3);
      return 1;
    }
  }
  return 0;
}
