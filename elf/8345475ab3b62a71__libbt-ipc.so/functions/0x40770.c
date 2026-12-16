// 功能：读取当前蓝牙传输模式：直接返回 theAPP._16_4_。
// 名称：app_get_transport_mode
// 地址：0x40770
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_get_transport_mode(void)

{
  return theAPP._16_4_;
}
