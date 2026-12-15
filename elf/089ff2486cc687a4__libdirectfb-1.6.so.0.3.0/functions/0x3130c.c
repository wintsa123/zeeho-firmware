// 功能：通过过程链接表转发对 fusion_vector_destroy 的调用。
// 名称：fusion_vector_destroy
// 地址：0x3130c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_vector_destroy(void)

{
  fusion_vector_destroy();
  return;
}
