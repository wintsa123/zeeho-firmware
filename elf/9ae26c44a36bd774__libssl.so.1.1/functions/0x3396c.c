// 功能：实现 SSL_get_wfd：查询、读取或获取所需数据；调用 SSL_get_wbio、BIO_find_type、BIO_ctrl，根据条件分支处理，返回处理结果。
// 名称：SSL_get_wfd
// 地址：0x3396c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_wfd(SSL *s)

{
  BIO *pBVar1;
  int local_c [2];

  local_c[0] = -1;
  pBVar1 = SSL_get_wbio(s);
  pBVar1 = BIO_find_type(pBVar1,0x100);
  if (pBVar1 != (BIO *)0x0) {
    BIO_ctrl(pBVar1,0x69,0,local_c);
  }
  return local_c[0];
}
