// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、ERR_unload_strings，操作全局量 DAT_0001c650、DAT_0001c49c，根据条件分支处理，返回处理结果。
// 名称：FUN_00011954
// 地址：0x11954
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011954(void)

{
  if (DAT_0001c650 != (void *)0x0) {
    CRYPTO_free(DAT_0001c650);
  }
  DAT_0001c650 = (void *)0x0;
  if (DAT_0001c49c == 0) {
    ERR_unload_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4a4);
    ERR_unload_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4fc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001c574);
    DAT_0001c49c = 1;
  }
  return 1;
}
