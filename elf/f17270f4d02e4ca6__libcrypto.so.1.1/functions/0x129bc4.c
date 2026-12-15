// 功能：实现 PKCS12_unpack_p7data：处理相关业务逻辑；调用 OBJ_obj2nid、ASN1_item_unpack、ERR_put_error，使用字符串 "crypto/pkcs12/p12_add.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_unpack_p7data
// 地址：0x129bc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_PKCS12_SAFEBAG * PKCS12_unpack_p7data(PKCS7 *p7)

{
  int iVar1;
  stack_st_PKCS12_SAFEBAG *psVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x15) {
    psVar2 = ASN1_item_unpack((p7->d).data,(ASN1_ITEM *)PKCS12_SAFEBAGS_it);
    return psVar2;
  }
  ERR_put_error(0x23,0x83,0x79,"crypto/pkcs12/p12_add.c",0x4b);
  return (stack_st_PKCS12_SAFEBAG *)0x0;
}
