// 功能：将调用转交给 goc_socket_control_write。
// 名称：goc_socket_pcm_stop
// 地址：0x2b98b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b98d8) */

void goc_socket_pcm_stop(void)

{
  goc_socket_control_write("stop\n",5);
  return;
}
