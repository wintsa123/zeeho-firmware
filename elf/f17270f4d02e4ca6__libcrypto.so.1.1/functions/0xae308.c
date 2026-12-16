// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_DSAparams、ERR_put_error、EVP_PKEY_assign，使用字符串 "crypto/dsa/dsa_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ae308
// 地址：0xae308
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000ae308(EVP_PKEY *param_1,uchar **param_2,long param_3)

{
  DSA *key;

  key = d2i_DSAparams((DSA **)0x0,param_2,param_3);
  if (key == (DSA *)0x0) {
    ERR_put_error(10,0x77,10,"crypto/dsa/dsa_ameth.c",0x17d);
    return 0;
  }
  EVP_PKEY_assign(param_1,0x74,key);
  return 1;
}
