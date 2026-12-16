// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、CRYPTO_malloc、ERR_put_error、memcpy，使用字符串 "crypto/asn1/tasn_utl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000761cc
// 地址：0x761cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000761cc(int *param_1,void *param_2,size_t param_3,int param_4)

{
  void *__dest;
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar2 = *param_1;
  if (((iVar2 == 0) || (iVar1 = *(int *)(param_4 + 0x10), iVar1 == 0)) ||
     (-1 < *(int *)(iVar1 + 4) << 0x1e)) {
    return 1;
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  CRYPTO_free(*(void **)(iVar2 + iVar1));
  __dest = CRYPTO_malloc(param_3,"crypto/asn1/tasn_utl.c",0x93);
  *(void **)(iVar2 + iVar1) = __dest;
  if (__dest == (void *)0x0) {
    ERR_put_error(0xd,0x73,0x41,"crypto/asn1/tasn_utl.c",0x94);
    return 0;
  }
  memcpy(__dest,param_2,param_3);
  *(size_t *)(iVar2 + iVar1 + 4) = param_3;
  *(undefined4 *)(iVar2 + iVar1 + 8) = 0;
  return 1;
}
