// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_new、EVP_PKEY_set1_DH、EVP_PKEY_free，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c8dc
// 地址：0x2c8dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_0002c8dc(dh_st *param_1)

{
  EVP_PKEY *pkey;
  int iVar1;
  EVP_PKEY *pEVar2;

  pEVar2 = (EVP_PKEY *)0x0;
  if (param_1 != (dh_st *)0x0) {
    pkey = EVP_PKEY_new();
    iVar1 = EVP_PKEY_set1_DH(pkey,param_1);
    pEVar2 = pkey;
    if (iVar1 < 1) {
      pEVar2 = (EVP_PKEY *)0x0;
      EVP_PKEY_free(pkey);
    }
  }
  return pEVar2;
}
