// 功能：实现 SSL_SESSION_set_time：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_SESSION_set_time
// 地址：0x3a534
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_SESSION_set_time(SSL_SESSION *s,long t)

{
  long lVar1;

  lVar1 = 0;
  if (s != (SSL_SESSION *)0x0) {
    *(long *)(s->krb5_client_princ + 100) = t;
    lVar1 = t;
  }
  return lVar1;
}
