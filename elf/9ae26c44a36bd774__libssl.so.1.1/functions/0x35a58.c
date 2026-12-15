// 功能：实现 SSL_set_verify_result：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
// 名称：SSL_set_verify_result
// 地址：0x35a58
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_verify_result(SSL *ssl,long v)

{
  ssl[3].wbio = (BIO *)v;
  return;
}
