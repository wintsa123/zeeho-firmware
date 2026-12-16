// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_new、ERR_put_error、OBJ_obj2nid、EVP_PKEY_set_type、EVP_PKEY_free，使用字符串 "crypto/x509/x_pubkey.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00163104
// 地址：0x163104
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00163104(undefined4 *param_1,undefined4 *param_2)

{
  EVP_PKEY *pkey;
  int iVar1;

  pkey = EVP_PKEY_new();
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xb,0x94,0x41,"crypto/x509/x_pubkey.c",0x6c);
    return 0xffffffff;
  }
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)*param_2);
  iVar1 = EVP_PKEY_set_type(pkey,iVar1);
  if (iVar1 == 0) {
    ERR_put_error(0xb,0x94,0x6f,"crypto/x509/x_pubkey.c",0x71);
  }
  else if (*(code **)(pkey->ameth + 0x14) == (code *)0x0) {
    ERR_put_error(0xb,0x94,0x7c,"crypto/x509/x_pubkey.c",0x80);
  }
  else {
    iVar1 = (**(code **)(pkey->ameth + 0x14))(pkey,param_2);
    if (iVar1 != 0) {
      *param_1 = pkey;
      return 1;
    }
    ERR_put_error(0xb,0x94,0x7d,"crypto/x509/x_pubkey.c",0x7c);
  }
  EVP_PKEY_free(pkey);
  return 0;
}
