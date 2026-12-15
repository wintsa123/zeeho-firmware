// 功能：复制指定字节数的内存（memcpy）。
// 名称：dfb_input_device_description
// 地址：0x5043c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_input_device_description(int param_1,void *param_2)

{
  memcpy(param_2,(void *)(*(int *)(param_1 + 0x10) + 0x10),0x68);
  return;
}
