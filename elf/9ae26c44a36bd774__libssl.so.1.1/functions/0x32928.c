// 功能：将 *param_1 | param_2 写入 *param_1。
// 名称：SSL_CONF_CTX_set_flags
// 地址：0x32928
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CONF_CTX_set_flags(uint *param_1,uint param_2)

{
  *param_1 = *param_1 | param_2;
  return;
}
