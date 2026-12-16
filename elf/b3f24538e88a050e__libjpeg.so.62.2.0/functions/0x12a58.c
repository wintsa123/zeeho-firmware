// 功能：通过过程链接表转发对 jpeg_mem_init 的调用。
// 名称：jpeg_mem_init
// 地址：0x12a58
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_mem_init(void)

{
  jpeg_mem_init();
  return;
}
