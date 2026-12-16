// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_lock，使用字符串 "err.c"，并访问全局量 DAT_00362564，返回处理结果。
// 名称：FUN_001b6d74
// 地址：0x1b6d74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b6d74(void)

{
  int iVar1;

  CRYPTO_lock(9,1,"err.c",0x22c);
  iVar1 = DAT_00362564;
  DAT_00362564 = DAT_00362564 + 1;
  CRYPTO_lock(10,1,"err.c",0x22e);
  return iVar1;
}
