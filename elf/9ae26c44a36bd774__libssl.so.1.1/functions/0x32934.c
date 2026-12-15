// 功能：实现 SSL_CONF_CTX_clear_flags：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：SSL_CONF_CTX_clear_flags
// 地址：0x32934
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CONF_CTX_clear_flags(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & ~param_2;
  return;
}
