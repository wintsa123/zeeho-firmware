// 功能：实现 PKCS8_decrypt：处理相关业务逻辑；调用 PKCS12_item_decrypt_d2i，返回处理结果。
// 名称：PKCS8_decrypt
// 地址：0x1bdbac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * PKCS8_decrypt(X509_SIG *p8,char *pass,int passlen)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = PKCS12_item_decrypt_d2i
                     (p8->algor,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it,pass,passlen,p8->digest,1);
  return pPVar1;
}
