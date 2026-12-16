// 功能：实现 BIO_ssl_shutdown：清理、释放相关资源或注销对象；调用 BIO_method_type、BIO_get_data、SSL_shutdown、BIO_next，根据条件分支处理，包含循环遍历。
// 名称：BIO_ssl_shutdown
// 地址：0x22900
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void BIO_ssl_shutdown(BIO *ssl_bio)

{
  int iVar1;
  undefined4 *puVar2;

  if (ssl_bio == (BIO *)0x0) {
    return;
  }
  do {
    while (((iVar1 = BIO_method_type(ssl_bio), iVar1 == 0x207 &&
            (puVar2 = (undefined4 *)BIO_get_data(ssl_bio), puVar2 != (undefined4 *)0x0)) &&
           ((SSL *)*puVar2 != (SSL *)0x0))) {
      SSL_shutdown((SSL *)*puVar2);
      ssl_bio = BIO_next(ssl_bio);
      if (ssl_bio == (BIO *)0x0) {
        return;
      }
    }
    ssl_bio = BIO_next(ssl_bio);
  } while (ssl_bio != (BIO *)0x0);
  return;
}
