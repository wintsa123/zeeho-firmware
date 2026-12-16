// 功能：将调用转交给 usleep。
// 名称：HAL_Delay_Ms
// 地址：0x30e28
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_Delay_Ms(int param_1)

{
  usleep(param_1 * 1000);
  return;
}
