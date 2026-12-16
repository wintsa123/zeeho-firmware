// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000b5f00、CRYPTO_memcmp，操作全局量 DAT_00183560，返回处理结果。
// 名称：FUN_000bc400
// 地址：0xbc400
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000bc400(void *param_1)

{
  int iVar1;

  FUN_000b5f00();
  iVar1 = CRYPTO_memcmp(&DAT_00183560,param_1,0x20);
  return iVar1 != 0;
}
