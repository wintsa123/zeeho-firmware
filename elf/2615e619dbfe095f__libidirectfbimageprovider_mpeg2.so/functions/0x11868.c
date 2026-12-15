// 功能：通过过程链接表转发对 direct_free 的调用。
// 名称：direct_free
// 地址：0x11868
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void direct_free(void)

{
  direct_free();
  return;
}
