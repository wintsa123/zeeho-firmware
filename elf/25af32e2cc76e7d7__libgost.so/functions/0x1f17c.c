// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、memset、EVP_PKEY_CTX_set_data、EVP_PKEY_CTX_get_data，使用字符串 "gost_pmeth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f17c
// 地址：0x1f17c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

bool FUN_0001f17c(EVP_PKEY_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  __s = CRYPTO_malloc(0x28,"gost_pmeth.c",0x19c);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
    EVP_PKEY_CTX_set_data(param_1,__s);
    puVar1 = EVP_PKEY_CTX_get_data(param_2);
    puVar2 = EVP_PKEY_CTX_get_data(param_1);
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar3 = puVar1[5];
    uVar4 = puVar1[6];
    uVar5 = puVar1[7];
    puVar2[4] = puVar1[4];
    puVar2[5] = uVar3;
    puVar2[6] = uVar4;
    puVar2[7] = uVar5;
    uVar3 = puVar1[9];
    puVar2[8] = puVar1[8];
    puVar2[9] = uVar3;
  }
  return __s != (void *)0x0;
}
