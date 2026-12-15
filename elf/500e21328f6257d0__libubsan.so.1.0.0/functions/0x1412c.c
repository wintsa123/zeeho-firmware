// 功能：通过过程链接表转发对 dl_iterate_phdr 的调用。
// 名称：dl_iterate_phdr
// 地址：0x1412c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void dl_iterate_phdr(void)

{
  dl_iterate_phdr();
  return;
}
