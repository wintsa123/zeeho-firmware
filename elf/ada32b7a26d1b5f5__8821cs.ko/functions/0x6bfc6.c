// 功能：将调用转交给 netdev_close，不传入参数。
// 名称：pm_netdev_close
// 地址：0x6bfc6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void pm_netdev_close(void)

{
  netdev_close();
  return;
}
