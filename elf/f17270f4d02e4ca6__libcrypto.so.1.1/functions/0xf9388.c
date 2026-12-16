// 功能：实现 ENGINE_load_builtin_engines：查询、读取或获取所需数据；调用 entry、OPENSSL_init_crypto。
// 名称：ENGINE_load_builtin_engines
// 地址：0xf9388
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_load_builtin_engines(void)

{
  undefined4 in_r3;

  entry();
  OPENSSL_init_crypto(0x7600,0,0,in_r3);
  return;
}
