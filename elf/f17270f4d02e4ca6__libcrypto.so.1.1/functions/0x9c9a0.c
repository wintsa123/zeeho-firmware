// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、ASN1_item_digest、CMS_signed_add1_attr_by_NID，使用字符串 "crypto/cms/cms_ess.c"，并访问全局量 DAT_001c7168，根据条件分支处理。
// 名称：FUN_0009c9a0
// 地址：0x9c9a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c9a0(CMS_SignerInfo *param_1,int param_2)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  uint local_5c;
  uchar auStack_58 [68];

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(param_2 + 8));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type != (EVP_MD *)0x0) {
    iVar1 = ASN1_item_digest((ASN1_ITEM *)&DAT_001c7168,type,*(void **)(param_2 + 0xc),auStack_58,
                             &local_5c);
    if (iVar1 != 0) {
      iVar1 = CMS_signed_add1_attr_by_NID(param_1,0xd8,4,auStack_58,local_5c);
      if (iVar1 == 0) {
        ERR_put_error(0x2e,0xa2,0x41,"crypto/cms/cms_ess.c",0xa3);
        return 0;
      }
      return 1;
    }
  }
  ERR_put_error(0x2e,0xa2,0xac,"crypto/cms/cms_ess.c",0x9e);
  return 0;
}
