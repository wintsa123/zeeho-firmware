// 功能：实现 PKCS12_unpack_authsafes：处理相关业务逻辑；调用 OBJ_obj2nid、ASN1_item_unpack、ERR_put_error，使用字符串 "crypto/pkcs12/p12_add.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_unpack_authsafes
// 地址：0x129d84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_PKCS7 * PKCS12_unpack_authsafes(PKCS12 *p12)

{
  int iVar1;
  stack_st_PKCS7 *psVar2;

  iVar1 = OBJ_obj2nid(p12->authsafes->type);
  if (iVar1 == 0x15) {
    psVar2 = ASN1_item_unpack((p12->authsafes->d).data,(ASN1_ITEM *)PKCS12_AUTHSAFES_it);
    return psVar2;
  }
  ERR_put_error(0x23,0x82,0x79,"crypto/pkcs12/p12_add.c",0x9e);
  return (stack_st_PKCS7 *)0x0;
}
