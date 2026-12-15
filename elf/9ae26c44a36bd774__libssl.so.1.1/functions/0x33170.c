// 功能：实现 SSL_CTX_set_purpose：设置、写入或发送数据；操作全局量 LAB_00021688，返回处理结果。
// 名称：SSL_CTX_set_purpose
// 地址：0x33170
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_purpose(SSL_CTX *s,int purpose)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021688)(s->client_cert_engine);
  return iVar1;
}
