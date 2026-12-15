// 功能：实现 SSL_CTX_sess_get_get_cb：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_CTX_sess_get_get_cb
// 地址：0x3a850
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * SSL_CTX_sess_get_get_cb(ssl_st *ssl,uchar *Data,int len,int *copy)

{
  return (SSL_SESSION *)ssl->state;
}
