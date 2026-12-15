// 功能：通过过程链接表转发对 fusion_vector_destroy 的调用。
// 名称：fusion_vector_destroy
// 地址：0x11720
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void fusion_vector_destroy(void)

{
  fusion_vector_destroy();
  return;
}
