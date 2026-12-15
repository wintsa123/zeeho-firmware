// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b014、EVP_PKEY_free、CRYPTO_free、OPENSSL_sk_pop_free、CRYPTO_clear_free，使用字符串 "ssl/s3_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b8bc
// 地址：0x2b8bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002b8bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x7c) != 0)) {
    FUN_0002b014();
    EVP_PKEY_free(*(EVP_PKEY **)(*(int *)(param_1 + 0x7c) + 0x358));
    iVar1 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(iVar1 + 0x358) = 0;
    EVP_PKEY_free(*(EVP_PKEY **)(iVar1 + 0x214));
    iVar1 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(iVar1 + 0x214) = 0;
    CRYPTO_free(*(void **)(iVar1 + 0x21c));
    OPENSSL_sk_pop_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x224),X509_NAME_free,
                        *(int *)(param_1 + 0x7c),0x770,param_4);
    CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x248));
    CRYPTO_clear_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x250),
                      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x254),"ssl/s3_lib.c",0xd02);
    CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x268));
    CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x26c));
    FUN_0002b304(param_1);
    CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x340));
    CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x348));
    SSL_SRP_CTX_free(param_1);
    CRYPTO_clear_free(*(undefined4 *)(param_1 + 0x7c),0x35c,"ssl/s3_lib.c",0xd0c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return;
}
