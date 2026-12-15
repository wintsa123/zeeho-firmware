// 功能：通过过程链接表转发对 usbmuxd_device_list_free 的调用。
// 名称：usbmuxd_device_list_free
// 地址：0x174d8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void usbmuxd_device_list_free(void)

{
  usbmuxd_device_list_free();
  return;
}
