// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/store/loader_file.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0014fe18
// 地址：0x14fe18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0014fe18(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x30,"crypto/store/loader_file.c",0x3c6);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x80,0x41,"crypto/store/loader_file.c",0x3c9);
  }
  else {
    puVar1[3] = param_1;
    *puVar1 = 1;
  }
  return puVar1;
}
