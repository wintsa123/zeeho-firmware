// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、strcmp、FUN_0014dac0、OPENSSL_sk_insert，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0014db44
// 地址：0x14db44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0014db44(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    iVar1 = OPENSSL_sk_num(param_1);
    if (iVar1 <= iVar3) break;
    puVar2 = (undefined4 *)OPENSSL_sk_value(param_1,iVar3);
    iVar1 = strcmp((char *)*puVar2,param_2);
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) {
      return puVar2[1];
    }
  }
  puVar2 = (undefined4 *)FUN_0014dac0(param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = OPENSSL_sk_insert(param_1,puVar2,0);
    if (0 < iVar3) {
      return puVar2[1];
    }
    CRYPTO_free((void *)*puVar2);
    BN_free((BIGNUM *)puVar2[1]);
    CRYPTO_free(puVar2);
  }
  return 0;
}
