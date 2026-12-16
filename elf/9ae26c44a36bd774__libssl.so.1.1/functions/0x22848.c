// 功能：实现 BIO_new_ssl_connect：初始化、分配或创建对象并建立所需关联；调用 BIO_s_connect、BIO_new、BIO_new_ssl、BIO_push、BIO_free，根据条件分支处理，返回处理结果。
// 名称：BIO_new_ssl_connect
// 地址：0x22848
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_ssl_connect(SSL_CTX *ctx)

{
  BIO_METHOD *type;
  BIO *append;
  BIO *pBVar1;

  type = BIO_s_connect();
  append = BIO_new(type);
  pBVar1 = (BIO *)0x0;
  if ((append == (BIO *)0x0) ||
     ((pBVar1 = BIO_new_ssl(ctx,1), pBVar1 != (BIO *)0x0 &&
      (pBVar1 = BIO_push(pBVar1,append), pBVar1 != (BIO *)0x0)))) {
    return pBVar1;
  }
  BIO_free(append);
  return (BIO *)0x0;
}
