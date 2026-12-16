// 功能：通过过程链接表转发对 fusion_ref_destroy 的调用。
// 名称：fusion_ref_destroy
// 地址：0x133f4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_ref_destroy(void)

{
  fusion_ref_destroy();
  return;
}
