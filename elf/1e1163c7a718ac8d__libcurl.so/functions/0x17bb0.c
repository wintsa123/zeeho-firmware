// 功能：通过过程链接表转发对 BIO_set_shutdown 的调用。
// 名称：BIO_set_shutdown
// 地址：0x17bb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void BIO_set_shutdown(void)

{
  BIO_set_shutdown();
  return;
}
