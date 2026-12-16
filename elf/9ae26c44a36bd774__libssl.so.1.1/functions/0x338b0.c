// 功能：实现 SSL_get_wbio：查询、读取或获取所需数据；调用 BIO_next，根据条件分支处理，返回处理结果。
// 名称：SSL_get_wbio
// 地址：0x338b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * SSL_get_wbio(SSL *s)

{
  BIO *pBVar1;

  if (s->wbio == (BIO *)0x0) {
    return s->rbio;
  }
  pBVar1 = BIO_next(s->wbio);
  return pBVar1;
}
