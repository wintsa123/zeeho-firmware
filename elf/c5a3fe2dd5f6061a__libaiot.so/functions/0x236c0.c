// 功能：实现 mbedtls_platform_set_calloc_free：清理、释放相关资源或注销对象；操作全局量 DAT_000536a4、DAT_000536a8，返回处理结果。
// 名称：mbedtls_platform_set_calloc_free
// 地址：0x236c0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_platform_set_calloc_free(undefined4 param_1,undefined4 param_2)

{
  DAT_000536a4 = param_1;
  DAT_000536a8 = param_2;
  return 0;
}
