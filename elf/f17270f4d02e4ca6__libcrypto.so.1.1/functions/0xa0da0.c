// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_LH_strhash，返回处理结果。
// 名称：FUN_000a0da0
// 地址：0xa0da0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000a0da0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = OPENSSL_LH_strhash(*param_1);
  uVar2 = OPENSSL_LH_strhash(param_1[1]);
  return uVar2 ^ iVar1 << 2;
}
