// 功能：实现 EVP_PKEY_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "p_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_new
// 地址：0x1d36dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;

  pEVar1 = CRYPTO_malloc(0x20,"p_lib.c",0xbc);
  if (pEVar1 == (EVP_PKEY *)0x0) {
    ERR_put_error(6,0x6a,0x41,"p_lib.c",0xbe);
  }
  else {
    pEVar1->type = 0;
    pEVar1->save_type = 0;
    pEVar1->ameth = (EVP_PKEY_ASN1_METHOD *)0x0;
    pEVar1->engine = (ENGINE *)0x0;
    (pEVar1->pkey).ptr = (char *)0x0;
    pEVar1->attributes = (stack_st_X509_ATTRIBUTE *)0x0;
    pEVar1->references = 1;
    pEVar1->save_parameters = 1;
  }
  return pEVar1;
}
