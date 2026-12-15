// 功能：通过过程链接表转发对 _dl_allocate_tls 的调用。
// 名称：_dl_allocate_tls
// 地址：0x420f48ec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _dl_allocate_tls(void)

{
  _dl_allocate_tls();
  return;
}
