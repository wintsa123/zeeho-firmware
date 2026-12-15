// 功能：通过过程链接表转发对 BIO_set_retry_reason 的调用。
// 名称：BIO_set_retry_reason
// 地址：0x21c2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_retry_reason(void)

{
  BIO_set_retry_reason();
  return;
}
