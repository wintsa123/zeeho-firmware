// 功能：通过过程链接表转发对 BIO_meth_set_destroy 的调用。
// 名称：BIO_meth_set_destroy
// 地址：0x17da4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void BIO_meth_set_destroy(void)

{
  BIO_meth_set_destroy();
  return;
}
