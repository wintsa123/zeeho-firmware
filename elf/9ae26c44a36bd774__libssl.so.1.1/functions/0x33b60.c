// 功能：实现 SSL_set_verify_depth：检查条件或比较数据并返回判断结果；操作全局量 LAB_00020f68。
// 名称：SSL_set_verify_depth
// 地址：0x33b60
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_verify_depth(SSL *s,int depth)

{
  (*(code *)&LAB_00020f68)(s->write_hash);
  return;
}
