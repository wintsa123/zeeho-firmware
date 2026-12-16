// 功能：实现 CMS_RecipientInfo_kekri_id_cmp：处理相关业务逻辑；调用 ASN1_OCTET_STRING_cmp、ERR_put_error，使用字符串 "crypto/cms/cms_env.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_RecipientInfo_kekri_id_cmp
// 地址：0x9bd28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_kekri_id_cmp(CMS_RecipientInfo *ri,uchar *id,size_t idlen)

{
  int iVar1;
  ASN1_STRING local_18;

  if (*(int *)ri == 2) {
    local_18.type = 4;
    local_18.flags = 0;
    local_18.length = idlen;
    local_18.data = id;
    iVar1 = ASN1_OCTET_STRING_cmp(&local_18,(ASN1_STRING *)**(undefined4 **)(*(int *)(ri + 4) + 4));
  }
  else {
    ERR_put_error(0x2e,0x8a,0x7b,"crypto/cms/cms_env.c",0x1b0);
    iVar1 = -2;
  }
  return iVar1;
}
