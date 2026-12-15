// 功能：实现 NCONF_default：处理相关业务逻辑；操作全局量 PTR_s_OpenSSL_default_001db8e0，返回处理结果。
// 名称：NCONF_default
// 地址：0xa2110
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CONF_METHOD * NCONF_default(void)

{
  return (CONF_METHOD *)&PTR_s_OpenSSL_default_001db8e0;
}
