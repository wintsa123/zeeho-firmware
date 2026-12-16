// 功能：实现 BIO_copy_next_retry：复制、移动或整理数据；调用 BIO_test_flags、BIO_set_flags。
// 名称：BIO_copy_next_retry
// 地址：0x7d98c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_copy_next_retry(BIO *b)

{
  int flags;

  flags = BIO_test_flags(b->prev_bio,0xf);
  BIO_set_flags(b,flags);
  b->num = b->prev_bio->num;
  return;
}
