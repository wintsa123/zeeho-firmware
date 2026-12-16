// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher、ioctl，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000fa718
// 地址：0xfa718
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000fa718(EVP_CIPHER_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  int iVar3;
  int iVar4;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  pEVar2 = EVP_CIPHER_CTX_cipher(param_1);
  iVar3 = (*pEVar2->app_data)();
  iVar3 = *(int *)(iVar3 + 0x20);
  iVar4 = iVar1 + iVar3;
  if (*(int *)(iVar4 + 0x20) == 0) {
    return 1;
  }
  ioctl(*(int *)(iVar1 + iVar3),0x40046367,iVar4 + 0x20,iVar3,param_4);
  *(undefined4 *)(iVar4 + 0x20) = 0;
  return 1;
}
