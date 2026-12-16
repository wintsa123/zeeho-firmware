// 功能：实现 SSL_CTX_set_next_protos_advertised_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_next_protos_advertised_cb
// 地址：0x34cd0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_next_protos_advertised_cb(SSL_CTX *s,cb *cb,void *arg)

{
  s[1].cipher_list = (stack_st_SSL_CIPHER *)cb;
  s[1].cipher_list_by_id = arg;
  return;
}
