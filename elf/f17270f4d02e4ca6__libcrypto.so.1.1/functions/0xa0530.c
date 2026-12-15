// 功能：实现 CMS_decrypt_set1_key：设置、写入或发送数据；调用 CMS_get0_RecipientInfos、OPENSSL_sk_num、OPENSSL_sk_value、CMS_RecipientInfo_type、CMS_RecipientInfo_set0_key，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：CMS_decrypt_set1_key
// 地址：0xa0530
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_decrypt_set1_key(CMS_ContentInfo *cms,uchar *key,size_t keylen,uchar *id,size_t idlen)

{
  stack_st_CMS_RecipientInfo *psVar1;
  int iVar2;
  CMS_RecipientInfo *pCVar3;
  int iVar4;
  int iVar5;

  psVar1 = CMS_get0_RecipientInfos(cms);
  iVar4 = 0;
  if (id == (uchar *)0x0) {
    for (; iVar2 = OPENSSL_sk_num(psVar1), iVar4 < iVar2; iVar4 = iVar4 + 1) {
      pCVar3 = (CMS_RecipientInfo *)OPENSSL_sk_value(psVar1,iVar4);
      iVar2 = CMS_RecipientInfo_type(pCVar3);
      if (iVar2 == 2) {
        CMS_RecipientInfo_set0_key(pCVar3,key,keylen);
        iVar2 = CMS_RecipientInfo_decrypt(cms,pCVar3);
        CMS_RecipientInfo_set0_key(pCVar3,(uchar *)0x0,0);
        if (0 < iVar2) {
          return 1;
        }
        ERR_clear_error();
      }
    }
  }
  else {
    iVar4 = 0;
    while( true ) {
      iVar2 = OPENSSL_sk_num(psVar1);
      iVar5 = iVar4 + 1;
      if (iVar2 <= iVar4) break;
      pCVar3 = (CMS_RecipientInfo *)OPENSSL_sk_value(psVar1,iVar4);
      iVar2 = CMS_RecipientInfo_type(pCVar3);
      iVar4 = iVar5;
      if ((iVar2 == 2) && (iVar2 = CMS_RecipientInfo_kekri_id_cmp(pCVar3,id,idlen), iVar2 == 0)) {
        CMS_RecipientInfo_set0_key(pCVar3,key,keylen);
        iVar4 = CMS_RecipientInfo_decrypt(cms,pCVar3);
        CMS_RecipientInfo_set0_key(pCVar3,(uchar *)0x0,0);
        if (iVar4 < 1) {
          ERR_put_error(0x2e,0x71,0x70,"crypto/cms/cms_smime.c",0x2b8);
          return 0;
        }
        return 1;
      }
    }
  }
  ERR_put_error(0x2e,0x71,0x84,"crypto/cms/cms_smime.c",0x2bf);
  return 0;
}
