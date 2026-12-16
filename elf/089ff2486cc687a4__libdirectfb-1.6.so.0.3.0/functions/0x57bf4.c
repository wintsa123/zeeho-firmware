// 功能：将调用转交给 dfb_surface_buffer_unlock。
// 名称：dfb_surface_unlock_buffer
// 地址：0x57bf4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_unlock_buffer(undefined4 param_1,undefined4 param_2)

{
  dfb_surface_buffer_unlock(param_2);
  return;
}
