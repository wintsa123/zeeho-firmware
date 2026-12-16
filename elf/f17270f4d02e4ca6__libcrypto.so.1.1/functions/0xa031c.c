// 功能：实现 CMS_decrypt_set1_pkey：设置、写入或发送数据；调用 CMS_get0_RecipientInfos、FUN_0009c630、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/cms/cms_smime.c"，并访问全局量 LAB_000a03c6，根据条件分支处理。
// 名称：CMS_decrypt_set1_pkey
// 地址：0xa031c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_decrypt_set1_pkey(CMS_ContentInfo *cms,EVP_PKEY *pk,X509 *cert)

{
  stack_st_CMS_RecipientInfo *psVar1;
  int iVar2;
  int iVar3;
  CMS_RecipientInfo *ri;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_34;

  psVar1 = CMS_get0_RecipientInfos(cms);
  if (psVar1 == (stack_st_CMS_RecipientInfo *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = *(int *)(*(int *)(*(int *)(cms + 4) + 0xc) + 0x18);
  }
  iVar2 = FUN_0009c630(pk);
  if (iVar2 == -1) {
    ERR_put_error(0x2e,0x72,0x7d,"crypto/cms/cms_smime.c",0x264);
    return 0;
  }
  iVar7 = 0;
  iVar3 = OPENSSL_sk_num(psVar1);
  iVar4 = iVar7;
  if (0 < iVar3) {
    do {
      ri = (CMS_RecipientInfo *)OPENSSL_sk_value(psVar1,iVar7);
      iVar3 = CMS_RecipientInfo_type(ri);
      if (iVar3 == iVar2) {
        if (iVar2 == 1) {
          uVar5 = CMS_RecipientInfo_kari_get0_reks(ri);
          if (cert == (X509 *)0x0) {
            iVar4 = OPENSSL_sk_num();
            if (0 < iVar4) {
              uVar5 = OPENSSL_sk_value(uVar5,0);
              CMS_RecipientInfo_kari_set0_pkey(ri,pk);
              iVar4 = CMS_RecipientInfo_kari_decrypt(cms,ri,uVar5);
              CMS_RecipientInfo_kari_set0_pkey(ri,0);
              if (0 < iVar4) {
                return 1;
              }
            }
          }
          else {
            for (iVar4 = 0; iVar3 = OPENSSL_sk_num(uVar5), iVar4 < iVar3; iVar4 = iVar4 + 1) {
              uVar6 = OPENSSL_sk_value(uVar5,iVar4);
              iVar3 = CMS_RecipientEncryptedKey_cert_cmp(uVar6,cert);
              if (iVar3 == 0) {
                CMS_RecipientInfo_kari_set0_pkey(ri,pk);
                iVar2 = CMS_RecipientInfo_kari_decrypt(cms,ri,uVar6);
                CMS_RecipientInfo_kari_set0_pkey(ri,0);
                if (iVar2 < 1) {
                  return 0;
                }
                return 1;
              }
            }
          }
        }
        else {
          if (cert == (X509 *)0x0) {
            EVP_PKEY_up_ref(pk);
            CMS_RecipientInfo_set0_pkey(ri,pk);
            iVar3 = CMS_RecipientInfo_decrypt(cms,ri);
            CMS_RecipientInfo_set0_pkey(ri,(EVP_PKEY *)0x0);
            iVar4 = 0;
            if (local_34 != 0) {
              iVar4 = iVar3;
            }
            if ((local_34 != 0 && iVar3 != 0) && -1 < iVar4) {
              return 1;
            }
            iVar4 = 1;
            goto LAB_000a03c6;
          }
          iVar4 = CMS_RecipientInfo_ktri_cert_cmp(ri,cert);
          if (iVar4 == 0) {
            EVP_PKEY_up_ref(pk);
            CMS_RecipientInfo_set0_pkey(ri,pk);
            iVar2 = CMS_RecipientInfo_decrypt(cms,ri);
            CMS_RecipientInfo_set0_pkey(ri,(EVP_PKEY *)0x0);
            if (local_34 != 0) {
              if (iVar2 < 1) {
                ERR_put_error(0x2e,0x72,0x70,"crypto/cms/cms_smime.c",0x289);
                return 0;
              }
              return 1;
            }
            goto LAB_000a04a8;
          }
        }
        iVar4 = 1;
      }
LAB_000a03c6:
      iVar7 = iVar7 + 1;
      iVar3 = OPENSSL_sk_num(psVar1);
    } while (iVar7 < iVar3);
  }
  if ((cert != (X509 *)0x0 || (local_34 != 0 || iVar2 != 0)) || (iVar4 == 0)) {
    ERR_put_error(0x2e,0x72,0x84,"crypto/cms/cms_smime.c",0x29b);
    return 0;
  }
LAB_000a04a8:
  ERR_clear_error();
  return 1;
}
