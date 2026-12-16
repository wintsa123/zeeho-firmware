// 功能：实现 BIO_new_buffer_ssl_connect：初始化、分配或创建对象并建立所需关联；调用 BIO_f_buffer、BIO_new、BIO_new_ssl_connect、BIO_push、BIO_free，根据条件分支处理，返回处理结果。
// 名称：BIO_new_buffer_ssl_connect
// 地址：0x22878
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_buffer_ssl_connect(SSL_CTX *ctx)

{
  BIO_METHOD *type;
  BIO *b;
  BIO *append;
  BIO *pBVar1;

  type = BIO_f_buffer();
  b = BIO_new(type);
  pBVar1 = (BIO *)0x0;
  if ((b == (BIO *)0x0) ||
     ((append = BIO_new_ssl_connect(ctx), append != (BIO *)0x0 &&
      (pBVar1 = BIO_push(b,append), pBVar1 != (BIO *)0x0)))) {
    return pBVar1;
  }
  BIO_free(b);
  BIO_free(append);
  return (BIO *)0x0;
}
