// 功能：通过过程链接表转发对 BIO_set_shutdown 的调用。
// 名称：BIO_set_shutdown
// 地址：0x21918
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_shutdown(void)

{
  BIO_set_shutdown();
  return;
}
