// 功能：通过过程链接表转发对 splus_shared_ptr::reference_count::dec 的调用。
// 名称：dec
// 地址：0x124a0
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void splus_shared_ptr::reference_count::dec(void)

{
  dec();
  return;
}
