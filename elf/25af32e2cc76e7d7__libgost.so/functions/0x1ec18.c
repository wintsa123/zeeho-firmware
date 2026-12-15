// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、ERR_GOST_error、DSA_new、fill_GOST94_params、DSA_free，使用字符串 "gost_pmeth.c"，根据条件分支处理。
// 名称：FUN_0001ec18
// 地址：0x1ec18
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001ec18(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  DSA *r;
  int iVar2;

  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8b,0x77,"gost_pmeth.c",0x107,param_4);
    return 0;
  }
  r = DSA_new();
  iVar2 = fill_GOST94_params(r,*piVar1);
  if (iVar2 == 0) {
    DSA_free(r);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32c,r);
  return 1;
}
