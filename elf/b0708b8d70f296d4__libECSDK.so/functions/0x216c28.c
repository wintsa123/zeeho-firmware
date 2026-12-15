// 功能：实现 NCONF_WIN32：处理相关业务逻辑；操作全局量 PTR_s_WIN32_003632c4，返回处理结果。
// 名称：NCONF_WIN32
// 地址：0x216c28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CONF_METHOD * NCONF_WIN32(void)

{
  return (CONF_METHOD *)&PTR_s_WIN32_003632c4;
}
