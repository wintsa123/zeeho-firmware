// 功能：释放堆内存（free）。
// 名称：libusb_free_container_id_descriptor
// 地址：0x157f4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_container_id_descriptor(void *param_1)

{
  free(param_1);
  return;
}
