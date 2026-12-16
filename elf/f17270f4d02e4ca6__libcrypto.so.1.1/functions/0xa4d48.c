// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_X509_PUBKEY、FUN_000a4ca0。
// 名称：FUN_000a4d48
// 地址：0xa4d48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a4d48(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = X509_get_X509_PUBKEY(param_2);
  FUN_000a4ca0(param_1,uVar1);
  return;
}
