// 功能：实现 OPENSSL_load_builtin_modules：查询、读取或获取所需数据；调用 ASN1_add_oid_module、ASN1_add_stable_module、ENGINE_add_conf_module、EVP_add_alg_module、CONF_module_add，使用字符串 "ssl_conf"，并访问全局量 LAB_000a2fd0_1。
// 名称：OPENSSL_load_builtin_modules
// 地址：0xa26b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OPENSSL_load_builtin_modules(void)

{
  ASN1_add_oid_module();
  ASN1_add_stable_module();
  ENGINE_add_conf_module();
  EVP_add_alg_module();
  CONF_module_add("ssl_conf",FUN_000a2fe0 + 1,&LAB_000a2fd0_1);
  return;
}
