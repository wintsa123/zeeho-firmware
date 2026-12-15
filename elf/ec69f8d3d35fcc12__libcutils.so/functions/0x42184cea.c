// 功能：将调用转交给 uevent_kernel_multicast_uid_recv，不传入参数。
// 名称：uevent_kernel_multicast_recv
// 地址：0x42184cea
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void uevent_kernel_multicast_recv(void)

{
  uevent_kernel_multicast_uid_recv();
  return;
}
