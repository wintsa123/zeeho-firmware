// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher、memcpy、CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 DAT_001dc9b0，根据条件分支处理。
// 名称：FUN_000fc4c8
// 地址：0xfc4c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc4c8(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  int iVar4;
  size_t __n;
  void *__dest;
  int iVar5;

  iVar2 = EVP_CIPHER_CTX_get_cipher_data();
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar4 = (*pEVar3->app_data)();
  iVar5 = *(int *)(iVar4 + 0x20);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar4 = (*pEVar3->app_data)();
  (**(code **)(iVar4 + 0x14))(param_1,param_2,param_3,param_4);
  if (param_2 != (void *)0x0 || param_3 != (void *)0x0) {
    iVar4 = iVar2 + iVar5;
    if (param_2 != (void *)0x0) {
      __n = *(size_t *)(iVar4 + 0x88);
      *(undefined4 *)(iVar2 + iVar5) = DAT_001dc9b0;
      *(undefined4 *)(iVar4 + 4) = param_4;
      *(undefined4 *)(iVar4 + 100) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      memcpy((void *)(iVar4 + 0x8c),param_2,__n);
      *(undefined1 *)(iVar4 + 0xac) = 1;
    }
    if (param_3 == (void *)0x0) {
      if (*(char *)(iVar4 + 0x5d) == '\0') {
        return 1;
      }
      cVar1 = *(char *)(iVar4 + 0xac);
    }
    else {
      __dest = *(void **)(iVar4 + 0x58);
      if (__dest == (void *)0x0) {
        __dest = CRYPTO_malloc(*(int *)(iVar4 + 0x44),"crypto/engine/eng_devcrypto.c",0x2f8);
        *(void **)(iVar4 + 0x58) = __dest;
        if (__dest == (void *)0x0) {
          ERR_put_error(6,0x85,0x41,"crypto/engine/eng_devcrypto.c",0x2f9);
          return 0;
        }
      }
      memcpy(__dest,param_3,*(size_t *)(iVar4 + 0x44));
      cVar1 = *(char *)(iVar4 + 0xac);
    }
    if (cVar1 != '\0') {
      FUN_000fc0d8(iVar4);
      *(undefined1 *)(iVar4 + 0x5d) = 1;
      return 1;
    }
  }
  return 1;
}
