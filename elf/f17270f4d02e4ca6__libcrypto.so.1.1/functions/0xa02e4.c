// 功能：实现 CMS_verify_receipt：检查条件或比较数据并返回判断结果；调用 CMS_verify、CMS_get0_SignerInfos、OPENSSL_sk_num、CMS_get0_eContentType、OBJ_obj2nid，使用字符串 "crypto/cms/cms_ess.c"，并访问全局量 LAB_0009ca6c，根据条件分支处理。
// 名称：CMS_verify_receipt
// 地址：0xa02e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_verify_receipt(CMS_ContentInfo *rcms,CMS_ContentInfo *ocms,stack_st_X509 *certs,
                      X509_STORE *store,uint flags)

{
  stack_st_CMS_SignerInfo *psVar1;
  stack_st_CMS_SignerInfo *psVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_OCTET_STRING **ppAVar4;
  CMS_SignerInfo *si;
  CMS_SignerInfo *si_00;
  size_t *psVar5;
  char *name;
  EVP_MD *type;
  int iVar6;
  ASN1_VALUE *val;
  int iVar7;
  CMS_ReceiptRequest *local_70;
  size_t local_6c;
  uchar auStack_68 [72];

  iVar6 = CMS_verify(rcms,certs,store,(BIO *)0x0,(BIO *)0x0,flags & 0xffffffbe);
  if (iVar6 < 1) {
    return iVar6;
  }
  val = (ASN1_VALUE *)0x0;
  local_70 = (CMS_ReceiptRequest *)0x0;
  psVar1 = CMS_get0_SignerInfos(ocms);
  psVar2 = CMS_get0_SignerInfos(rcms);
  if (psVar1 == (stack_st_CMS_SignerInfo *)0x0 || psVar2 == (stack_st_CMS_SignerInfo *)0x0) {
    iVar6 = 0;
    goto LAB_0009ca6c;
  }
  iVar6 = OPENSSL_sk_num();
  if (iVar6 == 1) {
    pAVar3 = CMS_get0_eContentType(rcms);
    iVar6 = OBJ_obj2nid(pAVar3);
    if (iVar6 == 0xcc) {
      ppAVar4 = CMS_get0_content(rcms);
      if ((ppAVar4 != (ASN1_OCTET_STRING **)0x0) && (*ppAVar4 != (ASN1_STRING *)0x0)) {
        val = ASN1_item_unpack(*ppAVar4,(ASN1_ITEM *)&DAT_001c7114);
        si = (CMS_SignerInfo *)0x0;
        iVar6 = 0;
        if (val == (ASN1_VALUE *)0x0) {
          ERR_put_error(0x2e,0xa0,0xa9,"crypto/cms/cms_ess.c",0xd2);
          iVar6 = 0;
        }
        else {
          for (; iVar7 = OPENSSL_sk_num(psVar1), iVar6 < iVar7; iVar6 = iVar6 + 1) {
            si = (CMS_SignerInfo *)OPENSSL_sk_value(psVar1,iVar6);
            iVar7 = ASN1_STRING_cmp(*(ASN1_STRING **)(si + 0x14),*(ASN1_STRING **)(val + 0xc));
            if (iVar7 == 0) break;
          }
          iVar7 = OPENSSL_sk_num(psVar1);
          if (iVar6 == iVar7) {
            iVar6 = 0;
            ERR_put_error(0x2e,0xa0,0xa6,"crypto/cms/cms_ess.c",0xdf);
          }
          else {
            si_00 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar2,0);
            pAVar3 = OBJ_nid2obj(0xd8);
            psVar5 = CMS_signed_get0_data_by_OBJ(si_00,pAVar3,-3,4);
            if (psVar5 == (size_t *)0x0) {
              ERR_put_error(0x2e,0xa0,0xa7,"crypto/cms/cms_ess.c",0xed);
              iVar6 = 0;
            }
            else {
              iVar6 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(si + 8));
              name = OBJ_nid2sn(iVar6);
              type = EVP_get_digestbyname(name);
              if (type != (EVP_MD *)0x0) {
                iVar6 = ASN1_item_digest((ASN1_ITEM *)&DAT_001c7168,type,*(void **)(si + 0xc),
                                         auStack_68,&local_6c);
                if (iVar6 != 0) {
                  if (*psVar5 == local_6c) {
                    iVar6 = memcmp(auStack_68,(void *)psVar5[2],*psVar5);
                    if (iVar6 == 0) {
                      pAVar3 = OBJ_nid2obj(0x32);
                      pAVar3 = CMS_signed_get0_data_by_OBJ(si,pAVar3,-3,6);
                      if (pAVar3 == (ASN1_OBJECT *)0x0) {
                        ERR_put_error(0x2e,0xa0,0xad,"crypto/cms/cms_ess.c",0x107);
                        iVar6 = 0;
                      }
                      else {
                        iVar6 = OBJ_cmp(pAVar3,*(ASN1_OBJECT **)(val + 4));
                        if (iVar6 == 0) {
                          iVar6 = CMS_get1_ReceiptRequest(si,&local_70);
                          if (iVar6 < 1) {
                            ERR_put_error(0x2e,0xa0,0xa8,"crypto/cms/cms_ess.c",0x115);
                            iVar6 = 0;
                          }
                          else {
                            iVar7 = ASN1_STRING_cmp(*(ASN1_STRING **)local_70,
                                                    *(ASN1_STRING **)(val + 8));
                            iVar6 = 1;
                            if (iVar7 != 0) {
                              iVar6 = 0;
                              ERR_put_error(0x2e,0xa0,0xaa,"crypto/cms/cms_ess.c",0x11b);
                            }
                          }
                        }
                        else {
                          ERR_put_error(0x2e,0xa0,0xab,"crypto/cms/cms_ess.c",0x10e);
                          iVar6 = 0;
                        }
                      }
                    }
                    else {
                      iVar6 = 0;
                      ERR_put_error(0x2e,0xa0,0xa2,"crypto/cms/cms_ess.c",0xfc);
                    }
                  }
                  else {
                    iVar6 = 0;
                    ERR_put_error(0x2e,0xa0,0xa3,"crypto/cms/cms_ess.c",0xf7);
                  }
                  goto LAB_0009ca6c;
                }
              }
              iVar6 = 0;
              ERR_put_error(0x2e,0xa0,0xac,"crypto/cms/cms_ess.c",0xf2);
            }
          }
        }
        goto LAB_0009ca6c;
      }
      iVar7 = 0xcb;
      iVar6 = 0x7f;
    }
    else {
      iVar7 = 0xc4;
      iVar6 = 0xa5;
    }
  }
  else {
    iVar7 = 0xbe;
    iVar6 = 0xa4;
  }
  ERR_put_error(0x2e,0xa0,iVar6,"crypto/cms/cms_ess.c",iVar7);
  val = (ASN1_VALUE *)0x0;
  iVar6 = 0;
LAB_0009ca6c:
  CMS_ReceiptRequest_free(local_70);
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_001c7114);
  return iVar6;
}
